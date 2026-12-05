#!/usr/bin/env python3
"""
Genera build/generated/xbe_datos.c: define cada dato del original (D_XXXXXXXX) que usa el
código de src/decomp/, copiando sus bytes del default.xbe del usuario.

Lee las declaraciones "extern [const] TIPO D_XXXXXXXX[N];" de los .c de src/decomp/ para saber
el tamaño. El fichero generado contiene datos del juego: vive en build/ (no se versiona ni se
distribuye) y se regenera en cada compilación.
"""
import glob
import os
import re
import struct
import sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(REPO, "tools", "difftest"))
from difftest import load_xbe_sections  # noqa: E402

SIZES = {"uint8_t": 1, "int8_t": 1, "char": 1, "uint16_t": 2, "int16_t": 2, "uint32_t": 4, "int32_t": 4,
         "float": 4, "uint64_t": 8, "int64_t": 8, "double": 8}
DECL = re.compile(r"extern\s+(const\s+)?([A-Za-z_][\w ]*?)\s*(\*?)\s*(D_([0-9A-F]{8}))\s*(\[\s*(0x[0-9A-Fa-f]+|\d+)\s*\])?\s*;")


def read(sections, addr, n):
    for va, vsize, data in sections:
        if va <= addr and addr + n <= va + max(vsize, len(data)):
            raw = data[addr - va:addr - va + n]
            return raw + b"\0" * (n - len(raw))       # BSS a cero
    raise ValueError("0x%08X no está en ninguna sección del XBE" % addr)


def main(out):
    decls = {}
    for f in glob.glob(os.path.join(REPO, "src", "decomp", "**", "*.c"), recursive=True):
        for m in DECL.finditer(open(f).read()):
            const, typ, ptr, name, hexaddr, _, count = m.groups()
            size = 4 if ptr else SIZES.get(typ.strip(), 4)      # typedefs (p. ej. punteros a función): 4
            n = size * (int(count, 0) if count else 1)
            prev = decls.get(name)
            decls[name] = (int(hexaddr, 16), max(n, prev[1] if prev else 0), bool(const), bool(ptr))
    sections = load_xbe_sections()
    avisos = []
    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(out, "w") as f:
        f.write("/* GENERADO por tools/decomp/gen_datos.py a partir del default.xbe del usuario.\n"
                " * Contiene datos del juego original: no se versiona ni se distribuye. */\n#include <stdint.h>\n\n")
        for name, (addr, n, const, ptr) in sorted(decls.items()):
            data = read(sections, addr, n)
            if ptr and any(data):
                # Punteros del XBE (direcciones Xbox): se copian tal cual. El port nativo tendrá que
                # reubicarlos o traducir las direcciones (ver docs/decomp/README.md).
                avisos.append(name)
            body = ", ".join("0x%02X" % b for b in data)
            f.write("__attribute__((aligned(16))) %suint8_t %s[%d] = {%s};\n" % ("const " if const else "", name, n, body))
    print("%d datos del original en %s" % (len(decls), os.path.relpath(out, REPO)))
    if avisos:
        print("aviso: con direcciones Xbox dentro (pendientes de reubicar): " + ", ".join(avisos))


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "build", "generated", "xbe_datos.c"))
