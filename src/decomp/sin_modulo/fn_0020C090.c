// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x0020C090 — actualiza los flags en +0x28 del objeto s0_0: si s1_1 es distinto de cero activa
 * el bit 0x800, si es cero lo limpia (máscara 0xFFFFF7FF); activa en ambos casos el bit 0x400 y
 * devuelve el puntero al objeto s0_0.
 * Convención: argumentos en la pila (s0_0 en [esp+4], s1_1 en [esp+8]), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0020C090(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t ecx = U32(s0_0, 0x28);
    if (s1_1) {
        ecx |= 0x800;
        U32(s0_0, 0x28) = ecx;
        ecx |= 0x400;
        U32(s0_0, 0x28) = ecx;
    } else {
        ecx &= 0xFFFFF7FFu;
        U32(s0_0, 0x28) = ecx;
        ecx |= 0x400;
        U32(s0_0, 0x28) = ecx;
    }
    return s0_0;
}
