/* 0x00111540 — llama al método 1 de todos los objetos del mundo: las entradas activas de las tres
 * listas con contador (+0xE6C80: 0x4AD0 bytes desde +0x1CB80; +0xE6C84: 0x1580 desde +0x26120;
 * +0xE6C88: 0x1560 desde +0x2CCA0) y los bloques fijos (0x40 de 0x2430 desde +0x33780, 0x20 de
 * 0x780 desde +0xC4380 y 0x40 de 0x4E0 desde +0xD3380). Convención: o en EAX; métodos thiscall.
 * Sin prueba automática: el objeto ocupa ~0,9 MB con ~190 objetos incrustados con vtable
 * (docs/decomp/omitidas.csv). */
/* NOMBRE: (sin nombre) — llama al método 1 de todos los objetos del mundo: las entradas activas de las tres * listas con contador (+0xE6C80: 0x4AD0 bytes desde +0x1CB80; +0xE6C84: 0x1580 desde +0x26120; * +0xE6C88: 0x1560 desde +0x2CCA0) y los bloques fijos (0x40 d */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);

void fn_00111540(uint32_t o)
{
    XB_COV(395);
    XB_SIN_ENT("fn_00111540"); /* SINENT */
    uint32_t x;
    int32_t i;
    for (i = 0, x = o + 0x1CB80; i < S32(o, 0xE6C80); i++, x += 0x4AD0)
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    for (i = 0, x = o + 0x26120; i < S32(o, 0xE6C84); i++, x += 0x1580)
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    for (i = 0, x = o + 0x2CCA0; i < S32(o, 0xE6C88); i++, x += 0x1560)
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    for (i = 0x40, x = o + 0x33780; i; i--, x += 0x2430)
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    for (i = 0x20, x = o + 0xC4380; i; i--, x += 0x780)
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    for (i = 0x40, x = o + 0xD3380; i; i--, x += 0x4E0)
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
}
