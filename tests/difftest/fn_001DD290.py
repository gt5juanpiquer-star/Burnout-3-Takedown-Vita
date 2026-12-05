"""0x001DD290: tamaño en bytes de un nivel de mipmap de una superficie."""
import struct

from _util import OBJ, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_001DD290.c"]
GLOBALS = {"D_00759648": 0x00759648}
CASES = 4000
COMPARE = [(OBJ, OBJ + 0x40)]


def case(rng, x86, arm, k):
    obj = bytearray(rand_bytes(rng, 0x40))
    struct.pack_into("<ii", obj, 0x0C, rng.choice([1, 2, 64, 256, 512, 1024, rng.getrandbits(31), -rng.getrandbits(20)]),
                     rng.choice([1, 4, 128, 256, rng.getrandbits(31)]))
    struct.pack_into("<i", obj, 0x14, rng.choice([8, 16, 32, rng.getrandbits(32) - (1 << 31)]))
    base = rng.choice([0, 0x100])            # D_00759648: desplazamiento de la tabla de formatos
    fmt = rng.choice([0, 0x0C, 0x0E, 0x0F, rng.getrandbits(8)])
    fill((x86, arm), OBJ, bytes(obj))
    fill((x86, arm), 0x00759648, struct.pack("<I", base))
    fill((x86, arm), base + OBJ + 0x11, bytes([fmt]))
    level = rng.choice([0, 1, 2, 5, 9, rng.getrandbits(8)])
    rx = x86.call(0x001DD290, stack_args=[OBJ, level])
    ra = arm.call("fn_001DD290", [OBJ, level])
    return rx == ra, "fmt=%d level=%d x86=%d ARM=%d" % (fmt, level, rx, ra)
