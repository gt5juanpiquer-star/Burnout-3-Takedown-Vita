"""0x001B77C0: asigna value a la entrada (de 8, de 0x90 bytes) cuya clave (+0x14) es key.
Si ninguna coincide, el original escribe en NULL+0x18 (no mapeado): esos casos se omiten."""
import struct

from _util import OBJ, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_001B77C0.c"]
CASES = 2000
COMPARE = [(OBJ, OBJ + 8 * 0x90 + 0x40)]


def case(rng, x86, arm, k):
    base = bytearray(rand_bytes(rng, 8 * 0x90 + 0x40))
    keys = [rng.getrandbits(32) for _ in range(8)]
    if rng.random() < 0.3:
        keys[rng.randrange(8)] = keys[rng.randrange(8)]     # claves repetidas: gana la primera
    for i, kv in enumerate(keys):
        struct.pack_into("<I", base, 0x14 + i * 0x90, kv)
    key = rng.choice(keys)                                  # siempre hay coincidencia
    value = rng.getrandbits(32)
    fill((x86, arm), OBJ, bytes(base))
    x86.call(0x001B77C0, regs={"edx": OBJ, "edi": key, "esi": value})
    arm.call("fn_001B77C0", [OBJ, key, value])
    return True, ""
