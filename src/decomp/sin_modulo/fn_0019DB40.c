// @difftest args=esi:ptr,edi:u32 ret=void calls=fn_0019B7E0:ecx|fn_001B0650:ecx|fn_0019DB00:edx,edi
/* 0x0019DB40 — reubica un modelo cargado (base p): su cabecera de +0x50 (fn_0019B7E0), marca +0x64 = 1,
 * convierte en punteros +0xA4 y +0xA0 (si no son 0; el segundo con fn_001B0650) y termina con la
 * tabla de +0xA8 (fn_0019DB00 con el n que llega en EDI). Convención: p en ESI, n en EDI. */
/* NOMBRE: (sin nombre) — by `FUN_0019D7A0 @0x0019D7D9 -> FUN_0019D760` against || `FUN_0019d7a0` is the block relinker: `+0xA0/+0xA4 += base`, then */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0019DB40(uint32_t p, uint32_t n)
{
    XB_COV(864);
    XB_SIN_ENT("fn_0019DB40"); /* SINENT */
    uint32_t a;
    fn_0019B7E0(p + 0x50);
    a = U32(p, 0xA4);
    U32(p, 0x64) = 1;
    if (a) U32(p, 0xA4) = a + p;
    a = U32(p, 0xA0);
    if (a) {
        U32(p, 0xA0) = a + p;
        fn_001B0650(a + p);
    }
    fn_0019DB00(p + 0xA8, (int32_t)n);
}
