// @difftest args=s0:ptr ret=void calls=fn_001CDC90:esi,edi:ptr:lee1.71 mascara=fn_001CDC90.1:0 globales=D_0040FF88:u32,D_0040FF8C:u32 campos=a0+0:ptr,a0+0xC:ptr,a0+0x10:ptr,a0+0x14:ptr x87 min=300
/* 0x00143010 — arranca el sonido de ambiente del coche o: prepara en un local (pila Xbox) una
 * petición en bucle con volumen 0 en la posición del coche (+0 → chasis +0x204 → +0x30) y valores
 * por defecto (D_003B1A7C, D_003B1A80, D_003B1A78 en +0x38 que luego se pone a 0 en +0x34,
 * D_003B1A74, +0x40 = −1); borra +0x24 y +0x2C, sortea con D_0040FF88/D_0040FF8C la próxima variación
 * (+0x28 = 30 + aleatorio % 30) y elige los datos: +0x14 en las pistas de tipo 3–5 (+0 → +0x2420) y,
 * si no, +0xC o +0x10 según +0x28 sea par o impar, con su frecuencia (entero sin signo, x87). La
 * lanza en D_0040BC14 (fn_001CDC90; voz en +0x18 y su identificador en +0x1C).
 * Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — arranca el sonido de ambiente del coche o: prepara en un local (pila Xbox) una * petición en bucle con volumen 0 en la posición del coche (+0 → chasis +0x204 → +0x30) y valores * por defecto (D_003B1A7C, D_003B1A80, D_003B1A78 en +0x38 que  */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A68;
extern uint32_t D_0040FF88, D_0040FF8C;
extern uint8_t D_0040BC14[];

void fn_00143010(uint32_t o)
{
    XB_COV(552);
    XB_SIN_ENT("fn_00143010"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), p, x, y, t, d, n, r;
    x87_t f;
    F32(l, 0) = D_003B1A7C;
    F32(l, 4) = D_003B1A7C;
    F32(l, 8) = D_003B1A7C;
    F32(l, 0x28) = D_003B1A7C;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0x1C) = D_003B1A80;
    U8(l, 0x45) = 0;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    U32(l, 0x18) = 0;
    F32(l, 0x20) = D_003B1A80;
    F32(l, 0x24) = D_003B1A80;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x46) = 0;
    p = U32(U32(o, 0), 0x204) + 0x30;
    F32(l, 0) = F32(p, 0);
    F32(l, 4) = F32(p, 4);
    F32(l, 8) = F32(p, 8);
    F32(o, 0x24) = 0.0f;
    x = (D_0040FF88 << 16) + (uint32_t)(int32_t)(int16_t)(D_0040FF88 >> 16);
    y = D_0040FF8C;
    x += y;
    y += x;
    D_0040FF8C = y;
    D_0040FF88 = x;
    U8(l, 0x45) = 1;
    F32(l, 0x1C) = 0.0f;
    U32(o, 0x2C) = 0;
    U32(o, 0x28) = x % 0x1E + 0x1E;
    t = U32(U32(o, 0), 0x2420);
    if (t == 3 || t == 4 || t == 5) d = U32(o, 0x14);
    else if (S32(o, 0x28) % 2 == 0) d = U32(o, 0xC);
    else d = U32(o, 0x10);
    U32(l, 0x18) = d;
    n = U32(d, 8);
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    F32(l, 0x24) = x87_f32(f);
    r = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
    U32(o, 0x18) = r;
    if (r) U32(o, 0x1C) = U32(r, 0x14);
}
