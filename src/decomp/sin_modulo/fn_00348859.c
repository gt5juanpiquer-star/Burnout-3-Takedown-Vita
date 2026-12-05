// @difftest args=ecx:ptr ret=u32 calls=fn_00341AAD:ecx
/* 0x00348859 — inicializa campos en +0xA68 (+0, +8, +0xC), llama a fn_00341AAD y guarda
 * su retorno en +0xA7C. Devuelve 0. Convención: objeto en ECX; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00348859(uint32_t o)
{
    U32(o, 0xA68) = 0;
    U32(o, 0xA70) = 0xFFFFFFFFu;
    U32(o, 0xA74) = 0x00347E39;
    U32(o, 0xA7C) = fn_00341AAD(o);
    return 0;
}

