// @difftest args=ecx:ptr ret=void virtuales=t4 minv=40 cases=3000 min=100
/* 0x001B4590 — recorre la tabla de 16 bytes de +0xC (termina en un par (0, 0)) y, para cada
 * entrada, llama al método 0 del subobjeto obj + entrada[2] con (1, obj+8, 0, 0) (thiscall).
 * Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — recorre la tabla de 16 bytes de +0xC (termina en un par (0, 0)) y, para cada * entrada, llama al método 0 del subobjeto obj + entrada[2] con (1, obj+8, 0, 0) (thiscall). * Convención: obj en ECX. */
#include "decomp/decomp.h"

typedef void (*metodo4)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_001B4590(uint32_t o)
{
    XB_COV(1008);
    XB_SIN_ENT("fn_001B4590"); /* SINENT */
    uint32_t e = U32(o, 0xC);
    if (U32(e, 0x0) == 0 && U32(e, 0x4) == 0) return;
    do {
        uint32_t sub = o + U32(e, 0x8);
        XFNV(metodo4, U32(U32(sub, 0), 0))(sub, 1, U32(o, 8), 0, 0);
        e += 16;
    } while (U32(e, 0x0) != 0 || U32(e, 0x4) != 0);
}
