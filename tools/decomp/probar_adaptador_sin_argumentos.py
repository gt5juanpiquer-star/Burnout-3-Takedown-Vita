"""El adaptador de un método sin parámetros debe conservar la pila del llamador."""
import re,sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'difftest'))
from difftest import build_arm,load_xbe_sections,ArmWorld
s=Path('src/platform/vita/boot_adapt_this.c').read_text()
line=re.search(r'^static uint32_t ad_001F3490[^\n]+',s,re.M)[0]
line=line.replace('static uint32_t ad_001F3490','uint32_t virtual_noarg')
p=Path('/tmp/b3_noarg_adapter.c');p.write_text('#include <stdint.h>\ntypedef uint32_t (*adv_t)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);\nextern uint32_t fn_001F3490(void);\n'+line+'\n')
q=Path('/tmp/b3_noarg_caller.c');q.write_text('''#include <stdint.h>
extern uint32_t virtual_noarg(uint32_t);
uint32_t check_caller_stack(uint32_t seed) {
 volatile uint32_t guard[16];
 for (unsigned i=0;i<16;i++) guard[i]=seed+0x1020304u*i;
 uint32_t result=virtual_noarg(seed);
 for(unsigned i=0;i<16;i++) if(guard[i]!=seed+0x1020304u*i) return 0;
 return result==4;
}
''')
elf,syms=build_arm('noarg_adapter_stack',[str(p),str(q),'src/platform/vita/boot_lift/fn_001F3490.c'],{},[],xb=0x10000000)
arm=ArmWorld(load_xbe_sections(),elf,syms,[],xb=0x10000000)
for i in range(200):
 r=arm.call('check_caller_stack',[0x12345678+i],max_insn=10000)
 assert arm.finished and r==1,(i,'pila del llamador sobrescrita',r)
print('200 casos: resultado original 4 y pila del llamador intacta')
