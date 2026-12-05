// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x001E8AD0 — inicializa un gestor de memoria/bloque libre en un búfer alineado a 32 bytes:
 * comprueba que el espacio utilizable sea al menos de 32 bytes tras alinear cabecera y fin,
 * e inicializa la cabecera (+0 dueño, +4 0, +8 0, +0xC tamaño restante, +0x10 0) y los dos
 * primeros punteros del descriptor (+0 y +4 apuntando a la cabecera). Devuelve 1 si tuvo
 * éxito o 0 si no hay espacio suficiente. Convención: cdecl (argumentos en la pila: buf, size). */
#include "decomp/decomp.h"

uint32_t fn_001E8AD0(uint32_t buf, uint32_t size)
{
    uint32_t end = (buf + size) & ~0x1Fu;
    uint32_t hdr = (buf + 0x27u) & ~0x1Fu;
    int32_t rem = (int32_t)(end - hdr - 0x20u);

    if (rem < 0x20) {
        return 0;
    }

    U32(hdr, 0) = buf;
    U32(hdr, 4) = 0;
    U32(hdr, 8) = 0;
    U32(hdr, 0x10) = 0;
    U32(hdr, 0xC) = (uint32_t)rem;
    U32(buf, 0) = hdr;
    U32(buf, 4) = hdr;
    return 1;
}
