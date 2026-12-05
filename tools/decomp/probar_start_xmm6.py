"""Regresión de la preparación de Select Language: ancho oculto en XMM6.
Ejecutar directamente desde el repositorio. Enlaza 1C2B50 y 1C1420 reales.
"""
import random
import struct
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
from probar_start_xmm3 import fill, OBJ, SUB
from difftest import build_arm, load_xbe_sections, X86World, ArmWorld

SOURCES = ['src/platform/vita/boot_lift/fn_001C2B50.c', 'src/decomp/sin_modulo/fn_001C1420.c']


def case(rng, x86, arm, k):
    font, glyphs, out = OBJ, OBJ + 0x400, SUB
    wrapper, pos, scale, color, text = SUB+0x100, SUB+0x200, SUB+0x220, SUB+0x240, SUB+0x300
    data = bytearray(0x800)
    struct.pack_into('<ff', data, 8, 1.0, 1.0)
    struct.pack_into('<I', data, 0x1C, glyphs+3*0x20)
    for i, ch in enumerate('AB '):
        struct.pack_into('<I', data, 0x20+(ord(ch)&127)*4, glyphs+i*0x20)
        struct.pack_into('<7fH', data, 0x400+i*0x20, 0., 0., 8., 12., 0., 0., 9., ord(ch))
    fill((x86, arm), font, data)
    fill((x86, arm), SUB, bytes(0x500))
    fill((x86, arm), wrapper+8, struct.pack('<ffI',1.,1.,font))
    fill((x86, arm), pos, struct.pack('<4f',100.,150.,0.,0.))
    fill((x86, arm), scale, struct.pack('<4f',.5,.5,1.,1.))
    fill((x86, arm), color, struct.pack('<4f',1.,1.,1.,1.))
    s=rng.choice(['A','AB','AB AB','A B A','ABABABAB'])
    fill((x86, arm), text, (s+'\0').encode('utf-16le'))
    width=rng.choice([20.,40.,100.,300.])
    args=[pos,scale,color,text,wrapper,0x67,0]
    xr=x86.call(0x1C2B50,regs={'esi':out},stack_args=args,fregs={'xmm6':width},max_insn=100000)
    ar=arm.call('fn_001C2B50',[out]+args,fargs=[width],max_insn=100000)
    assert x86.finished and arm.finished and xr==ar,(k,width,s,xr,ar,x86.finished,arm.finished)
    assert bytes(x86.uc.mem_read(out,0x40))==bytes(arm.uc.mem_read(out+arm.xb,0x40)),(k,width,s,'estructura distinta')


if __name__=='__main__':
    sections=load_xbe_sections()
    elf,syms=build_arm('start_xmm6',SOURCES,{'xb_xm0_ret':SUB+0x600},[],xb=0x10000000)
    x86=X86World(sections);arm=ArmWorld(sections,elf,syms,[],xb=0x10000000)
    rng=random.Random(0xB3)
    for k in range(200):case(rng,x86,arm,k)
    print('200 casos idénticos: retorno y estructura de texto, incluidas escala y anchura')
