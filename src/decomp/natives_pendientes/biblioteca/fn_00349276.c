// @difftest args=ecx:ptr,s0:ptr,s1:idx64 ret=void campos=a0+0:ptr,a0+4:idx64
/* 0x00349276 — escribe un bloque de datos en un búfer de salida con control de capacidad:
 * si queda espacio suficiente (+4 >= len), copia len bytes desde src a la posición actual
 * (+0) primero por dwords y luego los bytes restantes, avanza el puntero de escritura (+0 += len)
 * y descuenta el espacio restante (+4 -= len).
 * Convención: thiscall (objeto en ECX), src y len en la pila (ret 8). */
#include "decomp/decomp.h"

void fn_00349276(uint32_t o, uint32_t src, uint32_t len)
{
    uint32_t dst;
    uint32_t i;

    if (U32(o, 4) < len)
        return;

    dst = U32(o, 0);
    for (i = 0; i < (len & ~3u); i += 4) {
        U32(dst, i) = U32(src, i);
    }
    for (; i < len; i++) {
        U8(dst, i) = U8(src, i);
    }

    U32(o, 0) += len;
    U32(o, 4) -= len;
}
