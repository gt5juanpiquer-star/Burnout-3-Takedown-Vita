// @difftest args=esi:ptr ret=void calls=fn_001A2C00:s0,s1,s2,s3:pop campos=a0+0x34450:idx8,a0+0x0:=a0+0x100,a0+0x1B6:idx4 zonas=64 cases=3000 min=300
/* 0x001A2B10 — da de alta las ranuras del modo de juego de o: primero las n extra (byte con signo
 * +0x34450 menos el número base, byte +0xB6 de la definición +0), con los pares de la tabla +0x54 de
 * la definición (registros de 0x18 bytes); después, si hay base, las fijas marcadas en los bits 0..4
 * del byte +0xB5 con los pares +0..+0x24. Cada una con fn_001A2C00(o, a, b, ranura), numerando las
 * ranuras seguidas. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — da de alta las ranuras del modo de juego de o: primero las n extra (byte con signo * +0x34450 menos el número base, byte +0xB6 de la definición +0), con los pares de la tabla +0x54 de * la definición (registros de 0x18 bytes); después, si h */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001A2B10(uint32_t o)
{
    XB_COV(904);
    XB_SIN_ENT("fn_001A2B10"); /* SINENT */
    int32_t i = 0, k;
    uint32_t t;
    for (; i < (int32_t)S8(o, 0x34450) - (int32_t)U8(U32(o, 0), 0xB6); i++) {
        t = U32(U32(o, 0), 0x54) + (uint32_t)i * 0x18;
        fn_001A2C00(o, U32(t, 0), U32(t, 4), i);
    }
    if (!U8(U32(o, 0), 0xB6)) return;
    for (k = 0; k < 5; k++) {
        uint32_t d = U32(o, 0);
        if (!(U8(d, 0xB5) & (1u << k))) continue;
        fn_001A2C00(o, U32(d, k * 8), U32(d, k * 8 + 4), i);
        i++;
    }
}
