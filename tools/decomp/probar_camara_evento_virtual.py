"""Regresión: una llamada virtual debe descartar this antes de 168D80 nativa."""
import random,struct,sys,re
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'difftest'))
from difftest import HEAP,build_arm,load_xbe_sections,X86World,ArmWorld
p=Path('src/platform/vita/boot_adapt_this.c').read_text()
m=re.search(r'^static uint32_t ad_00168D80[^\n]+',p,re.M)
wrapper=Path('/tmp/b3_camera_virtual_wrapper.c')
body=m[0].replace('static uint32_t ad_00168D80','uint32_t camera_virtual') if m else 'uint32_t camera_virtual(uint32_t self,uint32_t a,uint32_t b,uint32_t c,uint32_t d) { fn_00168D80(self,a,b,c); return 0; }'
wrapper.write_text('#include <stdint.h>\nextern void fn_00168D80(uint32_t,uint32_t,uint32_t,uint32_t);\n'+body+'\n')
mocks=[{'name':'fn_00168EC0','x86':0x168EC0,'args':['eax'],'ret':0}, {'name':'fn_00167380','x86':0x167380,'args':['eax'],'ret':0}, {'name':'fn_000147A0','x86':0x147A0,'args':[0,1,2,'edi'],'callee_pops':3,'ret':0}]
elf,syms=build_arm('camera_virtual',[str(wrapper),'src/decomp/sin_modulo/fn_00168D80.c'],{},[m['name'] for m in mocks],xb=0x10000000)
secs=load_xbe_sections(); x86=X86World(secs,mocks);arm=ArmWorld(secs,elf,syms,mocks,xb=0x10000000)
rng=random.Random(0x168D80)
for k in range(200):
 self,obj=HEAP+0x1000,HEAP+0x2000
 event=[4,2,3,5][k%4]; subtype=0x0F; extra=rng.randrange(100)
 for w in [x86,arm]:
  off=getattr(w,'xb',0)
  for addr,data in [(obj,bytes(0x1000)),(0x753130,b'\1'),(0x47A4F2,b'\1')]:w.uc.mem_write(addr+off,data)
 x86.call(0x168D80,regs={'ecx':self},stack_args=[event,obj,subtype,extra],max_insn=10000)
 arm.call('camera_virtual',[self,event,obj,subtype,extra],max_insn=10000)
 assert x86.finished and arm.finished,(k,'sin terminar')
 assert x86.calls==arm.calls,(k,event,x86.calls,arm.calls)
 assert bytes(x86.uc.mem_read(obj,0x1000))==bytes(arm.uc.mem_read(obj+arm.xb,0x1000)),k
print('200 casos idénticos: eventos virtuales de cámara, llamadas y memoria')
