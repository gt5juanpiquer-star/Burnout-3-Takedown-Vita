// @difftest args=edx:ptr ret=void calls=fn_0001D2E0:edi,edx:u8
/* 0x0001D5A0 — comprueba los 20 elementos con fn_0001D2E0(i, p) (p es el EDX con el que se llega),
 * guarda cada resultado en D_0044D3CB[i] y cuenta los activos en D_0044D518. Convención: p en EDX. */
/* NOMBRE: (sin nombre) — comprueba los 20 elementos con fn_0001D2E0(i, p) (p es el EDX con el que se llega), * guarda cada resultado en D_0044D3CB[i] y cuenta los activos en D_0044D518. Convención: p en EDX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0044D3CB[20];
extern uint32_t D_0044D518;

void fn_0001D5A0(uint32_t p)
{
    XB_COV(115);
    XB_SIN_ENT("fn_0001D5A0"); /* SINENT */
    int32_t i;
    D_0044D518 = 0;
    for (i = 0; i < 0x14; i++) {
        uint8_t r = fn_0001D2E0(i, p);
        D_0044D3CB[i] = r;
        if (r) D_0044D518++;
    }
}
