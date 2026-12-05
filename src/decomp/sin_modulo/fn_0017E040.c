// @difftest args=ecx:s32,edx:s32,eax:s32 ret=s32
/* 0x0017E040 — escala a + b según el modo (−2, 2, 4: factores D_003B1A44, D_003B1A48,
 * D_003B1A50; con truncado); D_0073A01C, si no es −1, lo sustituye.
 * Convención: modo en ECX, b en EDX, a en EAX. */
/* NOMBRE: (sin nombre) — escala a + b según el modo (−2, 2, 4: factores D_003B1A44, D_003B1A48, * D_003B1A50; con truncado); D_0073A01C, si no es −1, lo sustituye. * Convención: modo en ECX, b en EDX, a en EAX. */
#include "decomp/decomp.h"

extern const float D_003B1A44, D_003B1A48, D_003B1A50;
extern int32_t D_0073A01C;

int32_t fn_0017E040(int32_t mode, int32_t b, int32_t a)
{
    XB_COV(755);
    XB_SIN_ENT("fn_0017E040"); /* SINENT */
    int32_t v = a + b;
    if (mode == -2) v = x86_cvtt((float)v * D_003B1A44);
    else if (mode == 2) v = x86_cvtt((float)v * D_003B1A48);
    else if (mode == 4) v = x86_cvtt((float)v * D_003B1A50);
    if (D_0073A01C != -1) v = D_0073A01C;
    return v;
}
