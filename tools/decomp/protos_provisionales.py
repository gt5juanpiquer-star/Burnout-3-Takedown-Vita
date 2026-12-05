"""Añade a protos.h una declaración provisional por cada función llamada en la etiqueta calls= de un
borrador que aún no tenga prototipo (para poder compilar a su llamante; se corrige al decompilar la
llamada). Uso: protos_provisionales.py fn_XXXXXXXX…"""
import os, re, sys
sys.path.insert(0, os.path.dirname(__file__))
import auto_decomp as A

PROTOS = os.path.join(A.REPO, "src", "decomp", "protos.h") if hasattr(A, "REPO") else "src/decomp/protos.h"


def parse(first):
    m = re.search(r"calls=(.*?)(?= (?:mascara|campos|globales|virtuales|vtabla|cases|min|minv|zonas|enlazar|finitos|ignorar|x87|insn|vret|vst0|vfloat)=|$| x87| vst0)", first)
    out = []
    if not m:
        return out
    for ent in m.group(1).split("|"):
        p = ent.strip().split(":")
        if not p[0].startswith("fn_"):
            continue
        locs = p[1].split(",") if len(p) > 1 and p[1] else []
        flags = p[2:]
        ret = "uint32_t"
        for f in flags:
            if f == "u8": ret = "uint8_t"
            elif f in ("f32", "st0"): ret = "float"
            elif f == "u64": ret = "uint64_t"
        params = []
        for i, l in enumerate(locs):
            name = re.sub(r"\W", "", l) + ("_%d" % i)
            ty = "float" if l.startswith("fs") or l.startswith("xmm") else "uint32_t"
            params.append("%s %s" % (ty, name))
        out.append((p[0], ret, params))
    return out


def main(names):
    txt = open(PROTOS).read()
    add = []
    for n in names:
        d = os.path.join(A.OUT, n + ".fallo.c")
        if not os.path.exists(d):
            continue
        first = open(d).read().split("\n", 1)[0]
        for fn, ret, params in parse(first):
            if fn == n or re.search(r"\b%s\(" % fn, txt) or any(fn in a for a in add):
                continue
            add.append("%s %s(%s);" % (ret, fn, ", ".join(params) or "void"))
    if add:
        with open(PROTOS, "a") as f:
            f.write("/* provisionales (callee sin verificar; ajustar al decompilarlo) */\n" + "\n".join(add) + "\n")
    print("añadidos:", len(add))


if __name__ == "__main__":
    main(sys.argv[1:])
