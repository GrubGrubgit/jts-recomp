p = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe/work/roms-new/journey-to-silius-usa.nes"
d = open(p, "rb").read()
T = {}
for v in range(0x0A, 0x24): T[v] = chr(ord("A")+v-0x0A)
T.update({0x24:"?",0x25:"!",0x26:chr(39),0x27:"-",0x28:",",0x29:".",0x30:"(c)",0x31:"-",0x32:chr(34),0xFC:" "})
for bi in [0, 1, 2, 3, 4, 5, 6]:
    b = d[16+bi*16384:16+(bi+1)*16384]
    print("== jts b%d ==" % bi)
    i = 0
    shown = 0
    while i < len(b) and shown < 40:
        if b[i] in T:
            j = i
            s = []
            while j < len(b) and b[j] in T and len(s) < 100:
                s.append(T[b[j]])
                j += 1
            if len(s) >= 10:
                print("  %04X: %s" % (i, "".join(s)[:100]))
                shown += 1
            i = j
        else: i += 1
