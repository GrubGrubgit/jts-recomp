# Multi-game similarity survey (2026-11-28)
#
# Purpose: decide the engine restructure (shared core vs per-game modules)
# from measurements. Games: Blaster Master (USA), Journey to Silius (USA,
# crc32 8f77cce0), Festers Quest (USA, crc32 4a269ab1). All three: mapper
# 1/MMC1, PRG 8x16KB + CHR 16x8KB, same reset stub shape (SEI; INC; JMP),
# NMI vectors differ (JTS C151, FQ C364).
#
# Method: block-hash overlap of identical 16/32/64-byte windows between
# PRG banks (24 files: 3 games x 8 banks). 32B is ~10-16 instructions;
# a shared subroutine would show as dozens of contiguous hits.
#
# Result 1: no shared CODE. Same-bank 32B overlap is 0-13 blocks of ~16k
# everywhere (noise). Max cross-game pair anywhere: 263 blocks BM-bank5
# vs FQ-bank3 (see Result 2). Conclusion: the three games share NO
# subroutines at the byte level. Same board, three independent codebases.
#
# Result 2: one shared DATA table. BM-bank5 vs FQ-bank3 share 276
# scattered 32B blocks; longest run 194 bytes at BM5+03EE == FQ3+06C3,
# a strictly descending 16-bit table (06AE 064E 05F4 ... 012E 011D):
# a sound period table (same shape as the BM period table). Same
# sound-driver heritage (one data table survives); the driver code
# itself diverged beyond 32B recognition per game.
#
# Result 3: JTS trace coverage per bank (bankcov C scanner).
# jts_boot (600f idle): b1=281 b5=603 b7=676, rest 0.
# jts_play (1800f Start@240 Right+B@300): b1=320 b4=812 b5=626 b7=853.
# Bank4 (12.4M insns) is the gameplay engine; bank6 (2709 insns) never
# maps in title+early gameplay (later stages); bank5 = sound driver;
# bank1 = aux gameplay; bank2 = data bank (sprite tables + OAM stub).
#
# Restructure decision: no byte-level shared core exists, so the engine
# does NOT split into shared-core + game modules at CODE level. Shared:
# the lift INFRASTRUCTURE (tracer/survey/gen_bank/gen_addr/lift/
# tracefeed/sitescan/smoke, already game-agnostic) and the RUNTIME
# (6502/MMC1/NMI/APU). Each game keeps its own banks as modules.
# Bank7 (fixed bank) is the per-game OS: JTS bank7 needs the cross-bank
# call runtime (C7BD lands B32A/B339 in bank1 mid-play) + NMI/RTI +
# inline-table extents. Engine-phase work, scoped in TRACER.md.
