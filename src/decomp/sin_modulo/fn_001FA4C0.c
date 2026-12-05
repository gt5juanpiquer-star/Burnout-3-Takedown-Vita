// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+0x34:idx4,a0+0x38:ptr,a1+0xC:u8,a1+0xD:u8,a1+0:u32,a1+4:u32,a1+0x18:u8 calls=fn_001FE630:s0,s1 zonas=4 cases=2000 min=100
/* 0x001FA4C0 — busca en la lista de s0 (+0x34 = n, +0x38 = array de punteros a registros) uno compatible con la clave s1:
 * mismos bytes +0xC/+0xD (registro +4/+5), valor +0 dentro de [reg+8, reg+0xC], fn_001FE630(s1+4, reg+0) == 0 y bit 0 de
 * reg+0x10 ^ s1+0x18 igual a 0. Devuelve 1 si hay alguno (o si la lista está vacía), si no 0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FA4C0(uint32_t s0, uint32_t s1)
{
    uint32_t n = U32(s0, 0x34);
    if (n == 0) {
        return 1;
    }
    uint32_t lista = U32(s0, 0x38);
    for (uint32_t i = 0; i < n; i++) {
        uint32_t reg = U32(lista, i * 4);
        if (U8(s1, 0xD) != U8(reg, 5)) continue;
        if (U8(s1, 0xC) != U8(reg, 4)) continue;
        uint32_t v = U32(s1, 0);
        if (v < U32(reg, 8)) continue;
        if (v > U32(reg, 0xC)) continue;
        if (fn_001FE630(U32(s1, 4), U32(reg, 0)) != 0) continue;
        if (((U8(reg, 0x10) ^ U8(s1, 0x18)) & 1) == 0) {
            return 1;
        }
    }
    return 0;
}
