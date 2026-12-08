# Journey to Silius (USA) - reverse-engineering notes

Device-local RE supporting the static recompilation and the multi-game
data-pack design. Methods (byte census, pointer-run scans, text-table
decoding) are game-agnostic; the same scripts segment any MMC1 ROM
(see tools/re/). Companion: ../fq-recomp/RE.md (Fester findings) and
../jts-recomp/SURVEY.md (no shared code, one shared period table).

Sources: ../work/roms-new/journey-to-silius-usa.nes (262160B, crc32
8f77cce0, MMC1, PRG 8x16KB + CHR 16x8KB) + ../jts-disasm (ROM-PARITY-OK)
+ tracer tapes (tapes/, work/traces/jts_*.bin). Public docs are thin:
Data Crystal has a 10-entry RAM map and 3 text tables, no ROM map.

## 1. PRG bank inventory

| bank | survey (static) | census | role |
| 0 | 0 code ranges | ent 7.09, 342 text-runs | MIXED data + text (see 3) |
| 1 | 20 ranges, 1320 insns, 17 clean (lifted) | ent 5.22, 6063x FF | code + font/charset data (see 4) |
| 2 | 3 ranges (lifted, data bank) | ent 4.66, 4057x 0x11, 252-ptrun | DATA: sprite table 0x9126-0x971A + sparse data |
| 3 | 0 code ranges | ent 1.92, 6820x 0x11, 77-ptrun | SPARSE DATA with 0x11 fill (see 5) |
| 4 | 16 ranges, 1577 insns (lifted) | story ASCII at file 0x1574+ | engine code + INTRO STORY text (see 2) |
| 5 | 13 ranges, 690 insns (lifted) | ~17 APU writes | SOUND driver, VEC 0x00E3 dispatch (see TRACER.md) |
| 6 | 63 ranges, 2709 insns (lifted, static-only) | - | code, unmapped in boot/early play |
| 7 | OS lifted, 549 entries | MMC1 init seq | fixed-bank OS: NMI 0xC151, vectors 0xFFF3/4/7 (see TRACER.md) |

(ent = byte entropy; 0xFF/0x00 counts locate pads; ptrun = longest run
of same-bank LE pointers 0x8000-0xBFFF; scanner: tools/re/census.py,
calibrated on BM banks 0-2 where 61/112/23 = known level tables.)

## 2. Intro story (bank 4, file 0x1574-0x1727 approx, plain ASCII)

CPU address = file offset + 0x8000 (bank 4 maps at 0x8000). Lines:
AFTER MANY YEARS OF SPACE / COLONY DEVELOPMENT, / JAY'S FATHER HAS
PASSED (apostrophe) / THE EVENING NEWS REPORTED / THAT JAY'S
FATHER'S DEATH / WAS AN ACCIDENT. / SEVERAL DAYS LATER JAY / FINDS
A FLOPPY DISK LEFT / IN HIS FATHER'S ROOM. / I HEAR THE TERRORIST
ARE / PLANNING AGAINST THE / COLONY DEVELOPMENT. / YOU MUST COMPLETE
MY / MISSION IF I CANNOT. / THEY WILL PAY THE PRICE / FOR THE DEATH OF
MY / FATHER, LOOK! OUR COLONY'S / COMPLETED NOW.

Pack relevance: STORY-TEXT module (localizable/editable content).

## 3. Text tables (Data Crystal TBL, values are file-byte values)

Main: 0x0A-0x23 = A-Z, 0x24-0x32 = ? ! apostrophe - , . (c) - quote,
0xFC = space. Title table and weapon-select table use nibble-mapped
0xXF codes (see DC TBL: BA=O BB=E CA=S ... FA=T FB=Y FC=D FD=L ...).
Most bank-0 decodable runs are NOT English (data bytes colliding with
TBL range); real text strings must be located via code refs (open).
Decoder: tools/re/jtstext.py.

## 4. Font/charset (bank 1)

File 0x2B43: ABCDEFGHIJKLMNOPQRSTUVWXYZ?! '-,. (display order).
File '1E: LABMNCDOPEFQRGHSTIJUVKEW (stored/tile order? open).
Reversed-alphabet runs in banks 4/5 are driver tables, not text.

## 5. 0x11 fill marker (banks 2, 3)

0x11 occurs 6820x in bank 3 and 4057x in bank 2 (top nonzero value in
both). Hypothesis: empty/skip marker in sparse data. Verify against
engine reads (open). Bank 3 layout: 9359 nonzero bytes in ~700 islands
(island map: tools/re/island.py); longest solid runs 56-1660 bytes.

## 6. RAM map (Data Crystal, UNVERIFIED against our build)

0x30-0x33 screen x/y lo/hi, 0x34 run speed, 0x53 lives, 0xB0 health,
0x017E checkpoint, 0x0177 scroll boundary.

## 7. Cross-game matrix (shared vs per-game)

Shared ARCHITECTURE (all three games): MMC1 reset/init sequence
(STA 0xFFFF/0xE000/0xC000/0xA000) in every fixed bank; one switchable
bank holds the sound driver (BM b5, JTS b5, FQ b3) with fixed-bank init;
bank-switched engine + fixed-bank OS split.
Shared COMPONENTS: 6502/MMC1/NMI/APU runtime shape, lift pipeline
(tracer/survey/lift/smoke), CHR 2bpp codec, text-table decoder pattern.
NOT shared: any code bytes (SURVEY.md), any CHR 4KB slice (census),
sound-driver tables, level formats (BM pointer tables verified; JTS
 TBD section 5; FQ encoded rows, see ../fq-recomp/RE.md), CHR bank
roles, palettes, text encodings (JTS TBL vs FQ ASCII/0x5D-space).

## 8. Data tables for the bank-4 engine (decoded 2026-11-28)

Bank 5 file 0x15E0+: 15/16-byte struct array, pointer field at record
+13 holding bank-4 targets (8x 95DF + 2x 95FF interleaved pattern) -
likely the sound/engine interface table (bank 5 is the sound driver;
reader lives in lifted bank5 C - name it). Bank 2 file 0x13D8+: small
pointer tables padded with a 9414 default (sub-tables 957E-95E7,
94E3-9523, 9553-9571, ~0x13 stride) - level/enemy data tables for the
bank-4 engine; 9414 = default/empty entry (verify in reader code).
Bank 0 holds bank-4-space refs incl. 9500 (file 04D2/0508/06BB): bank
0 IS bank-4-engine data (level data lives here, not just text).

## 9. NMI driver (fixed bank, entry 0xC151 - decoded 2026-11-28)

pha; 0x016F gate (else CC22); X->0xFB Y->0xFA; if 0xF9==0x55: OAM DMA
(0x2003=00, 0x4014=02); JSR CB12, C882; PPU: 0x2000<-0xFF,
0x2001<-0xFE, read 0x2002, 0x2005<-0xFD/0xFC; JSR C723 (sound tick),
C70D, C82B; bank-switch dance via LC6ED (A=bank number, then JSR
into 0x8000 window: C7BD lands B32A/DA5B); epilogue clears 0xF9,
restores Y/X, pla, RTI. So: magic 0xF9/0x55 = frame-update flag;
0xFC/0xFD/0xFE/0xFF = scroll-lo/scroll-hi/ppu-mask/ppu-ctrl shadow
registers; LC6ED = the cross-bank call helper (engine runtime must
implement this pattern: set bank, call window, restore).

## 10. $11 = empty/default sentinel (runtime proof, 2026-11-28)

Bank 6 L81FA (lifted b6_L81FA, CPU 0x81FA): if zp 0x14 == 0, load
zp 0x16 and BINARIZE it - CMP #$11 / BCS takes LDA #$11, else
(CMP #$F1 never takes for values < $11) falls to LDA #$F0, STA
0x16. So runtime state byte 0x16 is forced to either $11 or $F0.
More LDA #$11 writers at lifted addrs .c:1584/1966/2384/2880/2947.
Together with the $11 fills dominating data banks 2 (6820x in b3
per census; sprite-table fill) and 3, the picture is consistent:
$11 = "empty/default" across JTS data AND runtime state. zp 0x14 /
0x16 roles + the L81EA caller (LDA $1C AND #$FB, JSR fixed-bank
LCD88, branch on $BA) still open - bank 6 has zero trace coverage
(never mapped in boot/play tapes), so naming needs new tapes.

## 11. CHR roles + palettes from frame snapshots (R4/R5, 2026-11-28)

Tracer -r mode dumps per-frame RAM+VRAM+trailer (pal[32], scroll,
reg2000, chr0/chr1, mmc_ctrl, PC, PRG bank); parser tools/re/snaps.py.
JTS 1800f play tape: title chr=4KB 00/01 (8KB bank 0 = text+sprites
+title art; cmd list shows bank-1 title palette table @file 0x3321
stored VERBATIM with 0x0F bytes). Gameplay: chr0=00 fixed = sprites,
chr1 = 0x1E then 0x1D then 0x1F = background CHR per sub-area (4KB
banks; 8KB banks 0xF/0xE). PRG pairs observed: fixed b7 + switchable
b5 (sound) with b4 engine moments (fr810 pc=C821 prg=4). Palettes:
bank-4 PPU-upload COMMAND STREAMS (fragments @0x8B52/0x925E/0x9262/
0x9364: color runs inline after addr/len bytes, no 0x0F separators -
command format decode is R6 work); 6 distinct area-1 bg palettes + fade frames in snaps.

### 11b. Gameplay palette path found, driver decoded (R6 in progress, 2026-12-09)

- PPU command streams (BD0/CF6/DA9/EA9/FE9/, table at ROM BC0
  via (BBE)[A], chained end-to-start, -terminated) carry ATTR (3C0 32x2)
  + nametable slices ONLY -- no Fxx commands. The stream format itself IS now
  decoded (driver b4 : [hi,lo,count,rows], rows advance PPU addr by 0,
  data RLE  nn vv runs /   literal escape, /data/data/com.termux/files/usr/bin/sh608 repeat state).
- Live palette staging is RAM /data/data/com.termux/files/usr/bin/sh180-/data/data/com.termux/files/usr/bin/sh19F, uploaded to PPU F00 by fixed-bank
  b7  (32B verbatim). Master copy /data/data/com.termux/files/usr/bin/sh621-/data/data/com.termux/files/usr/bin/sh640, fade L8AB9 (10/frame,
  floor /data/data/com.termux/files/usr/bin/shF). /data/data/com.termux/files/usr/bin/sh180//data/data/com.termux/files/usr/bin/sh1A0 double-buffered (/data/data/com.termux/files/usr/bin/sh60B toggle), pre-filled /data/data/com.termux/files/usr/bin/shF.
- Per-area colors: L988D copies a 21-byte record from bank-4 ROM 8B6+21*(A-1)
  (file offset 0x118C6) into /data/data/com.termux/files/usr/bin/sh1A5-/data/data/com.termux/files/usr/bin/sh1BF, skipping mirror slots
  (A8/AC/B0/B4/B8/BC); /data/data/com.termux/files/usr/bin/sh1A0-/data/data/com.termux/files/usr/bin/sh1A4 set elsewhere (open).
- OPEN: area 1-2 record bytes exceed F (2///) -- high-bit meaning
  unknown (PPU renders low 6 bits?); needs live-RAM/PPU proof before jtspal.js
  + editor tab + pins. Title (A==0/6) skips this path -- title source open.
fade frames in snaps. Full per-area coverage needs longer tapes
reaching areas 2+ (open).

### 11c. Palette path closed for boot-to-area-1; editor sources (R6 done, 2026-12-09)

- Selector: b4_L8417 (indirect-ZP-A0 := [L8AD9+X], LE), RAM-0609 := 1; b4_83EB
  toggles RAM-060B (EOR 01) = the RAM-0180/RAM-01A0 double-buffer switch,
  swaps RAM-0613/0614, sets F0. Live (gameplay tape: Start f240-252, B+Right
  f300+): f398 idle (609=0,60B=0,A0=0) -> f399 select (609=1,60B=1,
  A0=925B i.e. X=4) -> f400-404 consume (609=2, A0 walks 925B to 9361) ->
  f405 done (609=0, A0=9361). 14 static 83EB call sites; which sets X=4
  (boot-A) vs X=8 (area-1) per screen = open. A0/A1 streams (8AEB/8B1A)
  have NO palette section (head+2 = FF/83, not 81); every other L8AD9 stream
  carries its section at head+2 (925D/9363/8B4D/8C40/8D96/8F03).
- Staging: ZP-A0-sparse palette section (8x marker + 3 colors, FF end) goes
  to RAM-01A0 (32B row, 0F separators); 87BF crossfades RAM-0180 to RAM-01A0
  into PPU (f412-431 about 6f per subpalette, P3 lags 1f). Post-converge the
  RAM-0180 sprite half flickers vs PPU on alternate frames (buffer-toggle
  residue); PPU mirror slots (3F10/14/18/1C) read 00 in wasm (hardware
  mirrors 3F00) = display quirk, cosmetically irrelevant, no action.
- Proven sources (stock ROM, trap-free + determinism x2):
  title bank1+0x331D 4B bg1 of 10000f (resolves the old 10/00-slots question:
  plain table bytes) + 2x9 colors at +0x3321/+0x332D, extras 20c0c7/0f0f0f
  preserved (row0 vs row1 trigger open; live title f200-361 ASCII-pinned:
  logo + text + bottom block);
  story1 = bank7 rec0 at 0x1D8DA (RAM-0180 == rec0 exact f800-1103, loop tape);
  story2 = bank1 A056 at 0x6066 (RAM-01A0 exact f1114, RAM-0180 f1123,
  blink-anim f1127+: game rewrites RAM-0180 colors, P3 follows);
  boot-A art screen = L8AD9 A2 925B-stream section at 925D
  (38,16,27 / 2c,30,3c / 2c,1a,37 / 30,10,00; staged f400, converged f431,
  ASCII f450: horizon + structures, no text);
  boot-B text screen = L8AD9 A3 9361-stream section at 9363
  (20,10,05 / 2c,30,3c / 00,16,0f / 06,16,27; staged f584, converged f616,
  ASCII f650: text page + rule);
  area-1 gameplay = L8AD9 A4 8B4B-stream section at 8B4D
  (01,00,30 / 26,06,03 / 26,06,16 / 26,0c,03; staged f805, PPU fade-in
  f810-1406: slot-3 flicker f1301-1332, ramp f1394-1406, gameplay f1406+/f1599).
- Byte-valid but OPEN: bank7 rec1-10 (every byte below 40, triggers unknown);
  L8AD9 A5/A6/A7 sections 8C40 (23B incl sprite 9D triplet 24,2a,26), 8D96,
  8F03 (17B) - never staged on boot-to-area1 path (area 2+ candidates; need
  the area-transition tape, cf jtsscreens wall-6181 note).
- NEGATIVE: b4_L988D 21B records (98B6+21*(A-1): 5 valid A=1..5, A=6+ is
  code, matching the old A==0/6-skip note) NEVER stage on this path
  (RAM-01A5 to RAM-01BF untouched f380-1700) - excluded from editor model;
  any areas-2+ role stays open.

## 12. Three-way comparison vs Blaster Master (2026-11-28)

Full note: scratch/BM-COMPARE.md (shared with BM agent). Headlines:
(a) NMI gates form a trio - JTS $F9==$55, FQ $C0==$AC, BM $12-bit7
(all must be established by reset or NMI idles). (b) $11 sentinel is
JTS-SPECIFIC: BM level banks carry $11 at 0.6-1.8% (background), FQ
b0 0.13%, vs JTS b2/b3 25-42%; no CMP #$11 in BM lift (only ADC/SBC).
(c) Pad input is the Sunsoft-standard algorithm in all three (strobe,
8x LSR/ROL, new = cur & (cur^held), ORA-merge, NMI-polled); cells are
$F5-$F8 in BM *and* FQ, relocated to $0160-$0165 in JTS. (d) FQ entity
headers point at $51xx - inside BM's documented $0500-5FF level-data
staging range (same-buffer hypothesis, open). (e) CORRECTION: sound
tables are not fully per-game - BM bank5 +$03EE == FQ bank3 +$06C3
(one shared period table; drivers otherwise diverged).

## 13. Gameplay divergence: 8054 stack-rewind (TXS/PLA/JMP) vs static C-stack (2026-11-29)

Post-2nd-Start the engine forked at wall460 (tracer fr459): tracer did
RTS(8328)->DC52, DC54 JSR C6ED (A=D4), MMC bank 2, DC59 JSR C8BB (bank2
wait-spin); engine instead entered b4 80EE->L80F1->8106 loop and never
returned through DC52. Root cause is faithful-code/divergent-control-flow:
b4 8054 tail does X=0601, TXS (discard bank4 chain), 4xPLA stash to
FC-FF (S F5->F9), JMP 8308. The spin-exit RTS then pulls a FOSSIL return
(stale stack slots FA/FB, verified pull=51DC->DC52 on both sides) and
continues in bank7 - abandoning the bank4 C-chain. The static recomp
cannot abandon: it C-unwinds into the dead chain (L8128 PLA epilogue,
80D9 loop, 8157/83EB, 80EE/L80F1) and executes phantom walls.
Fix (E2, same family as FQ b5_unwind/b6_tailchain but cross-bank):
runtime.h gains setjmp-based b4_rewind (armed at 8054 TXS; at L8324
spin-exit, when armed, on main thread, and pulled target == live
b7_L8000 site resume, S+=2 to model the pull then longjmp to that
site continuation, skipping its push/call/S+=2). All 4 b7_L8000 window
sites wrapped (lift_bank7.py post-process, count 4); arm+fire in new
lift_bank4.py driver (reproduces gen/bank4.c byte-identically before the
2-line post-process; asserts 1+1). Verified: zero REWIND-MISMATCH on
all runs; E1 pristine-vs-fixed 1800w byte-identical; production eng_run
E1 traps=0; fork tape VRAM 0 diffs walls 460-471 vs tracer (was
sustained whole-VRAM divergence from 475); fixed engine (0000)=8827
matches tracer (pristine had trash A0DA). Next: wall476 trap on new
C7BD-thread vector DAB1 (tracer-confirmed same event, frame 473).
