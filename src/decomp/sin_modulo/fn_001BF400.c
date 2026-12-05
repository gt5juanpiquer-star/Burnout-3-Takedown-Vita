// @difftest args=ecx:ptr ret=u8
/* 0x001BF400 — inicializa las cuatro listas circulares de un pool y engancha sus n (+0x38)
 * elementos de 0x40 bytes (tabla +0x40) a la lista de libres (+0x18). Devuelve 1 (AL).
 * Convención: pool en ECX. */
/* NOMBRE: (sin nombre) — inicializa las cuatro listas circulares de un pool y engancha sus n (+0x38) * elementos de 0x40 bytes (tabla +0x40) a la lista de libres (+0x18). Devuelve 1 (AL). * Convención: pool en ECX. */
#include "decomp/decomp.h"

uint8_t fn_001BF400(uint32_t p)
{
    XB_COV(1058);
    XB_SIN_ENT("fn_001BF400"); /* SINENT */
    uint32_t libres = p + 0x18;
    int32_t n, i;
    uint32_t off = 0;
    U32(p, 8) = p + 8;  U32(p, 0xC) = p + 8;
    U32(p, 0x10) = p + 0x10; U32(p, 0x14) = p + 0x10;
    n = S32(p, 0x38);
    U32(p, 0) = p;
    U32(p, 4) = p;
    U32(libres, 0) = libres;
    U32(p, 0x1C) = libres;
    S32(p, 0x3C) = n;
    for (i = 0; i < n; i++, off += 0x40) {
        uint32_t e = U32(p, 0x40) + off;
        uint32_t nodo = e + 0x14;
        U32(e, 0x24) = 0;
        U32(e, 0x10) = 0;
        U32(e, 0x28) = e + 0x28;
        U32(e, 0x2C) = e + 0x28;
        U32(nodo, 0) = U32(libres, 0);
        U32(e, 0x18) = libres;
        U32(U32(libres, 0) + 4, 0) = nodo;
        U32(libres, 0) = nodo;
        n = S32(p, 0x38);
    }
    return 1;
}
