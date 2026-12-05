// @difftest args=esi:ptr,ecx:ptr,s0:f32,s1:f32,s2:u32 ret=void calls=fn_001CA630:ecx,edx:ptr|fn_000173D0:eax:u8|fn_001CC7A0:eax,edi:lee1.71 mascara=fn_001CC7A0.1:0 x87 min=300
/* 0x00148A10 — actualiza la voz v de un sonido del coche c con los datos d, volumen g y tono t:
 * prepara en un local (pila Xbox) una petición con la posición c+0xB0, la velocidad del oyente más
 * cercano (fn_001CA630 sobre D_0040BC00: su +8 → +0x3C) en +0xC, los datos d, volumen g, frecuencia
 * de d (+8 → +0x10, entero sin signo) · t en la x87, D_003B1A80, D_003B1A7C, D_003B1A78 (D_003A2BC8
 * en el modo fn_000173D0(D_004A7560)), D_003B1A74 y +0x40 = −1, y la aplica con fn_001CC7A0.
 * Convención: d en ESI, c en ECX, g, t y v en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — actualiza la voz v de un sonido del coche c con los datos d, volumen g y tono t: * prepara en un local (pila Xbox) una petición con la posición c+0xB0, la velocidad del oyente más * cercano (fn_001CA630 sobre D_0040BC00: su +8 → +0x3C) en + */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A7C, D_003B1A68, D_003A2BC8;
extern uint8_t D_0040BC00[], D_004A7560[];

void fn_00148A10(uint32_t d, uint32_t c, float g, float t, uint32_t v)
{
    XB_COV(575);
    XB_SIN_ENT("fn_00148A10"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), p = c + 0xB0, r, n;
    x87_t f;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0x3C) = D_003B1A74;
    F32(l, 0) = F32(p, 0);
    F32(l, 0x1C) = D_003B1A80;
    F32(l, 0x20) = D_003B1A80;
    F32(l, 0x24) = D_003B1A80;
    F32(l, 4) = F32(p, 4);
    U32(l, 0x18) = 0;
    F32(l, 0x28) = D_003B1A7C;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    F32(l, 8) = F32(p, 8);
    r = U32(fn_001CA630(p, XA(D_0040BC00)), 8) + 0x3C;
    U32(l, 0xC) = U32(r, 0);
    U32(l, 0x10) = U32(r, 4);
    U32(l, 0x14) = U32(r, 8);
    F32(l, 0x1C) = g;
    U32(l, 0x18) = d;
    n = U32(d, 8);
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    F32(l, 0x24) = x87_f32(x87_mul(f, x87_ld(t)));
    if (fn_000173D0(XA(D_004A7560))) F32(l, 0x38) = D_003A2BC8;
    fn_001CC7A0(v, l);
    xb_local_fin(sp);
}
