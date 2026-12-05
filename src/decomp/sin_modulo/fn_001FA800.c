// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+0x20:ptr globales=D_007644F4:ptr calls=fn_001FECC0:s0,s1:ptr|fn_001FE790:s0|fn_001B9430:s0
/* 0x001FA800 — inicializa o asigna un objeto descriptor: si b es nulo lo asigna con fn_001FECC0
 * marcando +0x58 a 2 (o devuelve 0 si falla); si no, marca +0x58 a 0. Ejecuta fn_001FE790(b),
 * limpia campos (+0xC, +0x10, +0x14, +0x18, +0x1C, +0x20, +0x24, +0x30, +0x44, +0x4C; +0x48 = 8).
 * Si el bit 0 de +0x58 está activo, libera +0x38 con fn_001B9430 si es no nulo y limpia el bit 0.
 * Limpia +0x34, +0x38, +0x3C, +0x50, +0x54. Si a es nulo usa el global D_007644F4, lo guarda en
 * +0x40 e inserta el nodo b + 0x50 en la lista circular doblemente enlazada en a + 0x20. Devuelve b.
 * Convención: cdecl, argumentos en la pila (ret EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FA800(uint32_t a, uint32_t b)
{
    if (!b) {
        b = fn_001FECC0(0x0041BB04, 0x30805);
        if (!b) {
            return 0;
        }
        U32(b, 0x58) = 2;
    } else {
        U32(b, 0x58) = 0;
    }

    fn_001FE790(b);

    U32(b, 0x0C) = 0;
    U32(b, 0x10) = 0;
    U32(b, 0x14) = 0;
    U32(b, 0x1C) = 0;
    U32(b, 0x20) = 0;
    U32(b, 0x24) = 0;
    U32(b, 0x18) = 0;
    U32(b, 0x30) = 0;
    U32(b, 0x44) = 0;
    U32(b, 0x48) = 8;
    U32(b, 0x4C) = 0;

    if (U8(b, 0x58) & 1) {
        if (U32(b, 0x38)) {
            fn_001B9430(U32(b, 0x38));
        }
        U32(b, 0x58) &= ~1u;
    }

    U32(b, 0x38) = 0;
    U32(b, 0x34) = 0;
    U32(b, 0x3C) = 0;
    U32(b, 0x54) = 0;
    U32(b, 0x50) = 0;

    if (!a) {
        a = U32(0x007644F4, 0);
    }
    U32(b, 0x40) = a;

    {
        uint32_t head = a + 0x20;
        uint32_t next = U32(head, 0);
        U32(b, 0x54) = head;
        U32(b, 0x50) = next;
        U32(next, 4) = b + 0x50;
        U32(head, 0) = b + 0x50;
    }

    return b;
}
