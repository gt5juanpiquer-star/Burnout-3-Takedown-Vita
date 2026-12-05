// @difftest args=edi:ptr ret=u32 calls=fn_00018CC0:ecx,edx:vobj globales=D_003FAA14:idx4 campos=a0+0xEC:idx16
/* 0x0019DED0 — reserva un hueco de la segunda lista de o: busca el primer puntero nulo entre las +0xEC
 * entradas de +0x5C; pide un bloque del descriptor i-ésimo (16 bytes) de la tabla de D_003FAA14 == 2
 * ? D_003FA664 : D_003FA2B4 con fn_00018CC0 (que recibe también el modo en EDX), lo guarda en la
 * entrada, pone a 0 su primer campo y lo devuelve (0 si no hay hueco o bloque).
 * Convención: o en EDI; devuelve EAX. Gemela de fn_0019DE10 (+0xE8, +0x10). */
/* NOMBRE: (sin nombre) — reserva un hueco de la segunda lista de o: busca el primer puntero nulo entre las +0xEC * entradas de +0x5C; pide un bloque del descriptor i-ésimo (16 bytes) de la tabla de D_003FAA14 == 2 * ? D_003FA664 : D_003FA2B4 con fn_00018CC0 (que re */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003FAA14;

uint32_t fn_0019DED0(uint32_t o)
{
    XB_COV(870);
    XB_SIN_ENT("fn_0019DED0"); /* SINENT */
    int32_t n = S32(o, 0xEC), i;
    uint32_t m, d, r;
    for (i = 0; i < n; i++)
        if (!U32(o, 0x5C + (uint32_t)i * 4)) break;
    if (i >= n) return 0;
    m = D_003FAA14;
    d = ((uint32_t)i << 4) + (m == 2 ? 0x3FA664u : 0x3FA2B4u);
    r = fn_00018CC0(d, m);
    U32(o, (uint32_t)i * 4 + 0x5C) = r;
    if (!r) return 0;
    U32(r, 0) = 0;
    return U32(o, (uint32_t)i * 4 + 0x5C);
}
