// @difftest args=eax:u32,s0:ptr ret=u32
/* 0x002150F0 — devuelve un identificador FourCC según los bits de estado de red/interfaz (EAX)
 * e inicializa un flag en el objeto (byte +0x7A5 = 1) si están activos los bits 0x60.
 * Convención: estado en EAX, objeto en pila [ESP+4] (ret 0 / cdecl). */
#include "decomp/decomp.h"

uint32_t fn_002150F0(uint32_t a, uint32_t p)
{
    if (!a) return 0x7E696E69;
    if (a & 1) return 0x2D696E69;
    if (a & 0x8000) return 0x2D747262;
    if (a & 0x60) {
        U8(p, 0x7A5) = 1;
        return 0x2B697370;
    }
    if (a & 2) return 0x7E657468;
    if (a & 0x40) return 0x7E646E73;
    if (a & 4) return 0x7E737461;
    if (a & 8) return 0x7E646870;
    if (a & 0x10) return 0x7E707070;
    return 0x3F3F2D3F;
}
