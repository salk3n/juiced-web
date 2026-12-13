import pickle, collections, sys
sys.path.insert(0, 'tools')
d = pickle.load(open('build/analysis.pkl', 'rb'))
ins = d['insns']
starts = sorted(ins)
ov = collections.Counter()
ovaddrs = []
s = set(ins)
for a in starts:
    sz = ins[a][0]
    for k in range(1, sz):
        if a + k in s:
            ovaddrs.append(a)
            break
import bisect
from xbe import XBE
x = XBE(r'D:\Games\Juiced (USA, Europe) (En,Fr,De,Es,It)\default.xbe')
for a in ovaddrs:
    ov[x.section_for(a).name] += 1
print(ov.most_common())
# which functions contain overlapping insns
funcs = d['funcs']; be = d['block_end']
bad = collections.Counter()
ovs = set(ovaddrs)
for f, blocks in funcs.items():
    n = 0
    for b in blocks:
        pc = b
        while pc < be.get(b, pc):
            if pc in ovs: n += 1
            pc += ins[pc][0]
    if n: bad[f] = n
print('funcs with overlaps', len(bad), 'of', len(funcs))
for f, n in bad.most_common(15):
    print(hex(f), n, x.section_for(f).name, ins[f])
print('unresolved:', [hex(a) + ' ' + ins[a][2] for a in d['indirect_jumps'][:40]])
mn = collections.Counter(v[1] for v in ins.values())
print(len(mn), 'mnemonics')
print(sorted(mn.items(), key=lambda t: -t[1]))
