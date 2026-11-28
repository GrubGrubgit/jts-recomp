J = open(0).read() if 0 else "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/journey-to-silius-usa.nes"
d = open(J, "rb").read()
b3 = d[16+3*16384:16+4*16384]
nz = [(i, x) for i, x in enumerate(b3) if x != 0]
print("b3 nonzero: %d" % len(nz))
runs = []
s = None
p = -2
for (i, x) in nz:
    if s is None or i != p+1:
        if s is not None: runs.append((s, p))
        s = i
    p = i
runs.append((s, p))
for (a, b) in runs:
    print("run %04X-%04X len=%d" % (a, b, b-a+1))
