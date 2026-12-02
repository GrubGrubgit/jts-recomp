# Headless tracer -- Journey to Silius (status: scaffold)

Same core as bm-recomp: own minimal 6502 CPU (documented opcodes; undoc trap-and-log),
MMC1 (shift register, PRG 16KB mode, CHR modes), PPU/APU stubs, scripted-input controllers.
ROM: ../work/roms-new/journey-to-silius-usa.nes (262160B, crc32 8f77cce0, mapper 1/MMC1).

Fixed-bank vectors: NMI $C151 RESET/IRQ $FFF3; stub SEI ; INC $FFF2 ; JMP $C000.

Next: boot trace -> survey -> first lift.

## Bank 4 -- first lift (2026-11-27)

- Static: 16 code ranges, 1577 insns, 13 clean; 3 dynamic blockers, all genuine:
  $8049 JMP ($0000) table-dispatch (static table at $804E: X=0->$8148,
  X=2->$8148, X=4->$823D); $8682 JSR $0000 (RAM call); $8832 JMP ($0000)
  7-target state dispatch (targets trace-mined from jts_play.bin).
- Trace: work/traces/jts_play.bin via tapes/jts_start.tape (1800 frames).
  Bank4: 812 distinct PCs executed, all covered statically after tracefeed
  (200 tentries: 199 trace-executed + 823D from the static table).
- VEC: tools/lift/vec0000.txt holds the UNION of both $0000-site target sets.
  Union is sound: the dispatch switches on the runtime vector value, and each
  site can only produce its own values, so site-exact routing is preserved.
- ADDRMAP step (gen_addr.py on the kept snip) is REQUIRED so vec targets resolve
  to the real entry_* bodies instead of L-named trap stubs.
- Lift: gen/bank4.c (400+ entries) compiles clean. Only traps: b4_L0000,
  b4_LEFFD (alias probe), dispatch default.
- Smoke: tools/lift/smoke_bank.py generates a fork-per-entry driver classifying
  each function as return / honest trap (SIGILL/SIGABRT) / timeout-SIGALRM
  (hardware wait) / BAD (anything else, e.g. SEGV).
- Repro: tape + trace -> tracefeed.py -> tentries -> disasm bank4 section ->
  gen_bank.py -> gen_addr.py -> gen_bank.py (+VEC/ADDRMAP/PROV) -> lift -> cc.
  Full ROM parity holds throughout (marking bytes as code changes no output).

## Bank 4 smoke (2026-11-27)

- fork-per-entry over all 413 lifted functions, zero-state, 1s alarm:
  return=153, timeout=250 (hardware-wait loops, need trace-state oracle next),
  honest traps=10 (SIGTRAP): b4_L0000 (JSR $0000), b4_LEFFD (alias),
  b4_L867F (X-CODE range trap), b4_L9809 (data-gap trap),
  entry_8030/8031/803F/8043/8044/8049 (dispatch cluster, zero vector).
  trap(SIGILL/SIGABRT)=0, BAD(other)=0, hangs=0. No UB observed.
- Note: __builtin_trap raises SIGTRAP on aarch64, counted as honest trap.

## Bank 6 -- first lift (2026-11-28)

- Static: 63 ranges, 2709 insns, 62 clean; sole survey blocker is one UNDOC
  byte at 9854 (stray data byte ending the 9844-9854 Code range; 9844 is an
  unreferenced harvest false-positive, so EXCL 9844-9854 drops it cleanly).
- Wrinkle: group L81D9 (lda $B8 + jsr LCD36) carries 12 trailing snip bytes
  (81DE-81E9, info-marked ByteTable) that lift.py rejects (gaps only skipped
  after jmp/rts/rti). LCD36 is PROVEN noreturn (fixed-bank trampoline:
  pla/pla pops the return address, ends jmp (L00F4)), so the gap is dead.
  Fix: dead self-loop jmp (hang-if-reached, smoke-timeout-honest; in practice
  unreachable since LCD36 is an unlinked fixed-bank stub that traps).
- No trace coverage: bank6 is mapped by NEITHER boot nor jts_start tapes
  (bankcov: boot b1=281 b5=603 b7=676; play b1=320 b4=812 b5=626 b7=853;
  b6=0 both). Static-only lift: no VEC/ADDRMAP/tracefeed (no JMP-IND/X-CODE
  blockers). 24 fixed-bank stubs (LC475..LEA67) stay as honest traps.
- Repro: tools/lift/lift_bank6.py (gen_bank EXCL 9844-9854 -> patch L81D9 gap
  -> recompute entries/stubs -> lift). Byte-identical across runs.
- Lift: gen/bank6.c (404 entries, 14461 lines) compiles clean (gcc -c -O1).

## Bank 6 smoke (2026-11-28)

- fork-per-entry over all 428 lifted functions, zero-state, 1s alarm:
  return=120, trap=129 (all via the 24 fixed-bank stubs: LE46C x28, LCD88
  x22, LE461 x17, ... -- every trapped fn transitively calls a stub),
  timeout=179 (hardware-wait loops + the dead L81D9 self-loop),
  BAD(other)=0, hangs=0. No UB observed (SEGV would count BAD).
- Note: __builtin_trap raises SIGTRAP on aarch64, counted as honest trap.

## Bank 5 -- first lift (2026-11-28)

- Sound driver (APU init entry_8009; 3x jmp (L00E3) command dispatch at
  $81B3/$81F5/$8726, all sharing vector $00E3). Post-tracefeed survey:
  13 ranges, 690 insns, 11 clean; only blockers the 3 JMP-IND sites.
- Static tables: site1 X=$E0-$FF via code-stream L82BB/L829B (L829B is a
  *+1 alias into the sta $E6 operand byte; all 32 pairs plausible);
  site2 X=$F5-$FF via byte tables L847F/L8474 (all 11); site3 X=$80-$FF via
  byte tables L86A3/L8693 (91/128 plausible; 37 <$8000 never occur).
- Dynamic landings via sitescan (play+boot): 13+4+5 targets; EVERY dynamic
  target is inside the static enumeration (cross-check holds both ways).
- Disasm side: tracefeed play+boot -> bank1:2 bank5:26 bank7:2 new entries
  (jts-disasm info rebuild, ROM-PARITY-OK); bank5 code 466->1533B.
- VEC tools/lift/vec00E3.txt = union (116 targets), sound by the bank4
  argument. Flow: lift_bank5.py: gen_bank(VEC) -> gen_addr(ADDRMAP+PROV,
  106 addrs) -> gen_bank(VEC+ADDRMAP+PROV) -> lift -> cc.
- Lift: gen/bank5.c (197 entries) compiles clean (gcc -c -O1).

## Bank 5 smoke (2026-11-28)

- fork-per-entry over all 197 lifted functions, zero-state, 1s alarm:
  return=40, trap=90 (all L-named VEC-target stubs for static-only,
  never-observed command values; EVERY trace-observed dispatch target is a
  real lifted entry), timeout=67 (hardware waits), BAD(other)=0, hangs=0.
  No UB observed (SEGV would count BAD).
- Note: __builtin_trap raises SIGTRAP on aarch64, counted as honest trap.

## Bank 1 -- first lift (2026-11-28)

- Post-tracefeed survey: 20 ranges, 1320 insns, 17 clean; 3 blocked ranges
  with 9 UNDOC bytes, all dead data after noreturn trampolines (LC77D/LC7C0
  PROVEN noreturn: pla/pla + jmp indirect, same shape as bank6 LCD36).
- Four contaminated groups neutralized in lift_bank1.py (gen_bank -> patch
  snip -> recompute entries/stubs -> lift): entry_B300 truncate at jsr
  LC77D (delete dead gap+bpl); LB320 whole group is misdecoded data, only
  ref was the dead bpl -> dropped; entry_B32A truncate at jsr LC7C0;
  LB449 truncate at jsr LC77D (delete 11-line dead tail incl second
  noreturn jsr). Dead branch targets (LB362/LB36E/LB489/...) stay kept.
- No VEC/ADDRMAP (no JMP-IND/X-CODE); 16 stubs stay honest traps (13
  fixed-bank + 3 dead bmi-chain data labels).
- Lift: gen/bank1.c (163 entries) compiles clean (gcc -c -O1).

## Bank 1 smoke (2026-11-28)

- fork-per-entry over all 179 lifted functions, zero-state, 1s alarm:
  return=57, trap=39 (all via the 16 stubs), timeout=83 (hardware waits +
  3 dead self-loops), BAD(other)=0, hangs=0. No UB observed.
- Traced entries B300/B32A/B339 all lifted as real entries.
- Note: __builtin_trap raises SIGTRAP on aarch64, counted as honest trap.

## Bank 2 -- first lift (2026-11-28)

- Data bank (zero trace coverage in boot+play): 3 Code ranges, only
  9052-90FD is real code (entry_9052/entry_90C0 + branches, 15 entries).
- Two unreferenced harvest false-positives EXCLuded (sole refs are their own
  labels): 9107-9125 (30B OAM-fill stub with no terminator falling into the
  9126-971A sprite table; $92 at 9125 is table data) and 971B-9727 (data
  bytes with $8B/$37 illegals). No VEC/ADDRMAP; zero stubs (self-contained).
- Lift: lift_bank2.py (gen_bank + 2 EXCLs). gen/bank2.c compiles clean.

## Bank 2 smoke (2026-11-28)

- fork-per-entry over all 15 lifted functions, zero-state, 1s alarm:
  return=7, trap=0, timeout=8 (hardware waits), BAD(other)=0, hangs=0.
- Note: __builtin_trap raises SIGTRAP on aarch64, counted as honest trap.

## Bank 7 -- scope (engine-phase, NOT lifted yet)

Post-tracefeed survey: 34 ranges, 3904 insns, 22 clean; 12 blocked
(X-CODE 16, SYS/RTI 1, JMP-IND 5, UNDOC 28). Lifting needs three
runtime designs, so it waits for the engine phase:
- Cross-bank calls: ~10 X-CODE JSRs into the $8000 window from fixed
  bank (protocol: LDA bank + JSR switch helper e.g. LC6ED, then JSR).
  PROVEN live: fixed-bank dispatcher C7BD lands B32A (bank1) and DA5B
  (bank7); C7EF lands B339 (bank1) mid-play (sitescan7). A lifted b7
  function cannot C-call a b1 function in the same TU: needs the
  cross-bank call runtime (swbank trampolines; runtime.h already has
  the swbank pointer + RD window plumbing in prototype).
- Inline dispatch tables: 3x jsr C77D/C7C0 (both PROVEN noreturn:
  pla/pla + jmp indirect) with INLINE tables after the JSR (DA4E-DA5A
  confirmed by execution: DA4B runs, DA4E-DA5A skipped, DA5B resumes).
  Table bytes decoded as fake code (jsr $0F0F, UNDOC $0F/$17). Extents
  per site needed (A at call or next-executed analysis).
- NMI/RTI: NMI entry (C151 region) is clean; only the RTI tail
  (C1DB) blocks (lift.py has no RTI runtime; BM excluded its NMI tail
  the same way). Reset path (C000-C150) is clean and kept.
- 5 JMP-IND sites: C4F5/C50B/C7BD/C7EF share $0000 (C7BD/C7EF mined
  above; C4F5/C50B unobserved); CD49 uses $00F4. VECs need the runtime.
- Tentative entries already in: C723/C7C0 (tracefeed, real).

## Bank 7 -- fixed-bank OS lift (2026-11-28)

- Pre-lift tracefeed refresh: bank7 tentries were stale (only C723/C7C0).
  Regenerated union boot+play added 60 (NMI entry C151-C1CB block, pad-loop
  C802-C817, vectors FFF3/FFF4/FFF7). Rebuild ROM-PARITY-OK (code 8145B to
  8286B). Banks 1/2/4/5/6 verified complete (MISSING=0), no changes.
- 37 ranges/3966 insns, 26 clean; blockers: 4x JMP ($0000) + 16 X-CODE +
  3 C77D inline tables + CD49 dormant + CB4E dormant + C1DB RTI.
- VEC tools/lift/vec0000_b7.txt (183 targets): C4F5 = fixed table LC50E+Y
  (105 plausible bank6 vectors), C50B = bank1 [$8000+Y] (96 plausible),
  C7BD = B32A-stub + DA5B-entry, C7EF = B339-stub. Cross-bank targets stay
  honest L-stubs first lift (swbank trampolines are engine-linking work).
- Inline tables after noreturn jsr C77D truncated + self-jmp (JTS bank1
  pattern): DA4E-DA5A (execution-proven, resume DA5B = lda $FF),
  DAA4-DAAF (resume DAB0 = jsr C8F8), DB51-DB5D incl valid-decode and
  ($0F,x) (resume DB5E = lda #$FC). Resume labels auto-entries via ADDRMAP.
- EXCL: CD36-CD4B (dormant $00F4 dispatch, CD49 unobserved) + CB4E-CB59
  (dormant fn, branch-skipped ROL $016A ByteTable island CB57-CB59).
- C1DB RTI lifts as terminator (no action; BM lifted_rti precedent).
- Pad-loop C802-C817 was a harvest miss (standard LDA4116/LSR/ROL reader)
  now Code via tracefeed; no patch needed.
- Repro: tools/lift/lift_bank7.py (VEC+EXCLs -> patch x3 -> recompute ->
  gen_addr -> lift). 549 entries, 15 stubs. gen/bank7.c gcc clean.

## Bank 7 smoke (2026-11-28)

- 747 fns in halves (0-375 + 375-747): return=174, trap=234 (VEC
  cross-bank stubs + X-CODE switchable stubs + noreturn self-jmps),
  timeout=339 (hardware waits + NMI loops), BAD=0.
- VEC-808B CLOSED 2026-11-29 (first manual vector fix, BM-B2EC family): post-title Start + Right gameplay dispatches $0000-vector $808B, which was a bare trap stub (listed in vec0000_b7.txt but never traced). ROM bank7+0x8B (14B): STA D0, JSR C8ED, JSR C8F8, LDA #$0F, STA B0, JMP C0B2 (all callees pre-lifted; body mirrors b7_entry_C089 idiom). tools/lift/wp_808b.py splices decl + body (pre-stub-cluster) + vec case into gen/bank7.c and drops the unreferenced trap stub (warning-free TU, 0 diagnostics, 291->290 honest traps); re-runnable after any future relift. Proof: confirm-tape (Start 240 + Start 900 + Right 940) trapped at f1175 pre-fix, trap-free to 1800 post-fix; suite tools/verify-vec-jts-808b.mjs (frontend) 6/6. Gameplay note: dpad is ignored pre-title-Start (attract/demo); gameplay needs the late Start, then Right moves the player (23 input-dependent RAM bytes incl. 1281/1284 + 489-493 + 1455-1458 candidate records). Combined TU refrozen (new sha in commit).
- VEC-8865 CLOSED 2026-11-29 (second manual vector fix, 808B family): left-room B-fire dispatches $0000-vector $8865 via bank7 C4F5, bare trap stub pre-fix (listed in vec0000_b7.txt but never traced). ROM bank7+0x865 (31B): LDX #2, JSR E1AA, LDA $0176, ORA $017F, BNE $887F, JSR CD88, LDA $0171, BNE $887F, LDA #$17, JMP $E46C, $887F: LDA #0, STA $19, RTS (all callees pre-lifted; body mirrors 808B idiom). tools/lift/wp_8865.py splices decls + bodies + vec case into gen/bank7.c and drops the stub (regen 0 diagnostics, 290->289 honest traps); re-runnable after any future relift. Proof: native B-tap-LEFT trapped win_8865 (nmi_pc=C4F5 wall=1341) pre-fix, trap-free to 1450 post-fix; right-room B-tap always clean (direction dependent); stock tape clean. Frontend suite tools/verify-vec-jts-8865.mjs. Combined TU refrozen (new sha in commit).
- VEC-84A7 CLOSED 2026-11-29 (third manual vector fix, 808B family): $00E3-vector $84A7 (stream-loader resume vector, pre-fix TRAP b5_L84A7 at nmi_pc=81B3) was a bare trap stub; ROM bank5+0x4A7 (3B): 4C 43 82 = JMP $8243 (callee pre-lifted; same tail-call idiom as b5_L849F). tools/lift/wp_84a7.py replaces the trap body in place (name/decl/vec-case kept; re-runnable after any future relift). Proof: native jts_start run trapped at wall=3429 pre-fix, trap-free to 4000 post-fix (0 diagnostics). Combined TU refrozen (new sha in commit).
- VEC-85AX CLOSED 2026-11-29 (same family): $00E3-vector targets $85A1/$85AA (bank5+0x5A1/0x5AA, 9B each: LDA ($E1),Y / STA $077A/$0762,X / INY / JMP $8266) were bare trap stubs; run trapped at 85AA next frame after the f4580 CHR change (D3=8). tools/lift/wp_85ax.py splices both in place (name/decl/vec-case kept). Proof: native run advanced past 4580 to wall=7115 post-fix. Combined TU refrozen.
- VEC-85E7 CLOSED 2026-11-29 (same family): $00E3-vector target $85E7 (bank5+0x5E7, 29B countdown stanza: LDA $074A,X / BEQ $85F7 / DEC / BNE $85FC / INY x3 / JMP $8266; $85F7 restore + $85FC stream tail ending JMP $8272) was a bare trap stub; run trapped at wall=7115. tools/lift/wp_85e7.py splices 85E7 + internal labels L85F7/L85FC in place (all lifter idioms mirrored: abs,X page-cross, DEC RMW+7, BEQ/BNE taken shape). Hand-caught splice defect (missing nmi_pc 0x852B before STA $E3 in L8528) fixed by direct patch + combine re-verified 0 diagnostics. Proof: native run advanced to wall=7143 post-fix. Combined TU refrozen.
- VEC-8513/84FE CLOSED 2026-11-29 (same family): $00E3-vector targets $8513 (bank5+0x513, 43B countdown + E3/E2/E1 pointer-save tail ending JMP $819F) and $84FE (bank5+0x4FE, 19B tail-only variant) were bare trap stubs; run trapped at 8513 at wall=7143. tools/lift/wp_8513.py splices 8513 + internals L8523/L8528 + 84FE in place. Proof: native run advanced to wall=7943 post-fix. Combined TU refrozen.
- VEC-8813 CLOSED 2026-11-29 (same family): $00E3-vector target $8813 (bank5+0x813, 22B: LDA ($E1),Y / STA $E3 / INY / LDA ($E1),Y / STA $07DE,X / STA $E2 / LDA $E3 / STA $E1 / LDY #0 / JMP $8712) was a bare trap stub dispatched via the bank7 87xx path (nmi_pc=8726); run trapped at wall=7943. tools/lift/wp_8813.py splices in place. Proof: native jts_start run trap-free to 24000 post-fix (0 diagnostics). Combined TU refrozen.
- VEC-80D1 CLOSED 2026-11-30 (p46 path, first bank1-vector fix): entry-1 p46=921C dispatches 0000-vector 80D1 via C4D5/LC4A2/C4DE/LC4F8/LC6ED (bank1-mapped C50B window read bank1[8000+Y], Y=12 from ZP 18=9; live vec=80D1, 18=9, 19=3, 46/47=921C), pre-fix bare trap via win_80D1 no-provider. ROM bank1+D1 (13B): LDA 9 / STA D3 / LDA 9 / JSR 837D / LDA 2 / JMP 84DA; 837D (55B shift-add plus table load 18/1F/1A/1B, clears 14/15, RTS 83B3); 84DA (13B plus 9B tail: STA 00 / LDA 19 / AND 2 / BNE 84E9 / LDA 00 / STA 14 / RTS; tail EOR-negate to 14 / RTS). tools/lift/wp_80d1.py splices decls plus bodies into gen/bank1.c plus appends entry_80D1 to .b1_tmp.snip for ADDRMAP (re-runnable); link rewrites b7_L80D1 stub to win_80D1 which dispatches b1_entry_80D1 when swbank==bank1 (no vec-case edit needed). Proof: native stock jts_start 1500 trap-free; native p46-transplant plus jts_start 1500 trap-free (was deterministic L80D1 trap pre-fix); native p46-transplant plus jtsc2-tape advances past 80D1 to next unlifted vector 91CE at wall 1190 (JTS later-stages followup). Regen 0 diagnostics, bank1 defined 166 (163+3), window dispatchers 28. Combined TU refrozen (new sha in commit).

- VEC-91CE CLOSED 2026-11-30 (JTS later-stages, p46 path): post-80D1 the p46-transplant plus jtsc2-tape run trapped b7_L91CE (nmi_pc=C4F5 wall=1190): $0000-vector $91CE via fixed-bank C4DE table read (LC50E+Y) into $0000/$0001 then JMP ($0000); C4F5 site is bank6-mapped ($06 via LC6ED), so the routine is bank6 code at ROM prg6+0x11CE. Head 91CE-91EB (24B: JSR A412 / LDA $01 / BNE 91EC / DEC $1A / BEQ 91E5 / LDA $1A / CMP #$30 / BNE 91EC / JSR A3F8 / JMP 91EC / 91E5: LDA #$60 / STA $1A / JSR $86B2, falls into 91EC); tail 91EC-9225 pre-lifted (b6_entry_91EC plus b6_L920A, incl. $9226 table plus E7D2 tail). All callees pre-lifted (bank6 A412/A3F8/86B2 direct; fixed E1A4/CD88/CE18/E461/E747/E7D2 via b6_L tramps). tools/lift/wp_91ce.py splices decls plus head bodies into gen/bank6.c plus appends entry_91CE to bank6.snip for ADDRMAP (re-runnable); link rewrites b7_L91CE stub to win_91CE which dispatches b6_entry_91CE when swbank==prg6 (no vec-case edit, 80D1 precedent). Regen: bank6 defined 409->411, window dispatchers 28->29, 0 diagnostics. Proof (eng_run built -O0: -O2 miscompiles the TU, deterministic p46 SIGSEGV at wall ~960 with -O2, clean with -O0, stock unaffected either way): native stock jts_start 1500 trap-free; native p46 plus jtsc2-tape trap-free to 5000 frames (past old 91CE wall 1190; wall=11787 at nmis=5000); p46 plus B-tap variant and Left variant trap-free to 2500. Combined TU refrozen (new sha in commit).

- VEC-9600 CLOSED 2026-11-30 (JTS later-stages, p46 path, second bank1-vector fix): post-91CE the wasm p46 plus jtsc2-tape run trapped b7_L9600 at f1416 (native path plays past it: native NMI timing diverges, native trap-free to 8000 nmis). Fixed-bank NMI code b7_entry_C1FC sets A=1, JSR LC6ED (bank1-mapped), then JSR $9600 (ret $C211): direct JSR site, not a $0000-vector. Routine is bank1 code at ROM prg1+0x1600. 9600-9641 (JSR 9DDF/9E40, LDA B8, STA 0607, 960B wait-loop JSR A138/9644/9711/97DF/98B6/969A/986C + LDA 00/STA 0602 + JSR A12E + AND 10/BEQ 960B, LDA B8/STA D5, LDA FF/STA D6, LDA 02, JSR A179/A15E, LDA FC, JSR A0EA, JMP A151); helper 986C-98AB (INC/AND-muxed tables 98AC/98B2 to 0189/0185/F0); helper A179-A19F (0180-table SBC loop via A141). All other callees pre-lifted in bank1. tools/lift/wp_9600.py splices decls plus bodies into gen/bank1.c plus appends entry_9600/986C/A179 to .b1_tmp.snip for ADDRMAP (re-runnable); link rewrites the b7_L9600 stub to win_9600 which dispatches b1_entry_9600 when swbank==prg1. Regen: bank1 defined 166->183, window dispatchers 29->30, 0 diagnostics. Proof (eng_run built -O0): native stock jts_start 1500 trap-free; native p46 plus jtsc2-tape 2500 trap-free plus determinism x2 (snap-identical); wasm oracle (below) past old 9600 point. Combined TU refrozen (new sha in commit).

- VEC-84C0 CLOSED 2026-11-30 (JTS later-stages, TAS-baseline movie path): the lag-651-shifted TAS tape (mvshift.tape: story holds + movie pads shifted by the 651-wall port/HW story lag) trapped b7_entry_CD36 with _t=0x84C0 at wall 1421 (swb=6). Root cause: CD36 computed dispatch popped return 0x81DD (bank6 L81D9 group: LDA $B8 + JSR CD36 at 81DB) with A=$B8=0x02, so Y=5, word at 81E2 = C0 84 -> $84C0. The JSR pushes PC+2 (81DD), not PC+3 -- the earlier static search used site+3 and wrongly ruled out every caller. Sibling entries of the same $B8 table: A=0 -> 844E (lifted), A=1 -> 8480 (OPEN), A=3 -> 85ED (OPEN). Routine is bank6 code ROM prg6+0x4C0: 84C0-8517 multispawn burst (JSR C86E / AND 40 / BEQ exit / ORA $03F9/$03E9/$03D9 / BNE exit / LDA 02 / JSR 8E20 / LDA 04 / STA 52 / LDA 02 / STA 0F / X=0F..0 loop LDA 851E,X+TAX + 0308/0304/0305/030F sprite writes from 8518,Y/8519,Y / JSR 8E39+8E7B / DEC 0F / BPL loop / LDA 12 / JSR EA67 / RTS); helper 8E20-8E38 (STA 00 / LDA B1 / BEQ 8E36 / LDA B1 / SEC / SBC 00 / BEQ 8E2F / BCS 8E33 / STA B8 / STA B1 / RTS / 8E36: PLA/PLA/RTS noreturn exit). 8E20 has 5 ROM callers (8499/84DD/853A/85C1/8606); only 84DD is lifted. 8E36 is unreachable from 84DD ($B1!=0: 84C2 BNE taken plus b7_entry_C86E preserves $B1), so the 84DD site keeps the standard JSR shape. All callees pre-lifted (C86E/EA67 via b6_L tramps, 8E39/8E7B direct). tools/lift/wp_84c0.py splices decls plus bodies (entries 84C0/8E20 + internals L84C9/L84E8/L8517/L8E2F/L8E33/L8E36) into gen/bank6.c, appends entry_84C0/8E20 to bank6.snip for ADDRMAP, and adds the CD36 case plus b7_L84C0 decl/stub to gen/bank7.c (lift.py idiom: maximal label-split, _top loop, page-cross terms, honest PLA/PLA/RTS body); link rewrites the stub to win_84C0 dispatching b6_entry_84C0 when swbank==prg6. Regen: window dispatchers 30->31, 0 diagnostics. Proof (eng_run built -O0): mvshift.tape trap-free to 3600 (was trap wall 1421) and to 8000 nmis, determinism x2 (snap-identical); stock jts_start 1500 trap-free; p46-transplant plus jtsc2-tape 5000 trap-free (wall 11787); p46 B-tap and Left variants 2500 trap-free. Combined TU refrozen (new sha in commit).

- CENSUS-MVSHIFT-16K (2026-11-30, post-VEC-84C0 a559ba8): full-movie lag-corrected tape (movie pad W-651 from gameplay wall 961, 12f story holds; 31844f movie mapped to 32600 walls) plus census build (combined.c-only E/V taps: 24 gate-target entries plus cen_vec in CD36/$0000/$00E3 dispatches; runtime.h PRISTINE). Trap-free to 16000 walls. C0DD/C11D/C21F/C5C4/CD36 run every wall 962-6150 (area-0 per-frame driver); CD36 vectors: C5DD 3648, 84C0 3338, 844E 194 (all <=1373); 8480/85ED ($B8=1/3) NEVER dispatch. $0000 vectors: B32A/B339 once each at wall 11 (boot), 808B x8 (993-5616), 8865 x2339 (1206-5616), DA5B/DAB1 x9 each (345-5617); nothing after 5617. $00E3 stream vectors run throughout to 15998; post-6150 regime keeps 8439/848B/84D6/84EE/85B3/85C9/84BC/8588/857F/860B/844D/853E/840D/83BB/8416/8853/84B3/83D7/84CD/84AA/87EB with NEW arrivals 85E7/85AA (from 8310) and 84FE/8813 (from 9139), all pre-lifted stream batch (hence trap-free). DDF3 fires once at wall 344 (setup) and never re-enters. $DB/$170/$153 are identically ZERO in all 533 RAM snaps (walls 31-15991): b6_entry_B1A7 never fires, b7_LC224 never fires -- area progression on this path does NOT use the $DB/$170 gate. Regime change at walls 6150-6181: C0DD-family goes silent and vram flips once to a stable new nametable (persists to end of trace). OPEN: post-6150 per-frame driver (E3-fed; the jmp (L00E3) callers are unidentified); $B8-table entries 8480/85ED; B1A7's 5 unlifted callers (A8DB/B11E/B435/B5BA/BA78) never reached trap-free. TOOLCHAIN NOTE: a single-line WR rewrite in runtime.h ({ uint16_t _m = a & 0x7FF; ram[_m] = v; } for { ram[a & 0x7FF] = v; }) deterministically flips boot to a win_8009 trap at wall 1 under clang-21 -O0 (bisected: helpers alone clean, one-liner alone traps; vanilla always clean). Same UB family as the documented -O2 miscompile. DO NOT touch runtime.h hot paths; combined.c-only instrumentation is safe (proven by this census).

## VARIANT-CENSUS BFIRE+LEFT (2026-11-30, flow-invariant, no new vectors)

- Two input variants on the mvfull vehicle, window walls 6200-8000 (post area
  transition, inside the 8192-wall tape cap): V-BFIRE (B bit OR-ed into movie
  pads) and V-LEFT (Left/Right bits swapped). Built by sparse-tape surgery
  (awk strtonum/or/and/lshift/rshift); outside-window entries byte-identical.
- Both trap-free to 16000 walls. E/V census logs byte-identical to baseline
  (32341 lines): no new vectors (8480/85ED still never; B1A7 never; gate
  unused), same regime timing, same counts. Post-6150 traced flow is fully
  input-insensitive at E/V granularity.
- RAM snaps (533 x 4160B): base vs LEFT differ in 23 bytes total, confined to
  $0163-$0166 + $01C4 across snaps 212-265 (walls about 6360-7950), values
  0x88/0x48/0x82/0x42/0x80/0x40 class (bit6/7 flips). Read as enemy
  facing/anim echoes of mirrored player position; spawner and flow vectors
  invariant. Writer candidates: bank1 B64D / bank4 980F region to $0166;
  $01C4 writer not yet identified.
- Baseline determinism: mvfull rerun reproduces census2_baseline.log exactly.

## 4826-HANG CLOSED 2026-12-01 (stale binary, not a port bug)
- Symptom on record: 4826 movie run HANGS ~wall 18211 in b7_LC8B6 ($F9
  NMI-sync wait) ~14 walls after movie START f17545; nostart variant hangs
  ~wall 20556. Reproduced 2026-12-01 with a twist: the build/engine/eng_run
  binary (Nov 30 04:35) predated VEC-84C0, so both tapes died EARLIER at a
  CD36 trap, not a wait-loop hang -- gdb bt: b6_LCD36 -> b7_entry_CD36
  SIGTRAP (__builtin_trap stub; $B8=0x02 -> $84C0 path unlinked in that
  binary). The binary had been built by hand from combined.c, bypassing
  tools/engine/mkrun.sh (which rewrites __builtin_trap to engine_trap +
  builds -O0).
- Fix: rebuilt eng_run via mkrun.sh from current combined.c (Nov 30 08:53,
  includes VEC-84C0 + VEC-9600), gcc -O0. No source changes.
- Proof (fresh binary): nostart tape (scratch-replay/t4826-nostart.tape)
  trap-free to 21000 walls (past documented 20556); full tape regenerated
  from jts-4826M.json via scratch-replay/movie2tape.py (start_hw 651,
  walls 28000, holds 189,280,720,744 -- same W-651/story mapping as the
  3380 census; movie START f17545 lands at wall 17855, +356 to the old
  hang point) trap-free to 22000 walls (past documented 18211), traps=0
  with NMI edges flowing throughout. Full-movie 28000 run in progress.
- Lesson: after any combined.c refreeze, rebuild eng_run via mkrun.sh
  before attributing new hangs/traps to the port.
Full-movie 28000 run DONE 2026-12-01: nmis=28000 wall=28002 traps=0 (entire 4826 movie covered).

## 4826 live-input hang at ~17871 (2026-12-01; tape-cap fix fallout)
- JTS 28k "full-movie proof" (14d50da) is VOID: tape engine capped inputs
  at 8192 walls (now 131072 both games, binaries rebuilt -O0). Refix:
  3380 full 32600 walls traps=0 clean (VRAM evolves, aligned-RAM diffs
  stable) — that claim is now honestly earned.
- 4826 with live inputs hangs at NMI 17871 (walls race, nmis stall).
  Bisection (12000..17870 clean, 17871+ hangs) + watchpoints + core dump:
  b7_entry_C8B2->LC8B6 spins on $F9==0x55; last NMI (17870) wrote
  $2000=$FF=0x0F (screen+NMI off), so the NMI-side $F9 clearer can never run.
- $FF poisoned by C1FC's PLA restore at wall 17869 (WR($FF)=0x0F at
  combined_run.c:42333): C1FC#4 (entered wall ~15998, S0=0xB0, 4th nested
  instance via C0DD-cycle) PHA'd $FF=0xB0 to stack $1B0, but the slot held
  0x0F at PLA time. Slot watch (wall>15990) proved the clobber: wall 16000
  b1_L9EB4 copies sound ROM $A056+X to $01A0+X (correct emulation of the
  game's sound-RAM init); X=0x10 writes ROM byte 0x0F to $1B0 — the live
  PHA slot, because the port's C1FC nesting sits ~16+ bytes deeper (S0=B0)
  than HW tolerates.
- Why so deep: C1FC#1..#3 (walls 1041/5820/11163) never return — each parks
  in b1 L960B sound-channel loop (A12E bit4 exit flag never sets in-port;
  1 iter/wall busy-loop, $167 still NMI-decrementing). Mesen's $162/$163
  churn (00/01/08/88 with F1 cmds 2->1->6->2 across 15000-17640) while
  port's freeze (08/08, F1 stuck 1 from C1FC#4's LC6ED). Aligned port-vs-
  Mesen diff at 15000 already shows sound-state divergence ($A6/A7 pointer
  26/95 vs 00/00, F1 1 vs 2, $FB, $167, $D0, F9) — the sound protocol is out
  of phase (or mistranslated) well before the park, so the L960B exit combo
  ((162^163)&162)&0x10 never forms in-port.
- Suspects (not yet proven): bank4 song-init path ($9518-table -> $A6/A7)
  taken differently; NMI/PPU-timing phase drift ($2002 raster behavior);
  APU $4015 always-0 affecting tempo; a conditional early-return in one of
  the 8 channel JSRs. Next: bracket the FIRST sound-state divergence below
  wall 15000, then trace the channel-guard byte that differs.
- Tape-cap fix (tools/engine/engine_main.c 8192->131072) included here.

## 8ACE wrong-callee: 1074 sticky fork (2026-12-02; fixed, uncommitted)
- SYMPTOM (EXP-A engine, sweep 285-1100 game-bytes-only): first sticky fork at
  wall 1074: 373:c4/c0 375:4/0 379:7/3, ramp 1074-1086, explosion 1087+.
  Old 454/479/490/1032/1037 chains all clean under EXP-A.
  Remaining 298-307 / 759-768 / OAM-1047-1066-1081-1088-1098 clusters are
  transients that reconverge (425-wall clean run 308-732).
- ROOT CAUSE (ROM-proven): bank6 8ADE is JSR E1AA (bytes 20 AA E1) but
  wp_8ace.py lifted it as b6_LE1A4 (E1A4 = JSR E20E arm). 15 sibling
  LE1A4/LE1AA sites audited vs ROM: only 8ADE wrong.
- MECHANISM (port trace w0f.log): slot-70 pass (X=70, Y=48, vec C556=8ACE)
  takes DEC path, runs wrong E20E-LE214-LE217: writes 0B=04 0F=c4 0E=06
  (cyc 31987331/42/58). Correct E1AA-E1E0 writes 0F=15+13 = 00+c0 = c0
  (HW value). LCEC6 latches 13=0F 15=0B 19-OR-04; E3AD saves to 0373/5/9.
  E1E0/E20E/LE214/LE217/D363/D376/D38F/D3AD/D3EC/D408/D412 lifts verified
  byte-identical vs js.nes; D-loop branches/polarities/cycles all correct.
- FIX: tools/lift/wp_8ace.py:37 + gen/bank6.c:8678 LE1A4-to-LE1AA;
  build_combined.py regen (cc 0) + handfixes_reapply.py + mkrun.sh +
  gcc -g -O0 eng_dbg (cp eng_fe). Post-fix sweep 285-1100: 1074+ sticky GONE
  (1087 clean; 1081/1088/1093/1098 are reconverging OAM-family transients).
- ALSO: runtime.h pad-strobe now sets pad_latch2 = 0 (was live pad byte);
  HW-Mesen 4017 reads 0 (ora 164 = 00 at all walls). Zero sweep delta here.
- STILL UNCOMMITTED: EXP-A (skip NMI at wall_no==2; mesen-wasm drops/delays
  the first enabled NMI) + scan22 init + 8ACE fix + pad_latch2 fix.
  TRUE wall pairing breaks under EXP-A by construction; use same-wall.

## CLOSURE 2026-12-03: all 34 sweep transients proven sampling-phase (no engine delta)
- Committed daeb1f6 (EXP-A + scan22 PPU init + 8ACE LE1AA fix + pad_latch2=0).
  Post-fix sweep 285-1100: 782 clean / 34 dirty, all reconverging transients
  (298-307, 733, 759-768, OAM pairs 1047/48 1066/67, F9-single 1077,
  1081/82 1088/89 1093/94 1098/99); 308-732 fully clean (425 walls).
  Full movie eng_run to wall 27500: traps=0.
- 298: ora-298 sits on port WR trajectory at NMI-298-entry-minus-223cy
  (port does one extra D-loop long-iter + short-start in the gap). Mesen stops
  its frame at scanline-240-cycle-0 + tail ~= NMI-entry-minus-240cy; port
  dumps at C151 NMI entry. Same trajectory, different sample phase.
- 299-307 + 733 + 759-768 + OAM/F9 clusters: dense full-frame trajectory
  dumps (FULLSWEEP EVERY=10, 38k + 110k + 164k dumps over 296-310, 730-773,
  1040-1103) searched per wall over same/adjacent walls vs oracle: every
  clean wall min=0; every dirty wall min<=2, always FA/FB-only (X/Y saves at
  NMI entry, off by the ~2cy edge phase) except even-wall OAM shadows and
  the 1077 F9-single and W759 single-byte, which hit min=0 outright.
  /data/data/com.termux/files/usr/bin/sh2=0x27 appears on BOTH sides at different walls (same scratch values,
  different loop-iteration sample). Outer D-loop period (~1400cy+) exceeds
  any single-scanline window, which is why scanline sweeps never zeroed.
- Transplant (force X=1D at NMI-298 to the Mesen value) does NOT converge:
  single-seed theory dead; X edge difference is a phase marker, not a cause.
- vflow over walls 299-308 (86408 insn runs, 17261 branches, 808 JSR, 1132
  JMPA): only 3 branch-target mismatches, all NMI-preemption artifacts
  (next=C151 into spin loops). Control flow fully self-consistent; per-op
  cycle audit (vspan) exact modulo NMI entry/exit. No mistranslation remains
  in any executed path of these spans.
- KNOWN RESIDUALS (game-neutral, not pursued): NMI-edge FA/FB sample phase
  (~2cy from cumulative frame-lens drift: port frame 29781cy vs Mesen avg
  ~29780.5cy); systematic S+2 stack-window shift (same content, shifted);
  PPU model has no odd-frame skip; Mesen VRAM not readable via mesen-wasm
  (visible chain argued identical: /data/data/com.termux/files/usr/bin/sh200 source equal at C151 every wall +
  identical NMI code path + matching NMI-entry RAM).
- Test tooling (PHASE_SNAP / SWEEP / FULLSWEEP env-gated dump blocks in
  tools/lift/runtime.h) REMOVED after use; engines rebuilt -O0 and the
  285-1100 sweep re-verified identical before commit.
## VRAM GAP CLOSED 2026-12-03 (stale C-stack frame reuses rewind-enter frame; S=01 killed upload buffer)
- Symptom: port VRAM frozen from wall 320 (730/816 dirty walls 285-1100 vs Mesen ora states).
  MAIN-332 correctly prepares a full nametable column buffer (LD4F2 0101=24 header, D3AF
  payload byte-identical to Mesen W334, LD779 terminator), but NMI-332 CB14 reads 0101=C1
  (terminate): the header was destroyed with no intervening WR. Port stops all nametable
  writes after wall 319 (palette-only 310-319, then zero); NMI path, F0 gate and scroll all match HW.
- Killer: C0DD-cycle JSRs push C0/C1 return addresses onto 0101 via stk[] with S=01 at entry.
  S=01 baseline every wall 320-347 (healthy FB on the prep path). Forcing S=FF at first C0DD
  entry makes VRAM bit-identical to Mesen 330-336 with clean RAM: entry-S offset is the whole gap.
- Root cause (deterministic, GDB-proven): stale C-stack frame reuse. b4_rewind_enter returns 1 on
  resume (w0=1 observed at its ret) but its x30 is stale +1476 = address after bl L8000, not the
  call-site store. After enter#1 returns 0 on first pass, its dead C frame is reused by the
  immediately following same-SP bl L8000; L8000 prologue saves LR over enter's saved LR slot
  (identical -O0 sub/sp+stp layout, same slot). setjmp/longjmp state is intact (jb dumps identical,
  ENTER1 prints, retval stored fresh) but enter's epilogue loads the stale LR and rets mid-body
  post-L8000: the SITE-enter store and push/L8000 are skipped, then S+=2 executes and leaks (+2/wall
  from wall 265: LDC60/C77D S=FD vs FB baseline, propagating to S=01 by wall 320).
- Fix (durable, in lift): tools/lift/runtime.h adds static uint8_t b4_rewind_saved_S[8];
  tools/lift/lift_bank7.py rep7 emits save/restore around all 4 rewind sites
  (C11D/C258/D80A/DC28): save S pre-enter at current depth slot, restore post-if at current
  depth slot. Normal/skip/mid-body landings all converge to entry S. Depth stays within [0,4].
  Regen: gen/bank7.c (4 sites) -> build_combined.py -> handfixes_reapply.py -> rebuild -O0.
- Proof: VRAM harness (port C151 dumps 285-1100 vs Mesen ora, matched-phase nominal f=W-1 best of
  W-2/W-1/W): 790 clean / 26 dirty at nominal (was 86/730). All 26 are known transients:
  299-307 + 760-768 wall-split column-upload straddles (reconverge by 308/769), 732/733 small,
  1048/1067/1082/1089/1094/1099 odd tails best-phase 0 (wall-split). PAL min=0 all walls;
  RAM worst 36, zero walls r>40, zero OAM/PAL nonzero. Targeted walls 330-336 VRAM nom=0.
  Full movie eng_run to wall 27500: nmis=27500 wall=27503 traps=0.
