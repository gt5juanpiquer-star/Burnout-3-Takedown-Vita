"""Single Event carga directamente; World Tour conserva su comportamiento original."""
import struct,sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'difftest'))
import auto
from difftest import HEAP,build_arm,load_xbe_sections,ArmWorld
src=Path('src/decomp/sin_modulo/fn_0006BE40.c')
spec=auto.parse_tag(src.read_text())
mocks=[{'name':n,'args':a,'x86':int(n[3:],16),'callee_pops':p,'ret':0,'fret':f} for n,a,p,f,*_ in spec['calls']]
elf,syms=build_arm('single_event_sin_tutorial',[str(src)],{},[m['name'] for m in mocks],xb=0x10000000)
sections=load_xbe_sections();arm=ArmWorld(sections,elf,syms,mocks,xb=0x10000000)
for mode in [1,2,3,4]:
 for event in range(16):
  obj=HEAP+0x1000
  arm.uc.mem_write(obj+arm.xb,bytes([0xA5])*64)
  arm.uc.mem_write(0x463EB4+arm.xb,struct.pack('<I',mode))
  arm.uc.mem_write(0x45BD7C+arm.xb,struct.pack('<I',event))
  arm.uc.mem_write(0x44D580+arm.xb,bytes(0x80))
  arm.call('fn_0006BE40',[obj,3,0,0,0],max_insn=10000)
  assert arm.finished,(mode,event,'sin terminar')
  assert arm.calls==[('fn_0005EAC0',(0x463EB0,))],(mode,event,arm.calls)
  state=bytes(arm.uc.mem_read(obj+arm.xb,64))
  assert state[0x18]==0 and state[0x19:0x1B]==b'\xA5\xA5',(mode,event,state)
print('64 casos: carga directa fuera de World Tour, sin tutorial ni alterar sus banderas')
# A fresh World Tour profile still opens training; completed progress skips it.
for kind in [0,6]:
 for completed in [0,1]:
  obj,event=HEAP+0x1000,HEAP+0x2000
  for addr,data in [(obj,bytes(64)),(event,bytes(64)),(0x463EB4,struct.pack('<I',0)),(0x463FDC,struct.pack('<I',event)),(0x411FB0,struct.pack('<I',3)),(0x44D580,bytes(0x80))]:
   arm.uc.mem_write(addr+arm.xb,data)
  arm.uc.mem_write(event+0x14+arm.xb,struct.pack('<I',kind))
  arm.uc.mem_write((0x44D5A0 if kind==6 else 0x44D588)+arm.xb,struct.pack('<I',completed))
  arm.call('fn_0006BE40',[obj,3,0,0,0],max_insn=10000)
  assert arm.finished
  names=[n for n,_ in arm.calls]
  assert ('fn_00087260' in names)==(not completed),(kind,completed,arm.calls)
  assert ('fn_0005EAC0' in names)==bool(completed),(kind,completed,arm.calls)
print('4 casos World Tour: tutorial inicial conservado y omitido con progreso completado')

result=auto.run_one(str(src),sections)
print('World Tour frente al original:',result)
assert result[0]
