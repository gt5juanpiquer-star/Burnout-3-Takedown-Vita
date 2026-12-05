// @difftest args=eax:ptr,s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32 ret=void calls=fn_001C9D90:eax,s0,s1:pop:ptr|fn_001CA210:eax,ebx,s0:pop:ptr|fn_001CDC90:esi,edi:ptr|fn_001CDDB0:eax,s0:pop:ptr mascara=fn_001C9D90.0:0,fn_001CA210.1:0,fn_001CDC90.1:0,fn_001CDDB0.1:0 x87
/* 0x00141350 — reproduce el sonido de clave (lo, hi) con volumen v, tono t y retardo r: busca sus
 * datos (en el banco b con fn_001C9D90 o, sin banco, en el almacén D_0040BBC4 con fn_001CA210; la
 * clave se pasa por dirección: aquí, copiada a la pila Xbox) y, si los hay, lanza en D_0040BC14 una
 * petición preparada en un local (valores por defecto D_003B1A7C, D_003B1A80, D_003B1A78,
 * D_003B1A74, +0x40 = −1; datos, volumen v, frecuencia de los datos (entero sin signo) · t en la
 * x87, +0x34 = r, bucle): con s en bucle (fn_001CDC90, bit 4 de +0x37 de la voz) y sin s de un solo
 * disparo (fn_001CDDB0, bit 4 de +0x31). Convención: b en EAX, lo, hi, v, t, s y r en la pila
 * (ret 0x18); v, t y r llegan como bits de float (protos.h). */
/* NOMBRE: (sin nombre) — (`FUN_00141010(0x94566800, 0x79477E7C, …)` @0x0004D47D). || stack** via `push hi32; push lo32` into `FUN_00141010` (`@0x00141010`, bank */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A68;
extern uint8_t D_0040BBC4[], D_0040BC14[];

static float fl(uint32_t u) { union { uint32_t u; float f; } x; x.u = u; return x.f; }

void fn_00141350(uint32_t b, uint32_t lo, uint32_t hi, uint32_t v, uint32_t t, uint32_t s, uint32_t r)
{
    XB_COV(532);
    XB_SIN_ENT("fn_00141350"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x50), k = l + 0x48, d, n, w;
    float u = D_003B1A7C, c = D_003B1A80;
    x87_t f;
    F32(l, 0) = u;
    F32(l, 4) = u;
    F32(l, 8) = u;
    F32(l, 0x28) = u;
    F32(l, 0x38) = D_003B1A78;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    U32(l, 0x18) = 0;
    F32(l, 0x1C) = c;
    F32(l, 0x20) = c;
    F32(l, 0x24) = c;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    U32(k, 0) = lo;
    U32(k, 4) = hi;
    if (b) d = fn_001C9D90(k, b, 0);
    else d = fn_001CA210(XA(D_0040BBC4), k, 0);
    U32(l, 0x18) = d;
    if (d) {
        U32(l, 0x1C) = v;
        n = U32(U32(d, 8), 0x10);
        f = x87_ild((int32_t)n);
        if ((int32_t)n < 0) f = x87_add(f, x87_ld(D_003B1A68));
        f = x87_mul(f, x87_ld(fl(t)));
        F32(l, 0x24) = x87_f32(f);
        U32(l, 0x34) = r;
        U8(l, 0x44) = 1;
        if ((uint8_t)s) {
            w = fn_001CDC90(XA(D_0040BC14), l);
            if (w) U8(w, 0x37) |= 0x10;
        } else {
            w = fn_001CDDB0(XA(D_0040BC14), l);
            if (w) U8(w, 0x31) |= 0x10;
        }
    }
    xb_local_fin(sp);
}
