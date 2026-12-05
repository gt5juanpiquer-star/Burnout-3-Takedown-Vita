"""0x001B4680: llamada al método virtual 0 del objeto de self->[4]."""
import struct

from _util import OBJ, SUB, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_001B4680.c"]
MOCKS = [{"name": "vmethod0", "args": ["ecx", 0, 1, 2, 3], "callee_pops": True}]
CASES = 2000
COMPARE = [(OBJ, OBJ + 0x40)]


def case(rng, x86, arm, k):
    self_ = bytearray(rand_bytes(rng, 0x40))
    struct.pack_into("<I", self_, 4, rng.choice([0, SUB]))
    fill((x86, arm), OBJ, bytes(self_))
    for w in (x86, arm):                    # obj->vtable = SUB+0x100; vtable[0] = doble de cada mundo
        w.uc.mem_write(SUB, struct.pack("<I", SUB + 0x100))
        w.uc.mem_write(SUB + 0x100, struct.pack("<I", w.mock_ptr("vmethod0")))
    a, b = rng.getrandbits(32), rng.getrandbits(32)
    x86.call(0x001B4680, stack_args=[a, b], regs={"ecx": OBJ})
    arm.call("fn_001B4680", [OBJ, a, b])
    return True, ""
