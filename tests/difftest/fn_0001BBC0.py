"""0x0001BBC0: id de 64 bits de la tabla D_003A0050 según obj->[0x29C]."""
import struct

from _util import OBJ, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_0001BBC0.c"]
GLOBALS = {"D_003A0050": 0x003A0050}
CASES = 2000
COMPARE = [(OBJ, OBJ + 0x400)]


def case(rng, x86, arm, k):
    obj = bytearray(rand_bytes(rng, 0x400))
    # -1, dentro, límites, por encima, y negativos pequeños (el original lee D_003A0050[i] sin comprobar)
    i = rng.choice([-1, rng.randrange(0x43), 0x42, 0x43, rng.randrange(-100, 1000), rng.getrandbits(31)])
    struct.pack_into("<i", obj, 0x29C, i)
    fill((x86, arm), OBJ, bytes(obj))
    x86.call(0x0001BBC0, regs={"eax": OBJ})
    arm.call("fn_0001BBC0", [OBJ])
    return x86.ret64() == arm.ret64(), "i=%d x86=0x%016X ARM=0x%016X" % (i, x86.ret64(), arm.ret64())
