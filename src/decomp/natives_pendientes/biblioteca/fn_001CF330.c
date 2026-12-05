// @difftest args=eax:ptr ret=u32 campos=a0+0x248:ptr calls=fn_002F64B0:s0,s1:pop cases=1500 min=150
/* 0x001CF330 — inicializa una tabla de modos en el objeto (+0x5C..+0x7C), +0x98 apunta a +0x54, y llama a fn_002F64B0([obj+0x248], obj+0x94) (stdcall).
 * Convención: objeto en EAX (argumento oculto), retorno = el del llamado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001CF330(uint32_t o)
{
    uint32_t ecx = o + 0x54, edx = o + 0x94;
    U32(o, 0x5C) = 1;
    U32(o, 0x64) = 4;
    U32(o, 0x6C) = 5;
    U32(o, 0x74) = 2;
    U32(o, 0x7C) = 3;
    U32(o, 0x98) = ecx;
    uint32_t a = U32(o, 0x248);
    U32(ecx, 0) = 0;
    U32(edx, 0) = 6;
    return ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_002F64B0)(a, edx);
}
