"""GameRandom_Step (src/decomp/game/game_random.c) contra el bloque original de Game_Frame
0x000166B6-0x000166DD, que avanza el generador en [EBP+0x2AE38] / [EBP+0x2AE3C]."""
import struct

from difftest import HEAP

SOURCES = ["src/decomp/game/game_random.c"]
CASES = 3000
STATE = HEAP + 0x100                     # GameRandom {s0, s1} en la memoria común
COMPARE = [(STATE, STATE + 8)]


def case(rng, x86, arm, k):
    s0, s1 = rng.getrandbits(32), rng.getrandbits(32)
    if k == 0:
        s0, s1 = 0xFD462907, 0x02B9D6F8  # semillas reales de Game_Init
    for w in (x86, arm):
        w.uc.mem_write(STATE, struct.pack("<II", s0, s1))
    x86.run_range(0x000166B6, 0x000166DD, regs={"ebp": STATE - 0x2AE38})
    r = arm.call("GameRandom_Step", [STATE])
    x0 = struct.unpack("<I", x86.uc.mem_read(STATE, 4))[0]
    if r != x0:
        return False, "retorno 0x%08X, esperado 0x%08X (estado inicial %08X %08X)" % (r, x0, s0, s1)
    return True, ""
