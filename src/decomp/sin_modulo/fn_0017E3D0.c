// @difftest args=esi:idx8,s0:ptr ret=s32 calls=fn_000173D0:eax:u8|fn_0017E250:eax,ebx:u8 globales=D_007358D4:ptr,D_0073A558:ptr,D_0073A55C:ptr cases=3000 min=300
/* 0x0017E3D0 — puestos que le quedan al jugador o en la categoría t: 0 si el modo D_004A7560 no lo
 * permite (fn_000173D0) o si o ya la tiene (byte +0x4F4 + t). Si o es de red (+0x4FA): total de la
 * tabla (D_007358D4 → +0x3AC) menos su byte +0x4AF, más uno por cada jugador local activo (byte
 * +0x18FA de D_0073A558 y D_0073A55C); si no, el total menos fn_0017E250(t, o). Nunca negativo.
 * Convención: t en ESI, o en la pila (stdcall, ret 4); devuelve EAX. */
/* NOMBRE: (sin nombre) — | +0x3AC | u32 | target count; `FUN_0017e030` computes `target - takedowns` remaining. Road Rage default = 15 takedowns | [C] | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_007358D4, D_0073A558, D_0073A55C;

int32_t fn_0017E3D0(uint32_t t, uint32_t o)
{
    XB_COV(760);
    XB_SIN_ENT("fn_0017E3D0"); /* SINENT */
    int32_t r;
    if (!fn_000173D0(0x004A7560u)) return 0;
    if (U8(t + o, 0x4F4)) return 0;
    if (U8(o, 0x4FA)) {
        r = S32(D_007358D4, 0x3AC) - (int32_t)U8(o, 0x4AF);
        if (U8(D_0073A558, 0x18FA)) r++;
        if (U8(D_0073A55C, 0x18FA)) r++;
    } else {
        uint8_t n = fn_0017E250(t, o);
        r = S32(D_007358D4, 0x3AC) - (int32_t)n;
    }
    return r < 0 ? 0 : r;
}
