// @difftest args=eax:ptr,ecx:ptr ret=u32 ignorar=a0+0xC:4 cases=4000 x87
/* 0x00162690 — inversas de la diagonal de una caja (max − min, vec4 alineados en ECX): por eje,
 * D_003B1A4C/d si |d| (fabs de la x87) supera D_003845A8, o D_003B1AEC si no (comiss). La cuarta
 * componente de out sale con basura de la pila en el original (aquí, 0). Convención: out en EAX,
 * caja en ECX. */
/* NOMBRE: (sin nombre) — inversas de la diagonal de una caja (max − min, vec4 alineados en ECX): por eje, * D_003B1A4C/d si |d| (fabs de la x87) supera D_003845A8, o D_003B1AEC si no (comiss). La cuarta * componente de out sale con basura de la pila en el original  */
#include "decomp/decomp.h"

extern const float D_003845A8, D_003B1A4C, D_003B1AEC;

uint32_t fn_00162690(uint32_t out, uint32_t b)
{
    XB_COV(710);
    XB_SIN_ENT("fn_00162690"); /* SINENT */
    float r[3], eps = D_003845A8, uno = D_003B1A4C, big = D_003B1AEC;
    int k;
    for (k = 0; k < 3; k++) {
        float d = F32(b, 0x10 + k * 4) - F32(b, k * 4);
        r[k] = eps >= x87_fabs(d) ? big : uno / d;
    }
    for (k = 0; k < 3; k++) F32(out, k * 4) = r[k];
    U32(out, 0xC) = 0;
    return out;
}

