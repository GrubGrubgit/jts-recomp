# Headless tracer -- Journey to Silius (status: scaffold)

Same core as bm-recomp: own minimal 6502 CPU (documented opcodes; undoc trap-and-log),
MMC1 (shift register, PRG 16KB mode, CHR modes), PPU/APU stubs, scripted-input controllers.
ROM: ../work/roms-new/journey-to-silius-usa.nes (262160B, crc32 8f77cce0, mapper 1/MMC1).

Fixed-bank vectors: NMI $C151 RESET/IRQ $FFF3; stub SEI ; INC $FFF2 ; JMP $C000.

Next: boot trace -> survey -> first lift.
