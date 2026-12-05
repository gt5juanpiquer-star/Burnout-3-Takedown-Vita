// @difftest args=eax:ptr ret=s32
/* 0x001538C0 — cantidad: si obj+0x538 es 0, trunc(obj+8 · D_005A8DB8); si no, el producto
 * +0x238 · +0x20 del objeto de +0x53C (0 si no hay). Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — when expired: if FUN_00153580() < 20000 (song position) || just started — under 20000 on `FUN_00153580()` re-arms the cooldown instead. */
#include "decomp/decomp.h"

extern float D_005A8DB8;

int32_t fn_001538C0(uint32_t o)
{
    XB_COV(634);
    XB_SIN_ENT("fn_001538C0"); /* SINENT */
    uint32_t p;
    if (U8(o, 0x538) == 0) return x86_cvtt((float)S32(o, 8) * D_005A8DB8);
    p = U32(o, 0x53C);
    if (p) return S32(p, 0x238) * S32(p, 0x20);
    return 0;
}
