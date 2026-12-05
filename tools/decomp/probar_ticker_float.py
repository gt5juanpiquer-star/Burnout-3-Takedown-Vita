"""Regresión C9C10: s3 debe llegar por VFP desde CAC90, sin perder su valor."""
import random, struct, sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parent))
from probar_start_xmm3 import fill, OBJ, SUB
from difftest import load_xbe_sections,build_arm,X86World,ArmWorld

if __name__=='__main__':
    mocks=[{'name':'fn_001C13A0','x86':0x1C13A0,'args':['edx','edi'],'fret':'f32','ret':0x40A00000}]
    secs=load_xbe_sections()
    elf,syms=build_arm('ticker_float',['src/platform/vita/boot_lift/fn_000C9C10.c'],{'xb_xm0_ret':SUB+0x600},[m['name'] for m in mocks],xb=0x10000000)
    x=X86World(secs,mocks);a=ArmWorld(secs,elf,syms,mocks,xb=0x10000000)
    rng=random.Random(0xB3)
    for k in range(1000):
        for addr,v in ((0x570C00,100.),(0x570C20,320.),(0x570C34,580.)):
            fill((x,a),addr,struct.pack('<f',v))
        fill((x,a),0x4D6540,struct.pack('<I',OBJ))
        fill((x,a),SUB,bytes(0x80))
        s1=rng.randrange(2);s2=rng.randrange(2);period=rng.uniform(.01,40.)
        bits=struct.unpack('<I',struct.pack('<f',period))[0]
        x.call(0xC9C10,regs={'esi':SUB},stack_args=[OBJ+0x100,s1,s2,bits])
        a.call('fn_000C9C10',[SUB,OBJ+0x100,s1,s2],fargs=[period])
        assert x.finished and a.finished and x.calls==a.calls,k
        assert bytes(x.uc.mem_read(SUB,0x40))==bytes(a.uc.mem_read(SUB+a.xb,0x40)),k
    print('1000 casos idénticos: argumentos de medición y estructura del ticker')
