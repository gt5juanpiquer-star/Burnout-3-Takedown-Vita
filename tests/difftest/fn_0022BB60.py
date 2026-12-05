"""0x0022BB60: dst[i] = scale * src[i] (x87 con precisión de 24 bits)."""
import struct

from _util import OBJ, SUB, f32_bits, fill

SOURCES = ["src/decomp/sin_modulo/fn_0022BB60.c"]
CASES = 2000
COMPARE_F32 = [(SUB, SUB + 0x100)]   # floats: NaN == NaN (diferencia x86/ARM del NaN indefinido)


def case(rng, x86, arm, k):
    n = rng.choice([0, 1, 3, 4, 5, 8, 13, 31, 32, rng.randrange(-5, 33)])
    src = b"".join(struct.pack("<f", f32_bits(rng)) for _ in range(64))
    fill((x86, arm), OBJ, src)
    fill((x86, arm), SUB, bytes(0x100))
    scale = f32_bits(rng)
    sbits = struct.unpack("<I", struct.pack("<f", scale))[0]
    x86.call(0x0022BB60, stack_args=[OBJ, n, sbits, SUB])
    arm.call("fn_0022BB60", [OBJ, n, SUB], fargs=[scale])
    return True, ""
