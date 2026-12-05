"""Utilidades comunes para las pruebas diferenciales."""
import struct

from difftest import HEAP


def fill(worlds, addr, data):
    for w in worlds:
        w.uc.mem_write(addr, data)


def rand_bytes(rng, n):
    return bytes(rng.getrandbits(8) for _ in range(n))


def f32_bits(rng):
    """Float aleatorio 'interesante': normal (de 2^-60 a 2^60), cero, uno, infinito o NaN.

    No se generan valores que den resultados denormales: el juego trabaja con denormales a
    cero (_DN_FLUSH en main), pero el emulador x86 (Unicorn/QEMU 5) no implementa FTZ/DAZ en
    SSE y daría el denormal. El ARM (FPSCR.FZ) sí se comporta como la Xbox real.
    """
    k = rng.randrange(10)
    if k == 0:
        return rng.choice([0.0, -0.0, 1.0, -1.0, float("inf"), float("-inf"), float("nan")])
    if k <= 3:
        exp = rng.randrange(127 - 60, 127 + 60)
        bits = (rng.getrandbits(1) << 31) | (exp << 23) | rng.getrandbits(23)
        return struct.unpack("<f", struct.pack("<I", bits))[0]
    return rng.uniform(-1e4, 1e4)


OBJ = HEAP + 0x1000       # objeto principal de la prueba
SUB = HEAP + 0x4000       # objetos secundarios
