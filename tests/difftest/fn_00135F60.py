"""0x00135F60: suelta los objetos enlazados en obj->[0x158] y obj->[0x15C]."""
import struct

from _util import OBJ, SUB, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_00135F60.c"]
GLOBALS = {"D_003B1A44": 0x003B1A44}
CASES = 2000
COMPARE = [(OBJ, OBJ + 0x200), (SUB, SUB + 0x200)]


def case(rng, x86, arm, k):
    obj = bytearray(rand_bytes(rng, 0x200))
    struct.pack_into("<I", obj, 0x158, rng.choice([0, SUB]))
    struct.pack_into("<I", obj, 0x15C, rng.choice([0, SUB + 0x100, SUB]))
    fill((x86, arm), OBJ, bytes(obj))
    fill((x86, arm), SUB, rand_bytes(rng, 0x200))
    x86.call(0x00135F60, regs={"eax": OBJ})
    arm.call("fn_00135F60", [OBJ])
    return True, ""
