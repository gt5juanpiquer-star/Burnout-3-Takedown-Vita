// @difftest args=eax:ptr,s0:u32,s1:ptr,s2:idx ret=void campos=a0+0x320:idx32 cases=4000 min=300
/* 0x001B8460 — guarda un paquete saliente p (n bytes) para el destino 'id' en la cola circular de 32
 * entradas de o (0x14 bytes desde +0xA0; cursor en +0x320): avanza el cursor hasta una entrada
 * ocupada cuyo búfer (+0xC) ya se haya confirmado (bit 0 del primer byte a 0); si el mismo paquete
 * (mismo destino, tipo p+3 y contenido) ya está pendiente, no hace nada; si no, lo copia al búfer y
 * rellena la entrada (id, n, −1, pendiente = 0). Convención: o en EAX; id, p y n en la pila
 * (ret 0xC). */
/* NOMBRE: (sin nombre) — guarda un paquete saliente p (n bytes) para el destino 'id' en la cola circular de 32 * entradas de o (0x14 bytes desde +0xA0; cursor en +0x320): avanza el cursor hasta una entrada * ocupada cuyo búfer (+0xC) ya se haya confirmado (bit 0 de */
#include "decomp/decomp.h"

void fn_001B8460(uint32_t o, uint32_t id, uint32_t p, int32_t n)
{
    XB_COV(1043);
    XB_SIN_ENT("fn_001B8460"); /* SINENT */
    int32_t i, j, k;
    uint32_t e, s, q, b;
    for (i = 0; ; ) {
        k = S32(o, 0x320);
        e = o + (uint32_t)k * 0x14;
        if (U8(e, 0xB0) && !(U8(U32(e, 0xAC), 0) & 1)) break;
        U32(o, 0x320) = (uint32_t)k + 1;
        if (!(k + 1 < 0x20)) U32(o, 0x320) = 0;
        if (++i >= 0x20) return;
    }
    s = o + (U32(o, 0x320) + 8) * 0x14;
    if (!s) return;
    for (i = 0, q = o + 0xAC; i < 0x20; i++, q += 0x14) {
        if (U8(q, 4) || U32(q, -0xC) != id) continue;
        b = U32(q, 0);
        if (U8(b, 3) != U8(p, 3)) continue;
        if (n <= 0) return;
        for (j = 0; U8(p, j) == U8(b, j); )
            if (++j >= n) return;
    }
    b = U32(s, 0xC);
    for (k = 0; k < (int32_t)((uint32_t)n >> 2); k++) U32(b, k * 4) = U32(p, k * 4);
    for (k = (int32_t)((uint32_t)n & ~3u); k < (int32_t)(((uint32_t)n & ~3u) + ((uint32_t)n & 3)); k++)
        U8(b, k) = U8(p, k);
    U32(s, 0) = id;
    U32(s, 4) = (uint32_t)n;
    U32(s, 8) = 0xFFFFFFFFu;
    U8(s, 0x10) = 0;
}
