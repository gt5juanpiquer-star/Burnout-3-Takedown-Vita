"""0x00215FD0: reparto de eventos a las 32 entradas {tipo, función, dato} de self+0x1108."""
import struct

from _util import OBJ, SUB, fill, rand_bytes

SOURCES = ["src/decomp/sin_modulo/fn_00215FD0.c"]
MOCKS = [{"name": "handler", "args": [0, 1, 2], "callee_pops": False}]
CASES = 2000
COMPARE = [(SUB, SUB + 0x20)]


def case(rng, x86, arm, k):
    tipo = rng.choice([-1, 0, 3, 5, 6, rng.randrange(0, 6), rng.getrandbits(32) - (1 << 31)])
    ctx = bytearray(rand_bytes(rng, 0x20))
    struct.pack_into("<i", ctx, 4, tipo)
    fill((x86, arm), SUB, bytes(ctx))
    ent = [(rng.choice([tipo, rng.randrange(-1, 7)]), rng.getrandbits(32)) for _ in range(32)]
    for w in (x86, arm):
        tabla = b"".join(struct.pack("<iII", t, w.mock_ptr("handler"), d) for t, d in ent)
        w.uc.mem_write(OBJ + 0x1108, tabla)
    x86.call(0x00215FD0, stack_args=[OBJ], regs={"edi": SUB})
    arm.call("fn_00215FD0", [OBJ, SUB])
    return True, ""
