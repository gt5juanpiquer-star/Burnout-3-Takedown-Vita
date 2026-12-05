"""0x000D6A00: copia D_004084D0 a dos objetos con w = t*D_0039B670 / t*D_00384E20 (SSE)."""
import struct

from _util import OBJ, SUB, f32_bits, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_000D6A00.c"]
GLOBALS = {"D_004084D0": 0x004084D0, "D_0039B670": 0x0039B670, "D_00384E20": 0x00384E20}
CASES = 3000
COMPARE = [(SUB, SUB + 0x200)]


def case(rng, x86, arm, k):
    a, b = SUB, SUB + 0x100            # alineados a 16 (el original usa MOVAPS)
    fill((x86, arm), SUB, rand_bytes(rng, 0x200))
    fill((x86, arm), OBJ, struct.pack("<II", a, b))
    t = f32_bits(rng)
    x86.call(0x000D6A00, regs={"eax": OBJ}, fregs={"xmm0": t})
    arm.call("fn_000D6A00", [OBJ], fargs=[t])
    return True, ""
