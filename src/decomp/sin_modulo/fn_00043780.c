/* 0x00043780 — dibuja un rectángulo horizontal partido en 3 tiras (eax = B, ecx = A: cajas de floats; s0 = matriz; s1, s2 = factores
 * de alfa; s3 = altura y; cdecl): c? = (1, 1, 1, s2·[0x3B1B98]·s1) por 34ED40(1, 0, ebx); 8 vértices de 0x14 bytes en 0x54F418 con
 * x ∈ {A+0x10, A+0} y z = A+8, B+8, B+0x18, A+0x18; matriz s0 (w = 0, 0, 0, 1)·vista 0x4D6AB0 traspuesta a c112 (34FC90 0x70) y
 * 1D8110(6, 8, 0x54F418, 0x14). Nativa del 18-dic (antes elevada, 725 bytes). 1:1 con el desensamblado. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_001CF513(void);
extern void fn_001D8110(void);
extern void fn_0034ED40(void);
extern void fn_0034FC90(void);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);
typedef uint64_t (*q_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);

#define FL(p, o) (*(xb_f32 *)((p) + (o)))

uint32_t fn_00043780(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1565);
    const uint32_t B = eax, A = ecx;
    const uint32_t sp0 = xb_pila_sp, S = xb_local(0x60);
    uint8_t *s = (uint8_t *)xb_ea(S);
    float f1, f2; memcpy(&f1, &a_s1, 4); memcpy(&f2, &a_s2, 4);
    const float uno = F32(0x3B1A4Cu, 0);
    FL(s, 0) = uno; FL(s, 4) = uno; FL(s, 8) = uno; FL(s, 12) = (f2 * F32(0x3B1B98u, 0)) * f1;
    ((u_uuuu_t)fn_0034ED40)(1u, 0u, ebx, S);
    const uint32_t zs[4] = { A + 8u, B + 8u, B + 0x18u, A + 0x18u };
    for (int r = 0; r < 4; r++) {
        const uint32_t v = 0x54F418u + (uint32_t)r * 0x28u;
        U32(v, 0) = U32(A, 0x10); U32(v, 4) = a_s3; U32(v, 8) = U32(zs[r], 0);
        U32(v, 0x14) = U32(A, 0); U32(v, 0x18) = a_s3; U32(v, 0x1C) = U32(zs[r], 0);
    }
    memcpy(s + 0x10, (const void *)xb_ea(a_s0), 64);
    FL(s, 0x1C) = 0.f; FL(s, 0x2C) = 0.f; FL(s, 0x3C) = 0.f; FL(s, 0x4C) = uno;
    ((q_uuu_t)fn_001CF513)(S + 0x10u, S + 0x10u, 0x4D6AB0u);
    {
        float t[16];
        memcpy(t, s + 0x10, 64);
        for (int f = 0; f < 4; f++) for (int k = 0; k < 4; k++) FL(s, 0x10 + 16 * f + 4 * k) = t[4 * k + f];
    }
    ((u_uu_t)fn_0034FC90)(0x70u, S + 0x10u);
    const uint32_t r = ((u_uuuu_t)fn_001D8110)(6u, 8u, 0x54F418u, 0x14u);
    xb_local_fin(sp0);
    return r;
}
