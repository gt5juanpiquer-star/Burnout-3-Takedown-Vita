"""0x0020BFD0: copia de vector a dst+0x38."""
from _util import OBJ, SUB, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_0020BFD0.c"]
CASES = 1000
COMPARE = [(OBJ, OBJ + 0x80), (SUB, SUB + 0x10)]


def case(rng, x86, arm, k):
    fill((x86, arm), OBJ, rand_bytes(rng, 0x80))
    fill((x86, arm), SUB, rand_bytes(rng, 0x10))
    x86.call(0x0020BFD0, stack_args=[OBJ, SUB])
    arm.call("fn_0020BFD0", [OBJ, SUB])
    return True, ""
