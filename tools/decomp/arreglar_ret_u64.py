#!/usr/bin/env python3
"""arreglar_ret_u64.py FN... — convierte funciones elevadas que devuelven EDX:EAX (clave de 64 bits) pero se declararon con retorno uint32_t:
la definición pasa a devolver uint64_t ((edx<<32)|eax) y las llamadas `eax = ((lfs_uint32_t_X)fn)(...)` leen también edx."""
import re, glob, sys
fns = ["fn_" + a.upper().replace("FN_", "").zfill(8) for a in sys.argv[1:]]
files = glob.glob("src/platform/vita/boot_lift/fn_*.c")
for fn in fns:
    p = "src/platform/vita/boot_lift/%s.c" % fn
    s = open(p).read()
    if not re.search(r"^uint32_t %s\(" % fn, s, re.M):
        print(fn, "no es uint32_t; salto"); continue
    s = re.sub(r"^uint32_t %s\(" % fn, "uint64_t %s(" % fn, s, count=1, flags=re.M)
    n = s.count("    return eax;\n}")
    s = s.replace("    return eax;\n}", "    return ((uint64_t)edx << 32) | eax;\n}")
    open(p, "w").write(s)
    nc = 0
    for f in files:
        t = open(f).read()
        def rep(m):
            global nc
            nc += 1
            ty = m.group(1)
            return "{ uint64_t lf_r = ((lfs_u64%s)%s)(%s); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }" % (ty, fn, m.group(2))
        t2, k = re.subn(r"eax = \(\(lfs_uint32_t([a-z_0-9]*)\)%s\)\(([^;]*)\);" % fn, rep, t)
        if k:
            # typedefs lfs_u64<sufijo>
            for sfx in set(re.findall(r"\(\(lfs_u64([a-z_0-9]*)\)%s\)" % fn, t2)):
                args = sfx.strip("_").split("_") if sfx.strip("_") else []
                plist = ", ".join({"u": "uint32_t", "f": "float", "v": "void"}[a] for a in args if a != "") or "void"
                td = "typedef uint64_t (*lfs_u64%s)(%s);\n" % (sfx, plist)
                if td not in t2:
                    i = t2.index("\n\n") if "\n\n" in t2 else 0
                    t2 = t2[:i + 1] + td + t2[i + 1:]
            open(f, "w").write(t2)
    print(fn, "retornos:", n, "llamadas convertidas:", nc)
