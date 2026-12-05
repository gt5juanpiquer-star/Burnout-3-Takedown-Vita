"""Compara el recorte de glifos del menú (1C2070) con el x86 original."""
import random, struct, sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'difftest'))
from difftest import HEAP,build_arm,load_xbe_sections,X86World,ArmWorld
mocks=[{'name':'fn_001C6D80','x86':0x1C6D80,'args':['eax'],'ret':0},
 {'name':'fn_0034E200','x86':0x34E200,'args':[0,1],'callee_pops':2,'ret':0},
 {'name':'fn_001C7AD0','x86':0x1C7AD0,'args':['eax','ecx',0,1,2],'lee':[(0,32),(1,16),(2,8),(4,32)],'ret':0}]
elf,syms=build_arm('menu_seleccion',['src/platform/vita/boot_lift/fn_001C2070.c','src/platform/vita/boot_lift/fn_000F2DB0.c'],{},[m['name'] for m in mocks],xb=0x10000000)
sections=load_xbe_sections(); x86=X86World(sections,mocks); arm=ArmWorld(sections,elf,syms,mocks,xb=0x10000000)
rng=random.Random(0xC2070)
for k in range(200):
 font,glyphs,obj,ref,text=HEAP+0x1000,HEAP+0x1400,HEAP+0x2000,HEAP+0x2100,HEAP+0x2200
 data=bytearray(0x800);struct.pack_into('<ff',data,8,1.0,1.0);struct.pack_into('<I',data,0x1C,glyphs+3*0x20)
 for i,ch in enumerate('AB '):
  struct.pack_into('<I',data,0x20+(ord(ch)&127)*4,glyphs+i*0x20)
  struct.pack_into('<7fH',data,0x400+i*0x20,0.0,0.0,8.0,12.0,0.0,0.0,9.0,ord(ch))
 s=rng.choice(['A','AB','AB AB','ABABABABABABABABAB','A B A'])
 rect=struct.pack('<8f',rng.uniform(-80,320),rng.uniform(0,400),rng.choice([40.,100.,150.,300.]),rng.choice([12.,24.,30.]),1.,1.,1.,rng.choice([0.1,0.5,1.]))
 scale=rng.choice([0.5,1.,1.2])
 for w in [x86,arm]:
  off=getattr(w,'xb',0)
  for addr,buf in [(font,data),(obj,rect),(ref,struct.pack('<IIf',font,text,scale)),(text,(s+'\0').encode('utf-16le')),(0x753320,struct.pack('<f',1.0)),(0x4A1F38,bytes(4)),(0x4A1F5C,bytes(4)),(0x49FE90,bytes(0x2000))]:w.uc.mem_write(addr+off,bytes(buf))
 xr=x86.call(0xF2DB0,stack_args=[obj,ref],max_insn=100000)
 ar=arm.call('fn_000F2DB0',[obj,ref],max_insn=100000)
 assert x86.finished and arm.finished,(k,'sin terminar')
 def comparable(calls):
  return [(name,(args[3],)+args[5:] if name=='fn_001C7AD0' else args) for name,args in calls]
 assert comparable(x86.calls)==comparable(arm.calls),(k,s,x86.calls,arm.calls)
 a=bytes(x86.uc.mem_read(0x49FE90,0x2000));b=bytes(arm.uc.mem_read(0x49FE90+arm.xb,0x2000))
 assert a==b,(k,s,'buffer de glifos distinto')
print('200 casos idénticos: efectos de selección, llamadas de dibujo y glifos')
