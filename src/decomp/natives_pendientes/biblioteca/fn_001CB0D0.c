// @difftest args=eax:ptr,ecx:u32 ret=void finitos=1 zonas=16 cases=3000 min=300 mascara=fn_001CB690.0:0,fn_001CB690.1:0,fn_001CB690.2:0,fn_001CB690.3:0,fn_001CB690.4:0,fn_001CB690.5:0 calls=fn_0020C030:s0,s1|fn_0020C060:s0,s1|fn_001CB690:s0,s1,s2,s3,s4,ecx,esi
/* 0x001CB0D0 — actualiza el volumen/tono de un canal (objeto en EAX) si su estado (+0x2E) no es 2: toma dos factores de la tabla 0x4A1FA8 según
 * el tipo (+0x30), ajusta la frecuencia (+0x14 y +0x20) con fn_0020C030 multiplicando por +0x10 (y por 0x4A22AC si el flag +0x31&0x10 está
 * apagado), calcula el volumen (+0xC, por 0x4A22B0 si +0x33 es 0) acotado a [0, 0x3B1A4C] y lo aplica a +0x14 y +0x20 con fn_0020C060.
 * Al final llama a fn_001CB690 con el objeto. Registros: eax=objeto, ecx. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static inline uint32_t f2u_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

void fn_001CB0D0(uint32_t eax, uint32_t ecx)
{
    uint32_t esi = eax, idx, p;
    float A, B, v, c;

    if (U8(esi, 0x2E) != 2) {
        idx = (uint32_t)U8(esi, 0x30) << 3;
        B = F32(0x004A1FAC, idx);
        A = F32(0x004A1FA8, idx);
        if (U8(esi, 0x31) & 0x10) {
            v = A * F32(esi, 0x10);
            fn_0020C030(U32(esi, 0x14), f2u_(v));
            p = U32(esi, 0x20);
            if (p != 0) {
                v = A * F32(esi, 0x10);
                fn_0020C030(p, f2u_(v));
            }
        } else {
            v = F32(0x004A22AC, 0) * A;
            v = v * F32(esi, 0x10);
            fn_0020C030(U32(esi, 0x14), f2u_(v));
            p = U32(esi, 0x20);
            if (p != 0) {
                v = F32(0x004A22AC, 0) * A;
                v = v * F32(esi, 0x10);
                fn_0020C030(p, f2u_(v));
            }
        }
        v = F32(esi, 0x0C);
        if (U8(esi, 0x33) == 0) v = v * F32(0x004A22B0, 0);
        v = v * B;
        c = F32(0x003B1A4C, 0);
        if (0.0f > v) {
            v = 0.0f;
        } else if (v > c) {
            v = c;
        }
        fn_0020C060(U32(esi, 0x14), f2u_(v));
        p = U32(esi, 0x20);
        if (p != 0) fn_0020C060(p, f2u_(v));
    }
    fn_001CB690(0, 0, 0, 0, 0, ecx, esi);
}
