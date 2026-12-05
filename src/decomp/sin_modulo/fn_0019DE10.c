// @difftest args=edi:ptr ret=u32 calls=fn_00018CC0:ecx,edx:vobj globales=D_003FAA14:idx4 campos=a0+0xE8:idx16
/* 0x0019DE10 — reserva un hueco de la primera lista de o: busca el primer puntero nulo entre las +0xE8
 * entradas de +0x10; pide un bloque del descriptor i-ésimo (16 bytes) de la tabla de D_003FAA14 == 2
 * ? D_003FA534 : D_003FA214 con fn_00018CC0 (que recibe también el modo en EDX), lo guarda en la
 * entrada, pone a 0 su primer campo y lo devuelve (0 si no hay hueco o bloque).
 * Convención: o en EDI; devuelve EAX. Gemela de fn_0019DED0 (+0xEC, +0x5C). */
/* NOMBRE: (sin nombre) — reserva un hueco de la primera lista de o: busca el primer puntero nulo entre las +0xE8 * entradas de +0x10; pide un bloque del descriptor i-ésimo (16 bytes) de la tabla de D_003FAA14 == 2 * ? D_003FA534 : D_003FA214 con fn_00018CC0 (que re */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003FAA14;
unsigned xk_ds_res, xk_ds_lib;   /*DIAG*/

uint32_t fn_0019DE10(uint32_t o)
{
    XB_COV(868);
    XB_SIN_ENT("fn_0019DE10"); /* SINENT */
    int32_t n = S32(o, 0xE8), i;
    uint32_t m, d, r;
    for (i = 0; i < n; i++)
        if (!U32(o, 0x10 + (uint32_t)i * 4)) break;
    { extern unsigned xk_ds_res; xk_ds_res++; }   /*DIAG*/
    if (i >= n) { extern void boot_log(const char *, ...); extern unsigned xk_ds_res, xk_ds_lib; static int nl_; if (nl_++ < 4) boot_log("DIAGSLOT primera lista llena: n=%d reservas=%u liberaciones=%u", n, xk_ds_res, xk_ds_lib); return 0; }
    m = D_003FAA14;
    d = ((uint32_t)i << 4) + (m == 2 ? 0x3FA534u : 0x3FA214u);
    r = fn_00018CC0(d, m);
    U32(o, (uint32_t)i * 4 + 0x10) = r;
    if (!r) { extern void boot_log(const char *, ...); static int nl2_; if (nl2_++ < 4) boot_log("DIAGSLOT fn_00018CC0 no da bloque: hueco=%d desc=%X modo=%X", i, d, m); return 0; }
    U32(r, 0) = 0;
    return U32(o, (uint32_t)i * 4 + 0x10);
}
