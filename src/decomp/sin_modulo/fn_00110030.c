// @difftest args=ecx:u32,s0:u32 ret=u8 calls=fn_0010FFC0:ecx:ret7 cases=3000 min=200
/* 0x00110030 — valor de la tabla 7×n D_0039B210[f(a)·7 + f(b)], con f = fn_0010FFC0 (a es el ECX
 * con el que se llega; b el argumento de pila). Convención: a en ECX, b en la pila (ret 4);
 * devuelve AL. */
/* NOMBRE: (sin nombre) — valor de la tabla 7×n D_0039B210[f(a)·7 + f(b)], con f = fn_0010FFC0 (a es el ECX * con el que se llega; b el argumento de pila). Convención: a en ECX, b en la pila (ret 4); * devuelve AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint8_t D_0039B210[];

uint8_t fn_00110030(uint32_t a, uint32_t b)
{
    XB_COV(390);
    XB_SIN_ENT("fn_00110030"); /* SINENT */
    int32_t i = fn_0010FFC0(a) * 7;
    return U8(XA(D_0039B210), i + fn_0010FFC0(b));
}
