// @difftest args=s0:ptr ret=u8 calls=fn_00147110:esi|fn_00142890:eax
/* 0x00146240 — reinicia las 16 entradas del gestor p: para cada una, la de 0x130 bytes en +0xF0
 * (fn_00147110) y la de 0x5C bytes en +0x13F0 (fn_00142890); después borra los bytes +0xD1, +0xD2 y
 * +0xD0 y devuelve 1. Convención: p en la pila (stdcall, ret 4); devuelve AL. */
/* NOMBRE: (sin nombre) — reinicia las 16 entradas del gestor p: para cada una, la de 0x130 bytes en +0xF0 * (fn_00147110) y la de 0x5C bytes en +0x13F0 (fn_00142890); después borra los bytes +0xD1, +0xD2 y * +0xD0 y devuelve 1. Convención: p en la pila (stdcall, re */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00146240(uint32_t p)
{
    XB_COV(556);
    XB_SIN_ENT("fn_00146240"); /* SINENT */
    uint32_t a = p + 0xF0, b = p + 0x13F0;
    int32_t n;
    for (n = 0x10; n; n--, a += 0x130, b += 0x5C) {
        fn_00147110(a);
        fn_00142890(b);
    }
    U8(p, 0xD1) = 0;
    U8(p, 0xD2) = 0;
    U8(p, 0xD0) = 0;
    return 1;
}
