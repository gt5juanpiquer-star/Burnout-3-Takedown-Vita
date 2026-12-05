// @difftest args=s0:u32 ret=u32 globales=D_0035FEEC:u32 calls=fn_003579E8::ptr
/* 0x0035BEB0 — cuenta elementos de una lista que cumplen filtros de bits y devuelve count * 4.
 * Inicializa el global de flags en 0x0035FEEC mediante llamada indirecta si es cero.
 * Convención: stdcall con 1 argumento en la pila (ret 4), resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_0036BCF4_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0035BEB0(uint32_t a0)
{
    uint32_t count = 0;
    uint32_t esi = fn_003579E8();
    uint32_t edi = U32(0x0035FEEC, 0);

    (void)a0;

    if (!edi) {
        XFN(fn_0036BCF4_t, U32(0x0036BCF4, 0))(edi, 6, edi, 0x0035FEEC);
        edi = U32(0x0035FEEC, 0);
    }

    uint32_t eax = U32(esi, 0);
    uint32_t ecx = eax & 0xFF;
    uint32_t edx = edi & 0xFF;
    uint32_t ebx = edi & 0xC00000;
    uint32_t ebp_val = edi & 0xE0000;

    do {
        if ((edx != 4 || !(eax & 0x60000)) && (eax & 0x10000)) {
            if (!(edi & 0x10000)) {
                goto siguiente;
            }
        }

        if (!(ebx & eax)) {
            goto siguiente;
        }

        if (edx == 4 && !(ebp_val & eax) && (eax & 0xE0000)) {
            goto siguiente;
        }

        count++;

siguiente:
        esi += 0xC;
        eax = U32(esi, 0);
    } while ((eax & 0xFF) == ecx);

    return count << 2;
}
