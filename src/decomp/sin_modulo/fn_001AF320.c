// @difftest args=edi:ptr,s0:u32 ret=u32
/* 0x001AF320 — entre las entradas ocupadas (byte +0x1E) de la tabla de 0x20 bytes (+0xC, tope
 * +0x10), la que tiene la clave 'key'; recorre hasta ver n (+8) ocupadas. 0 si no está.
 * Convención: obj en EDI, key en la pila (stdcall). */
/* NOMBRE: (sin nombre) — entre las entradas ocupadas (byte +0x1E) de la tabla de 0x20 bytes (+0xC, tope * +0x10), la que tiene la clave 'key'; recorre hasta ver n (+8) ocupadas. 0 si no está. * Convención: obj en EDI, key en la pila (stdcall). */
#include "decomp/decomp.h"

uint32_t fn_001AF320(uint32_t o, uint32_t key)
{
    XB_COV(973);
    XB_SIN_ENT("fn_001AF320"); /* SINENT */
    int32_t i = 0, vistos = 0, n = S32(o, 8);
    uint32_t off = 0;
    if (n <= 0) return 0;
    do {
        uint32_t e;
        if (i >= S32(o, 0x10)) return 0;
        e = (uint32_t)U32(o, 0xC) + off;
        if (U8(e, 0x1E) != 0) {
            if (U32(e, 0) == key) return (uint32_t)(uintptr_t)e;
            vistos++;
        }
        i++;
        off += 0x20;
    } while (vistos < n);
    return 0;
}
