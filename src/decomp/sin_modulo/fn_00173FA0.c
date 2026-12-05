/* 0x00173FA0 — recorre como mucho DX nodos de la lista circular de la ruta (edi: +8 nodos de 10 bytes, +0xC número, +0xE «da la
 * vuelta») desde el nodo CX buscando uno de tipo 5 (bits 0..2 del byte +3): AL = 0 si lo encuentra, 1 si no (o si al final no da la
 * vuelta). Devuelve EAX entero tal como lo deja el x86 (bits altos de la última dirección calculada).
 * Convención: ecx, edx, edi en registros. ~40 llamadas por fotograma en carrera (20-nov, plan 30 fps). */
#include "decomp/decomp.h"

uint32_t fn_00173FA0(uint32_t ecx, uint32_t edx, uint32_t edi)
{
    XB_COV(3509);
    uint32_t eax = 0, esi;
    if (!((edx) & 0xFFFFu)) return 1u;
    esi = U32(edi, 8);
    for (;;) {
        uint8_t al;
        eax = ((ecx) & 0xFFFFu) * 5u;
        al = (uint8_t)(U8(esi + eax * 2u + 3u, 0) & 7u);
        eax = (eax & ~0xFFu) | al;
        edx += 0xFFFFu;
        if (al == 5u) return eax & ~0xFFu;
        ecx++;
        if (((ecx) & 0xFFFFu) >= U16(edi, 0xC)) {
            al = U8(edi, 0xE);
            eax = (eax & ~0xFFu) | al;
            if (!al) break;
            ecx = 0;
        }
        if (!((edx) & 0xFFFFu)) break;
        XB_PUNTO();
    }
    return (eax & ~0xFFu) | 1u;
}
