"""Compara la matriz de rotación original con C ARM; EDX es el destino oculto."""
import random
import struct
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'difftest'))
from difftest import HEAP, build_arm, load_xbe_sections, X86World, ArmWorld
sources = ['src/platform/vita/boot_lift/fn_'+name+'.c' for name in ['001CF7A4','001CF85C','001CF473']]
elf, syms = build_arm('camera_edx', sources, {}, [], xb=0x10000000)
sections = load_xbe_sections()
x86 = X86World(sections)
arm = ArmWorld(sections, elf, syms, [], xb=0x10000000)
rng = random.Random(0xCF7A4)
for k in range(200):
    src, dst = HEAP+0x1000, HEAP+0x2000
    values = [rng.uniform(-1,1) for _ in range(3)] + [rng.uniform(-3,3)]
    for w in [x86, arm]:
        offset = getattr(w, 'xb', 0)
        w.uc.mem_write(src+offset, struct.pack('<4f', *values))
        w.uc.mem_write(dst+offset, bytes([0xA5])*96)
    xr = x86.call(0x1CF7A4, regs={'eax':src, 'edx':dst}, max_insn=10000)
    ar = arm.call('fn_001CF7A4', [src,dst], max_insn=10000)
    assert x86.finished and arm.finished, (k,'sin terminar')
    assert xr == ar == dst, (k,hex(xr),hex(ar))
    a=bytes(x86.uc.mem_read(dst,96)); b=bytes(arm.uc.mem_read(dst+arm.xb,96))
    assert a == b, (k,struct.unpack('<16f',a[:64]),struct.unpack('<16f',b[:64]))
print('200 casos idénticos: retorno, matriz y 32 bytes de guarda del destino')
