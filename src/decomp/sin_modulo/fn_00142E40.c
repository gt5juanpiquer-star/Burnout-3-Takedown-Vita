// @difftest args=esi:ptr ret=void calls=fn_001CC7A0:eax,edi:lee1.44|fn_00142C50:edi mascara=fn_001CC7A0.1:0 campos=a0+0:ptr,a0+0x38:idxm8
/* 0x00142E40 — actualiza las dos voces del motor de o: sin revoluciones (+0x38 <= 0) las suelta
 * (fn_00142C50); si no, prepara en un local (pila Xbox) una petición con la posición y la velocidad
 * (+0xB0) del coche (+0 → chasis +0x204 → +0x30), valores por defecto (D_003B1A7C, D_003B1A80,
 * D_003B1A78, D_003B1A74, +0x40 = −1) y volumen min(max(+0x38 · D_003B1BF8, 0), D_0039CFC0)
 * (maxss/minss), y la aplica a las voces +0x4C y +0x50 (fn_001CC7A0). Convención: o en ESI. */
/* NOMBRE: (sin nombre) — actualiza las dos voces del motor de o: sin revoluciones (+0x38 <= 0) las suelta * (fn_00142C50); si no, prepara en un local (pila Xbox) una petición con la posición y la velocidad * (+0xB0) del coche (+0 → chasis +0x204 → +0x30), valores p */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_0039CFC0, D_003B1BF8;

void fn_00142E40(uint32_t o)
{
    XB_COV(550);
    XB_SIN_ENT("fn_00142E40"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), p, c;
    int32_t n;
    float u = D_003B1A7C, w = D_003B1A80, v;
    F32(l, 0) = u;
    F32(l, 4) = u;
    F32(l, 8) = u;
    F32(l, 0x28) = u;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    U32(l, 0x18) = 0;
    F32(l, 0x1C) = w;
    F32(l, 0x20) = w;
    F32(l, 0x24) = w;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    p = U32(U32(o, 0), 0x204) + 0x30;
    F32(l, 0) = F32(p, 0);
    F32(l, 4) = F32(p, 4);
    n = S32(o, 0x38);
    F32(l, 8) = F32(p, 8);
    if (n <= 0) {
        xb_local_fin(sp);
        fn_00142C50(o);
        return;
    }
    v = (float)n * D_003B1BF8;
    F32(l, 0x1C) = v;
    v = v > 0.0f ? v : 0.0f;
    v = v < D_0039CFC0 ? v : D_0039CFC0;
    F32(l, 0x1C) = v;
    c = U32(o, 0);
    F32(l, 0xC) = F32(c, 0xB0);
    F32(l, 0x10) = F32(c, 0xB4);
    F32(l, 0x14) = F32(c, 0xB8);
    fn_001CC7A0(U32(o, 0x4C), l);
    fn_001CC7A0(U32(o, 0x50), l);
    xb_local_fin(sp);
}
