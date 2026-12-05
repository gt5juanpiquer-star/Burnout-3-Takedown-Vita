// @difftest args=s0:ptr,s1:u8,s2:ptr ret=u32 campos=a0+0x4c:ptr calls=fn_001FE5A0:s0,s1,s2
/* 0x001F6200 — calcula el tamaño/offset asignado para un recurso según su alineación y flags.
 * Si el campo +0x40 tiene longitud (> 0 en los 28 bits inferiores), comprueba con fn_001FE5A0 si
 * está registrado; si no lo está y su alineación es 1 (bits 28..31 == 0), actualiza la alineación
 * con el byte de 0x003C0C0C decrementado. Alinea 0x28 al múltiplo de 2^(+0x40 >> 28), escribe la
 * alineación en out y suma la longitud base. Si flags & 2 añade 4; si flags & 1 añade la cabecera
 * de +0x4C (12*elem1 + 8*elem2 + 8).
 * Convención: cdecl, argumentos en la pila (esi, flags, out). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6200(uint32_t esi, uint8_t flags, uint32_t out)
{
    uint32_t eax;
    uint32_t align;
    uint32_t pad;

    if ((U32(esi, 0x40) & 0x0FFFFFFFu) == 0) {
        eax = 0x28;
        if (out) U32(out, 0) = 0;
    } else {
        if (!fn_001FE5A0(0x0041B80C, 0x001F60E0, esi)) {
            eax = U32(esi, 0x40);
            if ((1u << (eax >> 28)) == 1) {
                eax &= 0x0FFFFFFFu;
                U32(esi, 0x40) = eax;
                uint32_t ecx = (uint32_t)(S8(0x003C0C0C, 0) - 1) << 28;
                U32(esi, 0x40) = ecx | eax;
            }
        }
        align = 1u << (U32(esi, 0x40) >> 28);
        pad = (align + 0x27) & ~(align - 1);
        if (out) U32(out, 0) = pad;
        eax = (U32(esi, 0x40) & 0x0FFFFFFFu) + pad;
    }

    if (flags & 2) {
        eax += 4;
    }

    if (flags & 1) {
        uint32_t s = U32(esi, 0x4C);
        uint32_t c1 = U16(s, 0xC);
        uint32_t c2 = U16(s, 0xE);
        eax += c1 * 12 + c2 * 8 + 8;
    }

    return eax;
}
