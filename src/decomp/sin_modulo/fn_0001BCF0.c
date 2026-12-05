// @difftest args=eax:ptr ret=void min=250
/* 0x0001BCF0 — confirma la selección pendiente (+0x380, valor +0x384) en una de las dos tablas
 * (+0x386 o +0x3CF según +0x385), guardando lo anterior para deshacer (+0x494..+0x49A).
 * Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — confirma la selección pendiente (+0x380, valor +0x384) en una de las dos tablas * (+0x386 o +0x3CF según +0x385), guardando lo anterior para deshacer (+0x494..+0x49A). * Convención: obj en EAX. */
#include "decomp/decomp.h"

void fn_0001BCF0(uint32_t o)
{
    XB_COV(106);
    XB_SIN_ENT("fn_0001BCF0"); /* SINENT */
    int32_t i = S32(o, 0x380);
    uint8_t antes;
    if (i == -1) return;
    antes = U8(o, i + 0x386);
    if (U8(o, 0x385) != 0) {
        U8(o, 0x498) = antes;
        U8(o, i + 0x386) = U8(o, 900);
        U8(o, 0x494) = U8(o, 0x380);
        U8(o, 0x49A) = 1;
        U8(o, 0x496) = U8(o, 900);
    } else {
        U8(o, 0x499) = antes;
        U8(o, i + 0x3CF) = U8(o, 900);
        U8(o, 0x495) = U8(o, 0x380);
        U8(o, 0x49A) = 0;
        U8(o, 0x497) = U8(o, 900);
    }
    U32(o, 0x380) = 0xFFFFFFFFu;
    U8(o, 900) = 0;
}
