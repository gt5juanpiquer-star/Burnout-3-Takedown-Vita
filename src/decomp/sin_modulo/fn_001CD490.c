// @difftest args=esi:ptr,s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:u8 ret=u32 campos=a0+0xC:ptr calls=fn_001F5DD0:s0,s1,s2|fn_001FB040:s0,s1
/* 0x001CD490 — Actualiza 6 parámetros llamando a fn_001F5DD0 con el campo +8, los bytes en +0x38..+0x3D
 * y los argumentos s0..s5. Luego obtiene el puntero en +0xC->+0x64 y, si no es nulo, invoca fn_001FB040
 * con dicho puntero y 1 o 0 según el byte s6_7 sea distinto de cero, devolviendo su resultado.
 * Si el puntero es nulo, devuelve 0.
 * Convención: objeto en ESI, 7 argumentos en la pila (ret 0x1C). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001CD490(uint32_t esi_0, uint32_t s0_1, uint32_t s1_2, uint32_t s2_3, uint32_t s3_4, uint32_t s4_5, uint32_t s5_6, uint32_t s6_7)
{
    fn_001F5DD0(U32(esi_0, 8), U8(esi_0, 0x38), s0_1);
    fn_001F5DD0(U32(esi_0, 8), U8(esi_0, 0x39), s1_2);
    fn_001F5DD0(U32(esi_0, 8), U8(esi_0, 0x3A), s2_3);
    fn_001F5DD0(U32(esi_0, 8), U8(esi_0, 0x3B), s3_4);
    fn_001F5DD0(U32(esi_0, 8), U8(esi_0, 0x3C), s4_5);
    fn_001F5DD0(U32(esi_0, 8), U8(esi_0, 0x3D), s5_6);

    uint32_t eax = U32(U32(esi_0, 0xC), 0x64);
    if (eax != 0) {
        if ((uint8_t)s6_7 != 0) {
            return fn_001FB040(eax, 1);
        }
        return fn_001FB040(eax, 0);
    }
    return 0;
}
