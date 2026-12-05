"""0x0018C270: guarda value/flag y traduce kind a un código en obj->[0x57C]."""
from _util import OBJ, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_0018C270.c"]
CASES = 2000
COMPARE = [(OBJ, OBJ + 0x600)]


def case(rng, x86, arm, k):
    fill((x86, arm), OBJ, rand_bytes(rng, 0x600))
    kind = rng.choice([rng.randrange(0, 8), rng.getrandbits(32)])
    value, flag = rng.getrandbits(32), rng.getrandbits(32)
    x86.call(0x0018C270, stack_args=[flag], regs={"eax": OBJ, "ecx": kind, "edx": value})
    arm.call("fn_0018C270", [OBJ, kind, value, flag & 0xFF])
    return True, ""
