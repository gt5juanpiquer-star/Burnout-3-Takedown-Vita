// @difftest args=ebx:ptr,s0:ptr,s1:idx2,s2:idx2 ret=void calls=fn_001A6A20:edi,s0,s1,s2,s3:pop:ret4|fn_001A6C00:esi,eax,ecx,s0,edi:ret2 enlazar=fn_00048970 mascara=fn_001A6C00.2:0xFF globales=D_00613B94:ptr*140,D_0054F82C:f32,D_00649F47:idx2,D_00649F48:idx2 campos=a1+0x6:idx2,a1+0x1E:idx1,a1+0x48:idx4,a0+0x30:idx,a0+0x48:idx4,a0+0x4B:idx4,a0+0x38:idx2 x87 cases=4000 min=300
/* 0x001A0D90 — engancha el objeto b (bit 2 de +0x4B libre) a la ruta del tramo q cuyo avance coincide
 * con el de b ((int)+0x30): para cada una de las n (+0x48) entradas de q, ruta D_00613B94 + id (+6+i)·0x118
 * y posición c (+0x1E+i); si su tabla (+4 del objeto +0x40) vale el avance en c, la usa. Si a y d no
 * mandan otra cosa, elige carril (fn_001A6A20 → byte +0x48) y tiempo (fn_001A6C00 → +0x38). Toma como
 * nodo (+0) el de la posición c ∓ carril (según el sentido, byte +0x4C) y, sin tiempo ni repetición
 * (D_00649F47, D_00649F48), le da una variación aleatoria en la x87: nodo += (2·(azar − D_003B1A44))·
 * nodo·D_00384E20, con el azar de fn_00048970(D_00649ED8). Convención: b en EBX, q, a y d en la pila
 * (stdcall, ret 0xC). */
/* NOMBRE: (sin nombre) — count; `FUN_001A09F0` only selects its next speed profile at a boundary, not a || `FUN_001A09F0` chooses a speed profile there rather than linking to a new */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern uint8_t D_00649F47, D_00649F48;
extern const float D_003B1A44, D_00384E20;

void fn_001A0D90(uint32_t b, uint32_t q, uint32_t a, uint32_t d)
{
    XB_COV(896);
    XB_SIN_ENT("fn_001A0D90"); /* SINENT */
    int32_t i, v;
    uint32_t s = 0, idx, r;
    uint8_t c;
    x87_t x;
    if (U8(b, 0x4B) & 4) return;
    if ((int32_t)U8(q, 0x48) <= 0) return;
    v = x86_cvtt(F32(b, 0x30));
    for (i = 0; i < (int32_t)U8(q, 0x48); i++) {
        s = U8(q, i + 6) * 0x118u + 0x00613B94u;
        if (S32(U32(U32(s, 0x40), 4), U8(q, i + 0x1E) * 4) == v) break;
    }
    if (i >= (int32_t)U8(q, 0x48)) return;
    if (!(uint8_t)a && !(uint8_t)d) {
        c = U8(q, i + 0x1E);
        r = fn_001A6A20(s, b + 0x4C, U8(b, 0x4D), c, b + 0x24);
        U8(b, 0x48) = (uint8_t)r;
        U32(b, 0x38) = fn_001A6C00(s, U8(q, i + 0x1E), (uint8_t)r, U8(b, 0x4C), b + 0x47);
    }
    c = U8(q, i + 0x1E);
    idx = U8(b, 0x4C) ? (uint32_t)c - U8(b, 0x48) : (uint32_t)c + U8(b, 0x48);
    U32(b, 0) = U32(U32(s + idx * 4, 0), 0);
    if (U32(b, 0x38) || D_00649F47 || D_00649F48) return;
    x = x87_sub(x87_ld(fn_00048970(0x00649ED8u)), x87_ld(D_003B1A44));
    x = x87_add(x, x);
    x = x87_mul(x, x87_ld(F32(b, 0)));
    x = x87_mul(x, x87_ld(D_00384E20));
    x = x87_add(x, x87_ld(F32(b, 0)));
    F32(b, 0) = x87_f32(x);
}
