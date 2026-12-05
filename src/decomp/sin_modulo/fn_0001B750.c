// @difftest args=s0:u32 ret=u64 globales=D_004D23A8:ptr min=250
/* 0x0001B750 — id de 64 bits (+8 del recurso de +0x34) del primer elemento con clave k (+0x28) en
 * las tablas de la pista (grupos → listas de entradas de 0x40). 0 si no está.
 * Convención: k en la pista (cdecl); retorno en EDX:EAX. */
/* NOMBRE: (sin nombre) — id de 64 bits (+8 del recurso de +0x34) del primer elemento con clave k (+0x28) en * las tablas de la pista (grupos → listas de entradas de 0x40). 0 si no está. * Convención: k en la pista (cdecl); retorno en EDX:EAX. */
#include "decomp/decomp.h"

extern uint32_t D_004D23A8;

uint64_t fn_0001B750(uint32_t k)
{
    XB_COV(104);
    XB_SIN_ENT("fn_0001B750"); /* SINENT */
    int32_t g, l, e;
    uint32_t pg = U32(D_004D23A8, 4);
    for (g = 0; g < S32(D_004D23A8, 8); g++, pg += 8) {
        uint32_t pl = U32(pg, 0) + 0x10;
        for (l = 0; l < S32(pg, 4); l++, pl += 0x18) {
            uint32_t pe = U32(pl, 0);
            for (e = 0; e < S32(pl, 4); e++, pe += 0x40)
                if (U32(pe, 0x28) == k) return FIELD(U32(pe, 0x34), 8, uint64_t);
        }
    }
    return 0;
}
