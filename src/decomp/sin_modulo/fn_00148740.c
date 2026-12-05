// @difftest args=eax:ptr,s0:f32,s1:f32 ret=void calls=fn_001CC7A0:eax,edi mascara=fn_001CC7A0.1:0 globales=D_00753130:u8 campos=a0+0xCC:ptr x87
/* 0x00148740 — actualiza la voz de motor del coche o (+0xC0; nada sin banco +0xCC) con el volumen v y
 * el tono t: prepara en un local (pila Xbox) una petición con la posición +0xB0, volumen +0xF4 · t,
 * frecuencia = frecuencia del banco (entero sin signo) · +0x100 · v (x87 de 24 bits), D_003B1A80,
 * D_003B1A7C, D_003B1A78 (D_003A2BC8 si D_00753130), D_003B1A74 y +0x40 = −1, y la aplica con
 * fn_001CC7A0. Convención: o en EAX, v y t en la pila (ret 8). */
/* NOMBRE: (sin nombre) — actualiza la voz de motor del coche o (+0xC0; nada sin banco +0xCC) con el volumen v y * el tono t: prepara en un local (pila Xbox) una petición con la posición +0xB0, volumen +0xF4 · t, * frecuencia = frecuencia del banco (entero sin signo */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A7C, D_003B1A68, D_003A2BC8;
extern uint8_t D_00753130;

void fn_00148740(uint32_t o, float v, float t)
{
    XB_COV(573);
    XB_SIN_ENT("fn_00148740"); /* SINENT */
    uint32_t sp, l, b, n;
    x87_t f;
    b = U32(o, 0xCC);
    if (!b) return;
    sp = xb_pila_sp;
    l = xb_local(0x48);
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0x3C) = D_003B1A74;
    F32(l, 0) = F32(o, 0xB0);
    F32(l, 4) = F32(o, 0xB4);
    F32(l, 8) = F32(o, 0xB8);
    F32(l, 0x20) = D_003B1A80;
    F32(l, 0x24) = D_003B1A80;
    U32(l, 0x18) = 0;
    F32(l, 0x28) = D_003B1A7C;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    F32(l, 0x1C) = F32(o, 0xF4) * t;
    n = U32(U32(b, 8), 0x10);
    f = x87_ild((int32_t)n);
    if ((int32_t)n < 0) f = x87_add(f, x87_ld(D_003B1A68));
    f = x87_mul(f, x87_ld(F32(o, 0x100)));
    f = x87_mul(f, x87_ld(v));
    F32(l, 0x24) = x87_f32(f);
    if (D_00753130) F32(l, 0x38) = D_003A2BC8;
    fn_001CC7A0(U32(o, 0xC0), l);
    xb_local_fin(sp);
}
