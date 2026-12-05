// @difftest args=eax:ptr,ecx:ptr,edi:ptr,s0:idx8 ret=void campos=a2+0xC:u32,a2+8:u32,a0+0:idx4 calls=fn_00246944:ecx,al,esi
/* 0x0024699B — escribe una cadena de s0 bytes (desde ECX) en el flujo EDI llamando a fn_00246944(flujo, byte, contador) por cada byte, hasta agotar s0 o hasta que el contador [EAX] valga -1; si el flujo tiene el bit 0x40 en [edi+0xC] y [edi+8] es 0, solo suma s0 al contador. Registros: EAX = puntero al contador, ECX = búfer, EDI = flujo; s0 = longitud en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0024699B(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t n)
{
    int32_t count = (int32_t)n;
    uint32_t ebx = ecx;
    if ((U8(edi, 0xC) & 0x40) && U32(edi, 8) == 0) {
        U32(eax, 0) += n;
        return;
    }
    while (count > 0) {
        uint8_t al = U8(ebx, 0);
        count--;
        ((void (*)(uint32_t, uint32_t, uint32_t))fn_00246944)(edi, al, eax);      /* AL sin extender: el original solo lo carga en AL */
        ebx++;
        if (U32(eax, 0) == 0xFFFFFFFFu)
            break;
    }
}
