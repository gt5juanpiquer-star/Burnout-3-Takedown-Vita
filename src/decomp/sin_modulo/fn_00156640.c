// @difftest args=eax:ptr,s0:f32,s1:f32 ret=u32 calls=fn_001CA210:eax,ebx,s0:pop:ptr|fn_001CDC90:esi,edi mascara=fn_001CDC90.1:0 x87
/* 0x00156640 — reproduce el sonido de interfaz D_0039DA30 en la posición p con volumen v y tono t:
 * busca sus datos en el almacén D_0040BBC4 (fn_001CA210(…, 1)), prepara en un local (pila Xbox) una
 * petición (posición, volumen en +0x1C, D_003B1A80, D_003B1A7C, D_003B1A74, D_0035C2BC, +0x40 =
 * −1, tipo 0xA) con frecuencia (D_005A8DF0 · t + D_003A59C0) · frecuencia de los datos (entero sin
 * signo, x87 de 24 bits) y la lanza en D_0040BC14 (fn_001CDC90), cuya voz devuelve.
 * Convención: p en EAX, v y t en la pila (ret 8); fn_001CA210 recibe el almacén en EAX, el nombre en
 * EBX y uno en la pila (ret 4). */
/* NOMBRE: (sin nombre) — | `FUN_00156300` near-miss whoosh | `STATICPASS` (generic) | — | `[S]` | || FUN_00155FD0 -> FUN_00156300 near-miss whoosh */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A80, D_003B1A74, D_003B1A7C, D_0035C2BC, D_005A8DF0, D_003A59C0, D_003B1A68;
extern uint8_t D_0040BBC4[], D_0039DA30[], D_0040BC14[];

uint32_t fn_00156640(uint32_t p, float v, float t)
{
    XB_COV(676);
    XB_SIN_ENT("fn_00156640"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), d, n, r;
    x87_t a, f;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    F32(l, 0x1C) = v;
    U32(l, 0) = U32(p, 0);
    U32(l, 4) = U32(p, 4);
    F32(l, 0x20) = D_003B1A80;
    F32(l, 0x24) = D_003B1A80;
    U32(l, 8) = U32(p, 8);
    U32(l, 0x18) = 0;
    F32(l, 0x28) = D_003B1A7C;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x46) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x44) = 0xA;
    F32(l, 0x38) = D_0035C2BC;
    d = fn_001CA210(XA(D_0040BBC4), XA(D_0039DA30), 1);
    a = x87_mul(x87_ld(D_005A8DF0), x87_ld(t));
    U32(l, 0x18) = d;
    n = U32(d, 8);
    a = x87_add(a, x87_ld(D_003A59C0));
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    F32(l, 0x24) = x87_f32(x87_mul(a, f));
    r = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
    return r;
}
