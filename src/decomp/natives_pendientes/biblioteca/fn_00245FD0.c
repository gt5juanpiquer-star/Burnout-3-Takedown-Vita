// @difftest args=s0:ptr,s1:ptr ret=u32 zonas=8 cases=3000 min=300
/* 0x00245FD0 — strcpy: copia la cadena s1 (hasta el 0 final, incluido) en s0 y devuelve s0. La versión x86 trabaja de 4 en 4 bytes,
 * pero el efecto es el de strcpy byte a byte. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00245FD0(uint32_t dst, uint32_t src)
{
    uint32_t i = 0;
    uint8_t c;
    do {
        c = U8(src, i);
        U8(dst, i) = c;
        i++;
    } while (c != 0);
    return dst;
}
