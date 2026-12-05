// @difftest args=eax:ptr ret=void campos=a0+0x1A18:ptr,a0+0x2478:u32 calls=fn_00351830:s0:pop|fn_00351260:edi
/* 0x003513F0 — toma el subobjeto de +0x1A18 (o su campo +0x14 si no es nulo), le copia +0x2C en
 * +8, llama a fn_00351830(sub, 0) guardando el retorno en +0x1974[+0x2478 & 1] y, si +0x1DE0 no es
 * nulo, llama a fn_00351260(+0x1DE0). Convención: objeto en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003513F0(uint32_t o)
{
    uint32_t a, c;
    a = U32(o, 0x1A18);
    c = U32(a, 0x14);
    if (c != 0) a = c;
    U32(a, 8) = U32(o, 0x2C);
    U32(o, (U32(o, 0x2478) & 1u) * 4u + 0x1974) = fn_00351830(0);
    a = U32(o, 0x1DE0);
    if (a != 0) fn_00351260(o);
}
