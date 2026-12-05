// @difftest args=eax:ptr,ecx:ptr ret=u8
/* 0x00020A30 — reubica un bloque cargado: *out = hdr; hdr->tabla (+0xC) y sus hdr->n (+8)
 * punteros no nulos pasan de desplazamientos a direcciones. Devuelve 1 (solo AL: mov al, 1).
 * Convención: hdr en EAX, out en ECX. */
/* NOMBRE: (sin nombre) — reubica un bloque cargado: *out = hdr; hdr->tabla (+0xC) y sus hdr->n (+8) * punteros no nulos pasan de desplazamientos a direcciones. Devuelve 1 (solo AL: mov al, 1). * Convención: hdr en EAX, out en ECX. */
#include "decomp/decomp.h"

uint8_t fn_00020A30(uint32_t hdr, uint32_t out)
{
    XB_COV(127);
    XB_SIN_ENT("fn_00020A30"); /* SINENT */
    int32_t i;
    U32(out, 0) = hdr;
    U32(hdr, 0xC) += hdr;
    for (i = 0; i < S32(hdr, 8); i++) {
        uint32_t e = U32(hdr, 0xC) + i * 4;
        if (U32(e, 0)) U32(e, 0) += hdr;
    }
    return 1;
}
