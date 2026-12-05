#!/usr/bin/env python3
"""Añade a docs/decomp/boot_extra.csv funciones que el inventario no recoge (punteros a función guardados como
constantes): calcula el tamaño siguiendo el código hasta el último ret alcanzable. Uso: extra_fn.py ADDR_HEX…"""
import csv, os, sys
sys.path.insert(0, os.path.dirname(__file__))
import lift as L
from capstone import x86 as X

EXTRA = os.path.join(L.REPO, "docs", "decomp", "boot_extra.csv")


def tam(addr):
    """Tamaño por descenso recursivo: sigue saltos (dentro de 4 KB) hasta ret/jmp incondicional."""
    code = L.read_bytes(addr, 0x4000)
    work = [addr]
    seen = set()
    end = addr
    while work:
        pc = work.pop()
        while addr <= pc < addr + 0x4000 and pc not in seen:
            ins = list(L.MD.disasm(code[pc - addr: pc - addr + 16], pc, 1))
            if not ins:
                break
            i = ins[0]
            seen.add(pc)
            end = max(end, i.address + i.size)
            m = i.mnemonic
            if m == "ret" or m.startswith("ret"):
                break
            if (m == "jmp" or (m.startswith("j") and m != "jmp")) and i.operands and i.operands[0].type == X.X86_OP_IMM:
                t = i.operands[0].imm & 0xFFFFFFFF
                if addr <= t < addr + 0x4000:
                    work.append(t)
                if m == "jmp":
                    break
            elif m == "jmp":
                op = i.operands[0] if i.operands else None
                if op is not None and op.type == X.X86_OP_MEM and op.mem.index and not op.mem.base:
                    # tabla de saltos: el límite sale del "cmp reg, N" anterior
                    n = 64
                    prev = list(L.MD.disasm(code[max(0, pc - addr - 24): pc - addr], max(addr, pc - 24), 8))
                    for q in prev[::-1]:
                        if q.mnemonic == "cmp" and q.operands[1].type == X.X86_OP_IMM:
                            n = (q.operands[1].imm & 0xFFFFFFFF) + 1
                            break
                    T = op.mem.disp & 0xFFFFFFFF
                    for k in range(min(n, 256)):
                        v = int.from_bytes(L.read_bytes(T + 4 * k, 4).ljust(4, b"\0"), "little")
                        if addr <= v < addr + 0x4000:
                            work.append(v)
                break
            pc = i.address + i.size
    return end - addr


def main(addrs):
    have = set()
    rows = []
    if os.path.exists(EXTRA):
        for r in csv.DictReader(open(EXTRA)):
            have.add(int(r["direccion"], 16)); rows.append(r)
    for a in addrs:
        v = int(a, 16)
        if v in have:
            continue
        if v in L.INV and tam(v) <= L.INV[v]:
            continue
        rows.append({"direccion": "0x%08X" % v, "tamano": str(tam(v)), "nota": "puntero a función guardado como constante"})
        print("0x%08X: %d bytes" % (v, tam(v)))
    with open(EXTRA, "w", newline="") as f:
        w = csv.DictWriter(f, fieldnames=["direccion", "tamano", "nota"])
        w.writeheader(); w.writerows(rows)


if __name__ == "__main__":
    main(sys.argv[1:])
