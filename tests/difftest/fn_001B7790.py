"""0x001B7790: value a la entrada (de 24 bytes, en obj+0x2C) cuya clave es key."""
import struct

from _util import OBJ, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_001B7790.c"]
CASES = 2000
COMPARE = [(OBJ, OBJ + 0x500)]


def case(rng, x86, arm, k):
    obj = bytearray(rand_bytes(rng, 0x500))
    n = rng.choice([0, 1, 5, 20, 45, -3])
    struct.pack_into("<i", obj, 0x4AC, n)
    keys = [rng.getrandbits(32) for _ in range(45)]
    for i, kv in enumerate(keys):
        struct.pack_into("<I", obj, 0x2C + i * 0x18, kv)
    key = rng.choice(keys[:max(n, 1)]) if rng.random() < 0.8 else rng.getrandbits(32)
    value = rng.getrandbits(32)
    fill((x86, arm), OBJ, bytes(obj))
    x86.call(0x001B7790, stack_args=[value], regs={"esi": OBJ, "edi": key})
    arm.call("fn_001B7790", [OBJ, key, value])
    return True, ""
