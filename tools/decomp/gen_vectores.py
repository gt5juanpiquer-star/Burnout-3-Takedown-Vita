#!/usr/bin/env python3
"""
Genera build/generated/vectores_decomp.h: resultados del CÓDIGO ORIGINAL (ejecutado en el
emulador x86 a partir del default.xbe del usuario) para entradas fijas. El VPK ejecuta nuestro
código decompilado con esas mismas entradas en la Vita real y comprueba que coinciden
(src/platform/vita/decomp_selftest.c). Se genera en build/ y no se distribuye.
"""
import os
import random
import struct
import sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(REPO, "tools", "difftest"))
from difftest import HEAP, X86World, load_xbe_sections  # noqa: E402


def main(out):
    x = X86World(load_xbe_sections())
    rng = random.Random(0x5EED)
    L = ["/* GENERADO por tools/decomp/gen_vectores.py: resultados del código original. No distribuir. */",
         "#include <stdint.h>", ""]

    # GameRandom: estado tras cada uno de los 64 primeros pasos desde las semillas reales
    st = HEAP + 0x100
    x.uc.mem_write(st, struct.pack("<II", 0xFD462907, 0x02B9D6F8))
    seq = []
    for _ in range(64):
        x.run_range(0x000166B6, 0x000166DD, regs={"ebp": st - 0x2AE38})
        seq.append(struct.unpack("<II", x.uc.mem_read(st, 8)))
    L.append("static const uint32_t V_GAMERANDOM[64][2] = {%s};" % ", ".join("{0x%08X, 0x%08X}" % p for p in seq))

    # fn_001F5C80: todas las potencias de dos y los enteros de -4 a 0x90
    ins = [1 << b for b in range(31)] + list(range(-4, 0x91))
    outs = [x.call(0x001F5C80, stack_args=[v & 0xFFFFFFFF]) for v in ins]
    L.append("static const int32_t V_1F5C80_IN[%d] = {%s};" % (len(ins), ", ".join(str(v) for v in ins)))
    L.append("static const int32_t V_1F5C80_OUT[%d] = {%s};" % (len(outs), ", ".join(str(o - (1 << 32) if o >> 31 else o) for o in outs)))

    # fn_0001BBC0: índices -1..0x44 en obj->[0x29C]
    obj = HEAP + 0x1000
    res = []
    for i in range(-1, 0x45):
        x.uc.mem_write(obj + 0x29C, struct.pack("<i", i))
        x.call(0x0001BBC0, regs={"eax": obj})
        res.append(x.ret64())
    L.append("static const uint64_t V_01BBC0_OUT[%d] = {%s}; /* índices -1..0x44 */" % (len(res), ", ".join("0x%016XULL" % r for r in res)))

    # fn_0022BB60: 16 floats por 8 escalas
    src = [rng.uniform(-500, 500) for _ in range(16)]
    scales = [0.0, 1.0, -1.0, 0.5, 3.25, -7.125, rng.uniform(-10, 10), rng.uniform(-1000, 1000)]
    x.uc.mem_write(HEAP + 0x2000, b"".join(struct.pack("<f", f) for f in src))
    rows = []
    for s in scales:
        x.uc.mem_write(HEAP + 0x3000, bytes(64))
        x.call(0x0022BB60, stack_args=[HEAP + 0x2000, 16, struct.unpack("<I", struct.pack("<f", s))[0], HEAP + 0x3000])
        rows.append(struct.unpack("<16I", x.uc.mem_read(HEAP + 0x3000, 64)))
    f2b = lambda f: struct.unpack("<I", struct.pack("<f", f))[0]
    L.append("static const uint32_t V_22BB60_SRC[16] = {%s};" % ", ".join("0x%08X" % f2b(f) for f in src))
    L.append("static const uint32_t V_22BB60_SCALE[8] = {%s};" % ", ".join("0x%08X" % f2b(f) for f in scales))
    L.append("static const uint32_t V_22BB60_OUT[8][16] = {%s};" % ", ".join("{%s}" % ", ".join("0x%08X" % v for v in r) for r in rows))

    os.makedirs(os.path.dirname(out), exist_ok=True)
    open(out, "w").write("\n".join(L) + "\n")
    print("vectores del original en", os.path.relpath(out, REPO))


if __name__ == "__main__":
    main(sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "build", "generated", "vectores_decomp.h"))
