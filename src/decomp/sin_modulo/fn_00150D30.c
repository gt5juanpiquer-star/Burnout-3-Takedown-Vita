// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:f32,s2:ptr,s3:ptr,s4:ptr ret=void calls=fn_001CDC90:esi,edi x87 campos=a2+0x8DF:idx2
/* 0x00150D30 — lanza un sonido de un solo disparo del coche c en la posición p con los datos d y el
 * volumen v, salvo que el coche esté silenciado (+0x8DF): rellena la petición q (valores por
 * defecto D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, +0x40 = −1; luego posición, volumen en
 * +0x1C, bucle, datos en +0x18, frecuencia de d (+8 → +0x10, entero sin signo a float en la x87) en
 * +0x24 y tipo 3), apunta la hora D_0060EDD0 en *t, la lanza en D_0040BC14 (fn_001CDC90) y guarda la
 * voz en *out. Convención: p en EAX, d en ECX, c, v, q, out y t en la pila (ret 0x14). */
/* NOMBRE: (sin nombre) — lanza un sonido de un solo disparo del coche c en la posición p con los datos d y el * volumen v, salvo que el coche esté silenciado (+0x8DF): rellena la petición q (valores por * defecto D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, +0x4 */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A68, D_0060EDD0;
extern uint8_t D_0040BC14[];

void fn_00150D30(uint32_t p, uint32_t d, uint32_t c, float v, uint32_t q, uint32_t out, uint32_t t)
{
    XB_COV(606);
    XB_SIN_ENT("fn_00150D30"); /* SINENT */
    float u = D_003B1A7C, w = D_003B1A80;
    uint32_t n;
    x87_t f;
    if (U8(c, 0x8DF)) return;
    F32(q, 0) = u;
    F32(q, 4) = u;
    F32(q, 8) = u;
    F32(q, 0x28) = u;
    U32(q, 0x18) = 0;
    F32(q, 0x38) = D_003B1A78;
    U8(q, 0x45) = 0;
    U8(q, 0x44) = 0;
    U8(q, 0x46) = 0;
    F32(q, 0x1C) = w;
    F32(q, 0x3C) = D_003B1A74;
    F32(q, 0xC) = 0.0f;
    F32(q, 0x10) = 0.0f;
    F32(q, 0x14) = 0.0f;
    F32(q, 0x20) = w;
    F32(q, 0x24) = w;
    F32(q, 0x34) = 0.0f;
    U32(q, 0x40) = 0xFFFFFFFFu;
    U32(q, 0) = U32(p, 0);
    U32(q, 4) = U32(p, 4);
    U32(q, 8) = U32(p, 8);
    F32(q, 0x1C) = v;
    U8(q, 0x45) = 1;
    U32(q, 0x18) = d;
    n = U32(d, 8);
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    F32(q, 0x24) = x87_f32(f);
    F32(t, 0) = D_0060EDD0;
    U8(q, 0x44) = 3;
    U32(out, 0) = fn_001CDC90(XA(D_0040BC14), q);
}
