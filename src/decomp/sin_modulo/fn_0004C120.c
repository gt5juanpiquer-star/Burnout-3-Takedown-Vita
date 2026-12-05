// @difftest args=eax:ptr ret=void
/* 0x0004C120 — reinicia 20 pares de entradas de 32 bytes (+0x10 y +0x290) con D_003B1B8C y pone
 * a 0 el bloque +0x500..+0x52C. Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — reinicia 20 pares de entradas de 32 bytes (+0x10 y +0x290) con D_003B1B8C y pone * a 0 el bloque +0x500..+0x52C. Convención: obj en EAX. */
#include "decomp/decomp.h"

extern const uint32_t D_003B1B8C;

void fn_0004C120(uint32_t o)
{
    XB_COV(199);
    XB_SIN_ENT("fn_0004C120"); /* SINENT */
    uint32_t v = D_003B1B8C;
    int i;
    for (i = 0; i < 0x14; i++) { U32(o, 0x10 + i * 0x20) = v; U32(o, 0x290 + i * 0x20) = v; }
    for (i = 0x500; i <= 0x514; i += 4) U32(o, i) = 0;
    U8(o, 0x518) = 0; U8(o, 0x519) = 0; U8(o, 0x51A) = 0; U8(o, 0x51B) = 0;
    for (i = 0x51C; i <= 0x52C; i += 4) U32(o, i) = 0;
}
