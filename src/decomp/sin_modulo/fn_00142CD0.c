// @difftest args=s0:ptr ret=void calls=fn_001CDC90:esi,edi:ptr:lee1.44 mascara=fn_001CDC90.1:0 campos=a0+0x48:ptr,a0+0:ptr x87 min=300
/* 0x00142CD0 — arranca las dos voces del motor de o con los datos +0x48 en la posición del coche
 * (+0 → chasis +0x204 → +0x30): prepara en un local (pila Xbox) una petición en bucle (D_003B1A7C,
 * D_003B1A80, D_003A7D1C, D_003B1A54, +0x40 = −1, volumen 0) con frecuencia 2 · f y luego f ·
 * D_003B1DD4 (f = frecuencia de los datos, entero sin signo; x87 de 24 bits), las lanza en
 * D_0040BC14 (fn_001CDC90; voces en +0x4C y +0x50) y guarda sus identificadores (+0x14) en +0x54 y
 * +0x58. Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — arranca las dos voces del motor de o con los datos +0x48 en la posición del coche * (+0 → chasis +0x204 → +0x30): prepara en un local (pila Xbox) una petición en bucle (D_003B1A7C, * D_003B1A80, D_003A7D1C, D_003B1A54, +0x40 = −1, volumen 0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003A7D1C, D_003B1A54, D_003B1A68, D_003B1DD4;
extern uint8_t D_0040BC14[];

static x87_t frec(uint32_t d)
{
    uint32_t n = U32(d, 8);
    x87_t f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    return f;
}

void fn_00142CD0(uint32_t o)
{
    XB_COV(549);
    XB_SIN_ENT("fn_00142CD0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), p, d, r1, r2;
    float u = D_003B1A7C, c = D_003B1A80;
    x87_t f;
    F32(l, 0) = u;
    F32(l, 4) = u;
    F32(l, 8) = u;
    F32(l, 0x28) = u;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0x3C) = D_003B1A74;
    F32(l, 0x1C) = c;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    U32(l, 0x18) = 0;
    U8(l, 0x45) = 0;
    F32(l, 0x20) = c;
    F32(l, 0x24) = c;
    F32(l, 0x34) = 0.0f;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x46) = 0;
    p = U32(U32(o, 0), 0x204) + 0x30;
    F32(l, 0) = F32(p, 0);
    F32(l, 4) = F32(p, 4);
    F32(l, 8) = F32(p, 8);
    d = U32(o, 0x48);
    F32(l, 0x38) = D_003A7D1C;
    F32(l, 0x3C) = D_003B1A54;
    U8(l, 0x45) = 1;
    F32(l, 0x1C) = 0.0f;
    U32(l, 0x18) = d;
    f = frec(d);
    F32(l, 0x24) = x87_f32(x87_add(f, f));
    r1 = fn_001CDC90(XA(D_0040BC14), l);
    U32(o, 0x4C) = r1;
    d = U32(o, 0x48);
    U32(l, 0x18) = d;
    f = frec(d);
    F32(l, 0x24) = x87_f32(x87_mul(f, x87_ld(D_003B1DD4)));
    r2 = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
    U32(o, 0x50) = r2;
    r1 = U32(o, 0x4C);
    if (r1) U32(o, 0x54) = U32(r1, 0x14);
    if (r2) U32(o, 0x58) = U32(r2, 0x14);
}
