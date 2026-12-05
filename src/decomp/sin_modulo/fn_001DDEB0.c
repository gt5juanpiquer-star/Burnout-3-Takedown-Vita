// @difftest args=s0:u32,s1:u32,s2:u8 ret=u32 calls=fn_001D74F0:s0,s1|fn_00351430:s0:pop
/* 0x001DDEB0 — conmuta o actualiza el estado global en 0x0041AF00 según el bit 0 del tercer
 * argumento: si está activo y el estado es 0x80000000, lo cambia a 1 y notifica con
 * fn_001D74F0(0x7F, 1); si no está activo y el estado no es 0x80000000, lo cambia a 0x80000000
 * y notifica con fn_001D74F0(0x7F, 0x80000000). Finalmente invoca fn_00351430(0) y devuelve 1.
 * Convención: cdecl, argumentos en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DDEB0(uint32_t a0, uint32_t a1, uint8_t a2)
{
    if (a2 & 1) {
        if (U32(0x0041AF00, 0) == 0x80000000u) {
            U32(0x0041AF00, 0) = 1;
            fn_001D74F0(0x7F, 1);
        }
    } else {
        if (U32(0x0041AF00, 0) != 0x80000000u) {
            U32(0x0041AF00, 0) = 0x80000000u;
            fn_001D74F0(0x7F, 0x80000000u);
        }
    }
    fn_00351430(0);
    return 1;
}
