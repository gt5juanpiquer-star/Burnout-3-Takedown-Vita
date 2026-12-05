#!/usr/bin/env python3
"""Genera build/generated/ctors.c: los constructores estáticos del juego (tabla de punteros a función de
0x3B2768, ~14 000 inicializadores de constantes float en línea recta: movss/addss/subss/mulss/divss con memoria
absoluta). Cada uno se traduce a una función C mínima; los que no encajan en el patrón se dejan para el elevador."""
import os, re, struct, sys

sys.path.insert(0, os.path.dirname(__file__))
import lift as L
from capstone import x86 as X

REPO = L.REPO
TABLA, FIN_CODIGO = 0x3B2768, 0x2CC5A0
OPS = {"addss": "+", "subss": "-", "mulss": "*", "divss": "/"}


def entradas():
    out, j = [], TABLA
    while True:
        v = struct.unpack("<I", L.read_bytes(j, 4))[0]
        if not (0x2579F0 <= v < FIN_CODIGO):
            break
        out.append(v); j += 4
    return out


def traducir(a):
    code = L.read_bytes(a, 64)
    l = []
    regs = set()
    for i in L.MD.disasm(code, a):
        m = i.mnemonic
        ops = i.operands
        if m == "ret":
            return l, regs
        if m == "movss" and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_MEM and ops[1].mem.base == 0 and not ops[1].mem.index:
            r = L.MD.reg_name(ops[0].reg); regs.add(r)
            l.append("%s = F32(0x%08Xu, 0);" % (r, ops[1].mem.disp & 0xFFFFFFFF))
        elif m == "movss" and ops[0].type == X.X86_OP_MEM and ops[0].mem.base == 0 and not ops[0].mem.index and ops[1].type == X.X86_OP_REG:
            l.append("F32(0x%08Xu, 0) = %s;" % (ops[0].mem.disp & 0xFFFFFFFF, L.MD.reg_name(ops[1].reg)))
        elif m == "movss" and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG:
            r = L.MD.reg_name(ops[0].reg); regs.add(r)
            l.append("%s = %s;" % (r, L.MD.reg_name(ops[1].reg)))
        elif m in OPS and ops[0].type == X.X86_OP_REG:
            r = L.MD.reg_name(ops[0].reg); regs.add(r)
            if ops[1].type == X.X86_OP_MEM and ops[1].mem.base == 0 and not ops[1].mem.index:
                l.append("%s = %s %s F32(0x%08Xu, 0);" % (r, r, OPS[m], ops[1].mem.disp & 0xFFFFFFFF))
            elif ops[1].type == X.X86_OP_REG:
                l.append("%s = %s %s %s;" % (r, r, OPS[m], L.MD.reg_name(ops[1].reg)))
            else:
                return None
        elif m == "xorps" and ops[0].type == X.X86_OP_REG and ops[1].type == X.X86_OP_REG and ops[0].reg == ops[1].reg:
            r = L.MD.reg_name(ops[0].reg); regs.add(r)
            l.append("%s = 0.0f;" % r)
        else:
            return None
    return None


def main(out):
    os.makedirs(os.path.dirname(out), exist_ok=True)
    fn = entradas()
    ok = no = 0
    with open(out, "w") as f:
        f.write("/* GENERADO por tools/decomp/gen_ctors.py: constructores estáticos del juego (inicializadores de floats). */\n")
        f.write('#include "decomp/decomp.h"\n\n')
        for a in fn:
            r = traducir(a)
            if r is None:
                no += 1
                continue
            l, regs = r
            f.write("void fn_%08X(void) { float %s; %s }\n" % (a, ", ".join(sorted(regs)) if regs else "xmm_dummy", " ".join(l)))
            ok += 1
    print("%d constructores traducidos, %d para el elevador" % (ok, no))
    return [a for a in fn if traducir(a) is None]


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "build", "generated", "ctors.c"))
