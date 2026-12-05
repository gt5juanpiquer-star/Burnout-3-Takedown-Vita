// @difftest args=s0:vobj,s1:s32,s2:idx4 ret=s32 virtuales=t3 vtabla=4:t3
/* 0x001B3910 — posicionamiento en flujo (fseek): si type es 0, 1 o 2, extiende con signo val a 64
 * bits (EDX:EAX), llama al método +0x10 de obj con (val_lo, val_hi, type) y devuelve 0; si no, -1.
 * Convención: cdecl (obj, val, type en pila). */
#include "decomp/decomp.h"

typedef void (*vt10_t)(uint32_t, uint32_t, uint32_t, uint32_t);

int32_t fn_001B3910(uint32_t obj, int32_t val, uint32_t type)
{
    uint32_t hi = (uint32_t)(val >> 31);
    if (type == 0) {
        XFNV(vt10_t, U32(U32(obj, 0), 0x10))(obj, (uint32_t)val, hi, 0);
        return 0;
    }
    if (type == 1) {
        XFNV(vt10_t, U32(U32(obj, 0), 0x10))(obj, (uint32_t)val, hi, 1);
        return 0;
    }
    if (type == 2) {
        XFNV(vt10_t, U32(U32(obj, 0), 0x10))(obj, (uint32_t)val, hi, 2);
        return 0;
    }
    return -1;
}
