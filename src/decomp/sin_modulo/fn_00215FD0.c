/* 0x00215FD0 — reparte un evento: si ctx->[4] (tipo) está en [0, 6), recorre las 32 entradas
 * {tipo, función, dato} de self+0x1108 (12 bytes cada una) y llama a
 * función(self, ctx, dato) en las que coincidan con ctx->[4] (se vuelve a leer cada vez).
 * Convención original: self en la pila (__cdecl), ctx en EDI.
 * Prueba: tests/difftest/fn_00215FD0.py */
/* NOMBRE: (sin nombre) — reparte un evento: si ctx->[4] (tipo) está en [0, 6), recorre las 32 entradas * {tipo, función, dato} de self+0x1108 (12 bytes cada una) y llama a * función(self, ctx, dato) en las que coincidan con ctx->[4] (se vuelve a leer cada vez). * C */
#include "decomp/decomp.h"

typedef void (*EventHandler)(uint32_t self, uint32_t ctx, uint32_t data);

void fn_00215FD0(uint32_t self, uint32_t ctx)
{
    XB_COV(1109);
    XB_SIN_ENT("fn_00215FD0"); /* SINENT */
    uint32_t e;
    int n;
    if (S32(ctx, 4) < 0 || S32(ctx, 4) >= 6)
        return;
    for (e = self + 0x1108, n = 0x20; n; n--, e += 12)
        if (S32(e, 0) == S32(ctx, 4))
            XFNV(EventHandler, U32(e, 4))(self, ctx, U32(e, 8));
}
