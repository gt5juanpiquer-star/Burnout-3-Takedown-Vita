// @difftest args=eax:ptr ret=void cases=4000 min=400
/* 0x001BF2B0 — reubica: hdr->tabla (+0xC) y el campo +8 de cada una de sus hdr->n (+8)
 * entradas de 16 bytes pasan de desplazamientos a direcciones. Convención: hdr en EAX. */
/* NOMBRE: (sin nombre) — reubica: hdr->tabla (+0xC) y el campo +8 de cada una de sus hdr->n (+8) * entradas de 16 bytes pasan de desplazamientos a direcciones. Convención: hdr en EAX. */
#include "decomp/decomp.h"

void fn_001BF2B0(uint32_t hdr)
{
    XB_COV(1055);
    XB_SIN_ENT("fn_001BF2B0"); /* SINENT */
    int32_t i = 0;
    uint32_t off = 0, base = hdr;
    int32_t n = S32(hdr, 8);
    U32(hdr, 0xC) += base;
    if (n <= 0) return;
    do {                              /* como el original: relee la tabla y n en cada vuelta */
        uint32_t e = off + U32(hdr, 0xC) + 8;
        U32(e, 0) += base;
        n = S32(hdr, 8);
        i++;
        off += 0x10;
    } while (i < n);
}
