// @difftest args=s0:u32,edx:u32 ret=void virtuales=t4 globales=D_00567534:vobj,D_00567538:u32 minv=100 cases=2000 min=200
/* 0x00018CA0 — avisa al oyente registrado (D_00567534, si existe) con su método 0:
 * (5, D_00567538, a, b). Convención: a en la pila (cdecl), b en EDX; el método es thiscall. */
/* NOMBRE: (sin nombre) — | 11 crash director | **the whole `FUN_0015E550` executed** + image bytes | the camera law over 7 seeded wreck attitudes (eye / quat / FOV / pitch / yaw per frame), the "messages 4 and 5 are the dispatcher's default" negative, `FUN_00018B90 */
#include "decomp/decomp.h"

typedef void (*m4)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);
extern uint32_t D_00567534, D_00567538;

void fn_00018CA0(uint32_t a, uint32_t b)
{
    XB_COV(88);
    XB_SIN_ENT("fn_00018CA0"); /* SINENT */
    uint32_t x = D_00567534;
    if (x) XFNV(m4, U32(U32(x, 0), (0) * 4))(x, 5, D_00567538, a, b);
}
