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
