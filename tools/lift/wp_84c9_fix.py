# wp_84c9_fix.py: FIX 84C9 early-exit mistarget (ROOT CAUSE 2026-12-02).
# ROM (file-bank6): BEQ at 84CE (F0 47) -> 0x8517 (RTS/SKIP); BNE at 84D9 (D0 3C) -> 0x8517 (SKIP).
# Fallthrough via 84E8-loop lands at 0x8512 (LDA#12 + JSR EA67 + RTS = FIRE).
# Lift wp_84c0.py misrouted BOTH early exits to L8517-at-0x8512 (FIRE), spamming EA67(12)
# every frame (gap walls 784/792/998+...). Fix: early exits -> new L8517_SKIP (RTS at 0x8517);
# fallthrough keeps L8517 (FIRE at 0x8512). Idempotent. Usage (cwd=jts-recomp/): python3 tools/lift/wp_84c9_fix.py
P='gen/bank6.c'
s=open(P).read()
changed=False
decl='static void b6_L8517(void);'
if 'static void b6_L8517_SKIP(void);' not in s:
  assert s.count(decl)==1, s.count(decl)
  s=s.replace(decl, decl+'\nstatic void b6_L8517_SKIP(void);')
  changed=True
  print('decl added')
else:
  print('decl present')
old_beq='nmi_pc = 0x84CE;\nnmi_poll(\"b6_L84C9\");\ncycles += 2;\nif (((P & 0x02))) { cycles += 1; b6_L8517(); return; }'
new_beq=old_beq.replace('b6_L8517()','b6_L8517_SKIP()')
if old_beq in s:
  s=s.replace(old_beq,new_beq)
  changed=True
  print('BEQ retargeted to SKIP')
else:
  print('BEQ already SKIP' if new_beq in s else 'BEQ KEY MISSING')
old_bne='nmi_pc = 0x84D9;\nnmi_poll(\"b6_L84E8\");'
# NOTE: actual BNE line uses b6_L84C9 poll; keep exact key from gen file
old_bne='nmi_pc = 0x84D9;\nnmi_poll(\"b6_L84C9\");\ncycles += 2;\nif ((!(P & 0x02))) { cycles += 1; b6_L8517(); return; }'
new_bne=old_bne.replace('b6_L8517()','b6_L8517_SKIP()')
if old_bne in s:
  s=s.replace(old_bne,new_bne)
  changed=True
  print('BNE retargeted to SKIP')
else:
  print('BNE already SKIP' if new_bne in s else 'BNE KEY MISSING')
old_close='nmi_pc = 0x8518;\nnmi_poll(\"b6_L8517\");\n}'
skip_def='nmi_pc = 0x8518;\nnmi_poll(\"b6_L8517\");\n}\nstatic void __attribute__((used)) b6_L8517_SKIP(void) {\nnmi_pc = 0x8517;\nnmi_poll(\"b6_L8517_SKIP\");\ncycles += 6;\nreturn;\n}'
if 'b6_L8517_SKIP(void) {' not in s:
  assert s.count(old_close)==1, ('close', s.count(old_close))
  s=s.replace(old_close, skip_def)
  changed=True
  print('SKIP def added')
else:
  print('SKIP def present')
if changed:
  open(P,'w').write(s)
  print('gen/bank6.c updated')
else:
  print('gen/bank6.c no change')
