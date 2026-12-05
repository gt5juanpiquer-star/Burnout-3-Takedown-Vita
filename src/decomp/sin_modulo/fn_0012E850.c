// @difftest args=esi:ptr ret=u8 calls=fn_00129B70:ecx:u8
/* 0x0012E850 — ¿está el vehículo o en la ventana de derrape? No si fn_00129B70(o) lo descarta o si
 * +0x154 >= D_003B1A64; con a = e+0xE8 y b = e+0x1A8 (e = +0x18), no si +0x148 > a·D_003B1AF0 +
 * b·D_003A59B8; sí si no queda por debajo de a·D_003A59B8 + b·D_003B1AF0 (comiss: con NaN,
 * sí). Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — ¿está el vehículo o en la ventana de derrape? No si fn_00129B70(o) lo descarta o si * +0x154 >= D_003B1A64; con a = e+0xE8 y b = e+0x1A8 (e = +0x18), no si +0x148 > a·D_003B1AF0 + * b·D_003A59B8; sí si no queda por debajo de a·D_003A59B8 +  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A64, D_003B1AF0, D_003A59B8;

uint8_t fn_0012E850(uint32_t o)
{
    XB_COV(489);
    XB_SIN_ENT("fn_0012E850"); /* SINENT */
    uint32_t e;
    float c0, c1, l, y;
    if (fn_00129B70(o)) return 0;
    if (F32(o, 0x154) >= D_003B1A64) return 0;
    e = U32(o, 0x18);
    c0 = D_003B1AF0;
    c1 = D_003A59B8;
    l = F32(e, 0xE8) * c0 + F32(e, 0x1A8) * c1;
    y = F32(o, 0x148);
    if (y > l) return 0;
    l = F32(e, 0xE8) * c1 + F32(e, 0x1A8) * c0;
    return !(l > y);
}
