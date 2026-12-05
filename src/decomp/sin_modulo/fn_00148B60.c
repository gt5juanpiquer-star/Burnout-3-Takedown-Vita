// @difftest args=esi:ptr,s0:f32 ret=void calls=fn_000173D0:eax:u8|fn_001CC7A0:eax,edi:lee1.71 mascara=fn_001CC7A0.1:0 campos=a0+0:ptr,a0+0xD0:ptr x87
/* 0x00148B60 — actualiza la voz del turbo del coche o (+0xC4) con la ganancia g: prepara en un local
 * (pila Xbox) una petición con la posición +0xB0, valores por defecto (D_003B1A80, D_003B1A7C,
 * D_003B1A78 —D_003A2BC8 en el modo fn_000173D0(D_004A7560)—, D_003B1A74, +0x40 = −1), volumen
 * max(+0xF8 · g, D_003A6D74) y tono max(+0x108 · c, D_003B1A44), con c = min(max(+0 → +0xC4 ·
 * D_003A6D84, 0), D_003B1A4C), multiplicado en la x87 por la frecuencia de los datos (+0xD0), y la
 * aplica con fn_001CC7A0. Convención: o en ESI, g en la pila (ret 4). */
/* NOMBRE: (sin nombre) — actualiza la voz del turbo del coche o (+0xC4) con la ganancia g: prepara en un local * (pila Xbox) una petición con la posición +0xB0, valores por defecto (D_003B1A80, D_003B1A7C, * D_003B1A78 —D_003A2BC8 en el modo fn_000173D0(D_004A7560) */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A80, D_003B1A7C, D_003B1A78, D_003B1A74, D_003B1A4C, D_003A6D84, D_003A6D74,
    D_003B1A44, D_003B1A68, D_003A2BC8;
extern uint8_t D_004A7560[];

void fn_00148B60(uint32_t o, float g)
{
    XB_COV(576);
    XB_SIN_ENT("fn_00148B60"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), n;
    float c, v;
    x87_t f;
    F32(l, 0x1C) = D_003B1A80;
    F32(l, 0x20) = D_003B1A80;
    F32(l, 0x24) = D_003B1A80;
    F32(l, 0x28) = D_003B1A7C;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0x3C) = D_003B1A74;
    F32(l, 0) = F32(o, 0xB0);
    F32(l, 4) = F32(o, 0xB4);
    U32(l, 0x18) = 0;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    F32(l, 0x34) = 0.0f;
    F32(l, 8) = F32(o, 0xB8);
    U32(l, 0x40) = 0xFFFFFFFFu;
    c = F32(U32(o, 0), 0xC4) * D_003A6D84;
    c = c > 0.0f ? c : 0.0f;
    c = c < D_003B1A4C ? c : D_003B1A4C;
    v = F32(o, 0xF8) * g;
    F32(l, 0x1C) = v;
    if (D_003A6D74 > v) F32(l, 0x1C) = D_003A6D74;
    v = F32(o, 0x108) * c;
    F32(l, 0x24) = v;
    if (D_003B1A44 > v) F32(l, 0x24) = D_003B1A44;
    n = U32(U32(o, 0xD0), 8);
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    F32(l, 0x24) = x87_f32(x87_mul(f, x87_ld(F32(l, 0x24))));
    if (fn_000173D0(XA(D_004A7560))) F32(l, 0x38) = D_003A2BC8;
    fn_001CC7A0(U32(o, 0xC4), l);
    xb_local_fin(sp);
}
