// @difftest args=esi:ptr ret=void virtuales=t0,t1 minv=40 cases=3000 min=100
/* 0x00011080 — cierra el objeto de +0x780: si su estado (método 7) es 2, lo para (métodos 6 y
 * 5 con 1); si sigue activo, lo libera (método 1); y vacía el puntero. Convención: obj en ESI;
 * métodos thiscall. */
/* NOMBRE: (sin nombre) — cierra el objeto de +0x780: si su estado (método 7) es 2, lo para (métodos 6 y * 5 con 1); si sigue activo, lo libera (método 1); y vacía el puntero. Convención: obj en ESI; * métodos thiscall. */
#include "decomp/decomp.h"

typedef uint32_t (*m0)(uint32_t self);
typedef uint32_t (*m1)(uint32_t self, uint32_t a);

void fn_00011080(uint32_t o)
{
    XB_COV(2);
    XB_SIN_ENT("fn_00011080"); /* SINENT */
    uint32_t x = U32(o, 0x780);
    if (!x) return;
    if (XFNV(m0, U32(U32(x, 0), (7) * 4))(x) == 2) {
        x = U32(o, 0x780);
        XFNV(m0, U32(U32(x, 0), (6) * 4))(x);
        x = U32(o, 0x780);
        XFNV(m1, U32(U32(x, 0), (5) * 4))(x, 1);
    }
    x = U32(o, 0x780);
    if (XFNV(m0, U32(U32(x, 0), (7) * 4))(x) != 0) {
        x = U32(o, 0x780);
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    }
    U32(o, 0x780) = 0;
}
