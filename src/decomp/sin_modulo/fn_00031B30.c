/* 0x00031B30 — sube las matrices de un objeto (eax = matriz RW de 16 floats): W = filas xyz de la matriz con w = 0 y la posición con
 * w = 1; W·vista (1CF513 con 0x4D6AB0) traspuesta a c112 (34FC90 0x70) y W traspuesta a c116 (34FC90 0x74).
 * Nativa del 18-dic (antes elevada, 398 bytes). 1:1 con el desensamblado. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_001CF513(void);
extern void fn_0034FC90(void);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);
typedef uint64_t (*q_uuu_t)(uint32_t, uint32_t, uint32_t);

#define FL(p, o) (*(xb_f32 *)((p) + (o)))

static inline void traspone(uint8_t *m)
{
    float t[16];
    memcpy(t, m, 64);
    for (int f = 0; f < 4; f++) for (int k = 0; k < 4; k++) FL(m, 16 * f + 4 * k) = t[4 * k + f];
}

uint32_t fn_00031B30(uint32_t eax)
{
    XB_COV(1492);
    const uint32_t sp0 = xb_pila_sp, S = xb_local(0x80);
    uint8_t *s = (uint8_t *)xb_ea(S);
    for (int f = 0; f < 4; f++) {
        for (int k = 0; k < 3; k++) FL(s, 16 * f + 4 * k) = F32(eax, 16 * f + 4 * k);
        FL(s, 16 * f + 12) = 0.f;
    }
    FL(s, 0x3C) = F32(0x3B1A4Cu, 0);
    ((q_uuu_t)fn_001CF513)(S + 0x40u, S, 0x4D6AB0u);
    traspone(s);
    traspone(s + 0x40);
    ((u_uu_t)fn_0034FC90)(0x70u, S + 0x40u);
    const uint32_t r = ((u_uu_t)fn_0034FC90)(0x74u, S);
    xb_local_fin(sp0);
    return r;
}
