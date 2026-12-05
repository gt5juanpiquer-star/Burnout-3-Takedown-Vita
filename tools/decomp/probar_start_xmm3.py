"""Regresión Start: XMM3 debe llegar a 1C1420 al calcular el final de línea.

Se ejecutan ambas funciones reales, sin mock del cálculo de texto. La versión
que perdía XMM3 no termina y sobrescribe los buffers de glifos.
"""
import struct
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parents[2] / 'tools/difftest'))
from difftest import HEAP
OBJ, SUB = HEAP + 0x1000, HEAP + 0x4000

def fill(worlds, addr, data):
    for w in worlds:
        w.uc.mem_write(addr + getattr(w, 'xb', 0), bytes(data))

SOURCES = ["src/platform/vita/boot_lift/fn_001C2CA0.c",
           "src/decomp/sin_modulo/fn_001C1420.c"]
CASES = 200
COMPARE = [(SUB, SUB + 0x100), (0x49FE90, 0x4A1E70)]


def case(rng, x86, arm, k):
    font, glyphs, scale, pos, ref, text = OBJ, OBJ + 0x400, SUB, SUB + 0x20, SUB + 0x40, SUB + 0x80
    data = bytearray(0x800)
    struct.pack_into('<ff', data, 8, 1.0, 1.0)
    struct.pack_into('<I', data, 0x1C, glyphs + 3 * 0x20)
    for i, ch in enumerate('AB '):
        struct.pack_into('<I', data, 0x20 + (ord(ch) & 127) * 4, glyphs + i * 0x20)
        struct.pack_into('<7fH', data, 0x400 + i * 0x20, 0.0, 0.0, 8.0, 12.0, 0.0, 0.0, 9.0, ord(ch))
    fill((x86, arm), font, data)
    fill((x86, arm), SUB, bytes(0x100))
    fill((x86, arm), scale, struct.pack('<ff', 1.0, 1.0))
    fill((x86, arm), pos, struct.pack('<4f', 100.0, 150.0, 400.0, 200.0))
    fill((x86, arm), ref, struct.pack('<I', text))
    s = rng.choice(['A', 'AB', 'AB AB', 'A B A', 'ABABABAB'])
    fill((x86, arm), text, (s + '\0').encode('utf-16le'))
    fill((x86, arm), 0x49FE90, bytes(0x2000))
    width = rng.choice([20.0, 40.0, 100.0, 300.0])
    align = rng.choice([0.0, 0.5, 1.0])
    stack = [pos, ref, struct.unpack('<I', struct.pack('<f', align))[0], 0x67] + [0] * 8
    xr = x86.call(0x1C2CA0, regs={'eax': scale, 'ecx': font}, stack_args=stack,
                  fregs={'xmm0': 1.0, 'xmm3': width}, max_insn=100000)
    ar = arm.call('fn_001C2CA0', [scale, font] + stack, fargs=[1.0, width], max_insn=100000)
    return x86.finished and arm.finished and xr == ar, 'width=%g text=%r x86=%X ARM=%X finished=%s/%s' % (width, s, xr, ar, x86.finished, arm.finished)


if __name__ == '__main__':
    import random
    from difftest import build_arm, load_xbe_sections, X86World, ArmWorld
    sections = load_xbe_sections()
    # Bases distintas para las pilas nativa y Xbox, como en el banco auto.py.
    elf, syms = build_arm('start_xmm3', SOURCES, {}, [], xb=0x10000000)
    x86 = X86World(sections)
    arm = ArmWorld(sections, elf, syms, [], xb=0x10000000)
    rng = random.Random(0xB3)
    for k in range(CASES):
        ok, detail = case(rng, x86, arm, k)
        assert ok, (k, detail)
        for lo, hi in COMPARE:
            assert bytes(x86.uc.mem_read(lo, hi-lo)) == bytes(arm.uc.mem_read(lo+arm.xb, hi-lo)), (k, hex(lo), detail)
    print('%d casos idénticos: retorno, avance de cadena y buffers de posiciones/UV' % CASES)
