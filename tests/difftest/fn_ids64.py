"""0x00157A60, 0x00158980, 0x00158DA0: índice de un id de 64 bits en tablas del juego."""
import struct

SOURCES = ["src/decomp/sin_modulo/fn_00157A60.c", "src/decomp/sin_modulo/fn_00158980.c",
           "src/decomp/sin_modulo/fn_00158DA0.c"]
GLOBALS = {"D_0039DC30": 0x0039DC30, "D_0039EF80": 0x0039EF80, "D_003A0050": 0x003A0050}
TABLAS = [(0x00157A60, "fn_00157A60", 0x0039DC30, 100), (0x00158980, "fn_00158980", 0x0039EF80, 36),
          (0x00158DA0, "fn_00158DA0", 0x003A0050, 67)]
CASES = 1500
COMPARE = []


def case(rng, x86, arm, k):
    addr, name, tab, n = TABLAS[k % 3]
    if rng.random() < 0.7:                   # un id que está en la tabla
        i = rng.randrange(n)
        lo, hi = struct.unpack("<II", x86.uc.mem_read(tab + 8 * i, 8))
    else:
        lo, hi = rng.getrandbits(32), rng.getrandbits(32)
    rx = x86.call(addr, stack_args=[lo, hi])
    ra = arm.call(name, [lo, hi])
    return rx == ra, "%s(0x%08X, 0x%08X): x86=%d ARM=%d" % (name, lo, hi, rx, ra)
