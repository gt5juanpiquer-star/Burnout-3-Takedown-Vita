// @difftest args=esi:ptr,s0:ptr ret=u8 virtuales=c3 minv=2 cases=3000 min=100
/* 0x001B8880 — confirma un paquete recibido: si pide acuse (+2 bit 1), lo busca entre los 32
 * enviados pendientes (+0xAC) sincronizando el bit 1 de la cabecera y, si coincide, avisa al
 * callback (+0x94) con (dato +4, canal (s8 +3), número (+0xC)) y marca la ranura. Devuelve 1 si
 * pedía acuse, 0 si no. Solo AL. Convención: paquete en ESI, red en la pila (cdecl). */
/* NOMBRE: (sin nombre) — confirma un paquete recibido: si pide acuse (+2 bit 1), lo busca entre los 32 * enviados pendientes (+0xAC) sincronizando el bit 1 de la cabecera y, si coincide, avisa al * callback (+0x94) con (dato +4, canal (s8 +3), número (+0xC)) y marc */
#include "decomp/decomp.h"

typedef void (*acuse_fn)(uint32_t dato, int32_t canal, uint32_t num);

uint8_t fn_001B8880(uint32_t p, uint32_t r)
{
    XB_COV(1047);
    XB_SIN_ENT("fn_001B8880"); /* SINENT */
    int32_t i;
    if (!(U8(p, 2) & 2)) {
        if (U8(p, 0) & 2) U8(p, 0) &= 0xFD;
        return 0;
    }
    for (i = 0; i < 0x20; i++) {
        uint32_t e = r + 0xAC + i * 0x14, q;
        if (U8(e, 4) != 0) continue;
        q = U32(e, 0);
        if ((U8(q, 0) & 2) && !(U8(p, 0) & 2)) U8(p, 0) |= 2;
        else if ((U8(q, 0) & 2) != 2 && (U8(p, 0) & 2)) U8(p, 0) &= 0xFD;
        q = U32(e, 0);
        if (U16(q, 0xC) == U16(p, 0xC) && U8(q, 3) == U8(p, 3) && U32(q, 4) == U32(p, 4) && U32(q, 8) == U32(p, 8)) {
            acuse_fn f = (acuse_fn)(uintptr_t)U32(r, 0x94);
            if (f) f(U32(p, 4), S8(U32(e, 0), 3), U16(U32(e, 0), 0xC));
            U8(r, 0xB0 + i * 0x14) = 1;
            break;
        }
    }
    if (U8(p, 0) & 2) U8(p, 0) &= 0xFD;
    return 1;
}
