// @difftest args=s0:ptr ret=void calls=fn_001CDC90:esi,edi:ptr mascara=fn_001CDC90.1:0 globales=D_00753130:u8
/* 0x001481E0 — arranca el sonido de motor del coche o: prepara en un local (pila Xbox) una petición
 * (vec3 de D_003B1A7C, ceros, banco +0xCC en +0x18, D_003B1A80 ×3, +0x38 = D_003B1A78 o
 * D_003A2BC8 si D_00753130, +0x3C = D_003B1A74, tipo 8, bucle, y en +0x40 un desfase
 * (+0x110 · 100) % 4050 con idiv), la lanza en D_0040BC14 (fn_001CDC90), guarda la voz en +0xC0 y,
 * si la hay, su identificador (+0x14) en +0x118. Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — arranca el sonido de motor del coche o: prepara en un local (pila Xbox) una petición * (vec3 de D_003B1A7C, ceros, banco +0xCC en +0x18, D_003B1A80 ×3, +0x38 = D_003B1A78 o * D_003A2BC8 si D_00753130, +0x3C = D_003B1A74, tipo 8, bucle, y en */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003A2BC8;
extern uint8_t D_00753130, D_0040BC14[];

void fn_001481E0(uint32_t o)
{
    XB_COV(569);
    XB_SIN_ENT("fn_001481E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), r;
    float u = D_003B1A7C, w = D_003B1A80;
    F32(l, 0) = u;
    F32(l, 4) = u;
    F32(l, 8) = u;
    F32(l, 0x28) = u;
    U32(l, 0x18) = U32(o, 0xCC);
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    F32(l, 0x1C) = w;
    F32(l, 0x20) = w;
    F32(l, 0x24) = w;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    U8(l, 0x46) = 0;
    U8(l, 0x45) = 1;
    U8(l, 0x44) = 8;
    if (D_00753130) F32(l, 0x38) = D_003A2BC8;
    S32(l, 0x40) = (int32_t)(U32(o, 0x110) * 0x64u) % 0xFD2;
    r = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
    U32(o, 0xC0) = r;
    if (r) U32(o, 0x118) = U32(r, 0x14);
}
