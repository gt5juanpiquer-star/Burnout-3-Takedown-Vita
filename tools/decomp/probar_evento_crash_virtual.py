"""The Crash frontend handler must receive its stack event after discarding this."""
import re,struct,sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'difftest'))
from difftest import HEAP,build_arm,load_xbe_sections,X86World,ArmWorld
s=Path('src/platform/vita/boot_adapt_this.c').read_text()
m=re.search(r'^static uint32_t ad_00066E00[^\n]+',s,re.M)
body=m[0].replace('static uint32_t ad_00066E00','uint32_t crash_virtual') if m else 'uint32_t crash_virtual(uint32_t self,uint32_t a,uint32_t b,uint32_t c,uint32_t d){fn_00066E00(self,a,b,c);return 0;}'
p=Path('/tmp/b3_crash_event_wrapper.c');p.write_text('#include <stdint.h>\nextern void fn_00066E00(uint32_t,uint32_t,uint32_t,uint32_t);\n'+body+'\n')
mocks=[dict(name='fn_00073CE0',x86=0x73CE0,args=[0],callee_pops=1,ret=0)]
elf,syms=build_arm('crash_virtual',[str(p),'src/decomp/sin_modulo/fn_00066E00.c'],{},[x['name'] for x in mocks],xb=0x10000000)
secs=load_xbe_sections(); x=X86World(secs,mocks);a=ArmWorld(secs,elf,syms,mocks,xb=0x10000000)
for k in range(200):
 event=[3,0,1,2,4,5][k%6]; args=[event,k,0,k+1];self=HEAP+0x1000
 x.call(0x66E00,regs={'ecx':self},stack_args=args,max_insn=10000)
 a.call('crash_virtual',[self]+args,max_insn=10000)
 assert x.finished and a.finished and x.calls==a.calls,(k,event,x.calls,a.calls)
print('200 casos idénticos: entrada virtual a Crash y llamada de carga')

# The adjacent race loading page also ignores ECX in the original.
m=re.search(r'^static uint32_t ad_00066D70[^\n]+',Path('src/platform/vita/boot_adapt_this.c').read_text(),re.M)
assert m, 'falta adaptador de la pantalla de carga'
p=Path('/tmp/b3_race_event_wrapper.c');p.write_text('#include <stdint.h>\nextern void fn_00066D70(uint32_t,uint32_t,uint32_t,uint32_t);\n'+m[0].replace('static uint32_t ad_00066D70','uint32_t race_virtual')+'\n')
mocks=[dict(name='fn_000724D0',x86=0x724D0,args=['eax','ecx',0],callee_pops=1,ret=0)]
elf,syms=build_arm('race_load_virtual',[str(p),'src/decomp/sin_modulo/fn_00066D70.c'],{},[m['name'] for m in mocks],xb=0x10000000)
x=X86World(secs,mocks);a=ArmWorld(secs,elf,syms,mocks,xb=0x10000000)
for k in range(200):
 event=[2,0,1,4,5][k%5];args=[event,k,0,k+1];self=HEAP+0x1000
 for w in (x,a):
  off=getattr(w,'xb',0)
  w.uc.mem_write(0x4D573C+off,struct.pack('<I',0xFFFFFFFF if k%4==0 else k))
  w.uc.mem_write(0x4D5744+off,struct.pack('<I',0xABCDEF00+k))
 x.call(0x66D70,regs={'ecx':self},stack_args=args,max_insn=10000)
 a.call('race_virtual',[self]+args,max_insn=10000)
 assert x.finished and a.finished and x.calls==a.calls,(k,'carga',x.calls,a.calls)
 assert bytes(x.uc.mem_read(0x4D5744,4))==bytes(a.uc.mem_read(0x104D5744,4)),(k,'bandera de carga')
print('200 casos idénticos: entrada virtual de carga y bandera de reinicio')
