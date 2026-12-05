"""0x00062B70: búsqueda de clave en obj->ids (+0x34C) con contador int8 (+0x364)."""
import struct

from _util import OBJ, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_00062B70.c"]
CASES = 3000
COMPARE = [(OBJ, OBJ + 0x400)]


def case(rng, x86, arm, k):
    obj = bytearray(rand_bytes(rng, 0x400))
    n = rng.choice([rng.randrange(0, 12), rng.randrange(-128, 128)])
    struct.pack_into("<b", obj, 0x364, n)
    ids = [rng.randrange(-3, 6) for _ in range(12)]
    for j, v in enumerate(ids):
        struct.pack_into("<i", obj, 0x34C + 4 * j, v)
    key = rng.choice([-1, rng.randrange(-3, 6), rng.getrandbits(32) - (1 << 31), 0x7FFFFFFF])
    mode = rng.choice([0, 0, 1, rng.getrandbits(8)])
    fill((x86, arm), OBJ, bytes(obj))
    rx = x86.call(0x00062B70, regs={"al": mode, "esi": OBJ, "edi": key})
    ra = arm.call("fn_00062B70", [mode, OBJ, key])
    return rx == ra, "mode=%d n=%d key=%d x86=%d ARM=%d" % (mode, n, key, rx, ra)
