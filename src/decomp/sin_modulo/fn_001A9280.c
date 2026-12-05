// @difftest args=eax:ptr ret=void calls=fn_001A93E0:eax,ecx,s0:pop|fn_001A9220:eax:u8 globales=D_00649F2C:ptr,D_0063E060:u8*1280,D_00649F48:idx2 campos=a0+0x118:=a0+0x300,a0+0x304:idx4,a0+0x114:=a0+0x200,a0+0x248:idx4,a0+0x11C:f4,a0+0x160:f64,a0+0x230:f64 x87 cases=4000 min=300
/* 0x001A9280 — vigila al vehículo o que sigue una ruta. Con ruta (+0x118): si su tramo (+0x114) ya ha
 * llegado a la parada (+0x30 del tramo >= +0x160), se reengancha (fn_001A93E0(ruta, o, +0x11C)) y un
 * estado 6/7 del tramo (+0x46) pasa a 1; si no, mira el objetivo siguiente de la ruta en la posición
 * _ftol(+0x11C) (mapa D_00649F2C: su +0x45; sin objetivo, el +0x46 de la ruta) y, si está a menos de
 * D_003B1A58 por delante, marca el tramo con 6 (si llega antes a la parada) o 7. Sin ruta, si el tramo
 * tiene carriles (+0x48) pide uno (fn_001A9220; si lo consigue, gasta uno), y fuera de repetición
 * (D_00649F48) marca la dirección en +0x175 (bit 0 o 2 según +0x4C del tramo) y quita un +0x140
 * negativo. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — when the selected racecar has `+0x1920 == 0`, otherwise 0; `FUN_001A8EE0` || with **zero** branch attempts, `FUN_001A8EE0` never calls the selector, and */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern uint32_t D_00649F2C;
extern uint8_t D_00649F48;
extern const float D_003B1A58;

void fn_001A9280(uint32_t o)
{
    XB_COV(950);
    XB_SIN_ENT("fn_001A9280"); /* SINENT */
    uint32_t t = U32(o, 0x118), b, rec;
    uint8_t c, s;
    float d;
    if (t) {
        b = U32(o, 0x114);
        if (F32(b, 0x30) >= F32(o, 0x160)) {
            fn_001A93E0(t, o, U32(o, 0x11C));
            b = U32(o, 0x114);
            if (U8(b, 0x46) == 6 || U8(b, 0x46) == 7) U8(b, 0x46) = 1;
            return;
        }
        c = U8((uint16_t)x87_ftol(x87_ld(F32(o, 0x11C))) + U16(t, 4) + D_00649F2C, 0);
        s = c != 0xFF ? U8(c * 0x50u + 0x0063E060u, 0x45) : U8(t, 0x46);
        if (s == 0xFF) return;
        rec = s * 0x50u + 0x0063E060u;
        d = F32(o, 0x11C) - F32(rec, 0x30);
        if (!(D_003B1A58 > d)) return;
        U8(b, 0x46) = (F32(o, 0x160) - F32(b, 0x30)) > d ? 6 : 7;
        return;
    }
    if (!U8(U32(o, 0x114), 0x48)) return;
    fn_001A9220(o);
    if (U32(o, 0x118) && U8(U32(o, 0x114), 0x48)) U8(U32(o, 0x114), 0x48) -= 1;
    if (D_00649F48) return;
    U8(o, 0x175) |= U8(U32(o, 0x114), 0x4C) ? 1 : 4;
    if (0.0f > F32(o, 0x140)) F32(o, 0x140) = 0.0f;
}
