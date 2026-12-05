// @difftest ret=u32 globales=D_0035FEE8:ptr campos=D_0035FEE8+0x1A08:ptr calls=fn_0034CC00:s0:pop
/* 0x0034D770 — obtiene e incrementa la referencia del recurso actual (D_0035FEE8->+0x1A08): si el
 * contador bajo (16 bits bajos de +0) es 0 y el tipo (+0 & 0x70000) es 0x50000, si tiene objeto
 * asociado en +0x14 llama a fn_0034CC00; incrementa +0 y devuelve el puntero.
 * Convención: sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034D770(void)
{
    uint32_t ecx = U32(U32(0x0035FEE8, 0), 0x1A08);
    uint32_t eax;
    if (!ecx) return 0;
    eax = U32(ecx, 0);
    if ((eax & 0xFFFFu) == 0 && (eax & 0x70000u) == 0x50000u) {
        uint32_t p = U32(ecx, 0x14);
        if (p) ((void (*)(uint32_t))fn_0034CC00)(p);
    }
    U32(ecx, 0) += 1;
    return ecx;
}
