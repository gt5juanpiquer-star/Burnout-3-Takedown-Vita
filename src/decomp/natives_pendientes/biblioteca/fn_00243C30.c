// @difftest args=s0:ptr,s1:ptr,s2:idx ret=u32 zonas=8 cases=4000 min=400
/* 0x00243C30 — strncpy: copia hasta n (s2) caracteres de la cadena s1 en s0 y rellena con ceros hasta completar n bytes si la cadena es más
 * corta. Devuelve s0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00243C30(uint32_t dst, uint32_t src, uint32_t n)
{
    uint32_t i = 0;
    uint8_t c = 1;

    while (i < n && c != 0) {
        c = U8(src, i);
        U8(dst, i) = c;
        i++;
    }
    while (i < n) {
        U8(dst, i) = 0;
        i++;
    }
    return dst;
}
