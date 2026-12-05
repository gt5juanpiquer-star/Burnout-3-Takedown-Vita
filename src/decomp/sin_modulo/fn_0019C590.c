// @difftest args=ecx:s32,eax:ptr ret=u8 cases=3000 min=250
/* 0x0019C590 — ¿ha llegado el participante 'i' al punto de control? Compara su valor +0x28
 * con el umbral (float truncado) del nodo de ruta actual; sin nodo (0xFF) o si i = 1 y el
 * byte +0x1C está a 0, cierto. Solo cuenta AL. Convención: i en ECX, obj en EAX. */
/* NOMBRE: (sin nombre) — ¿ha llegado el participante 'i' al punto de control? Compara su valor +0x28 * con el umbral (float truncado) del nodo de ruta actual; sin nodo (0xFF) o si i = 1 y el * byte +0x1C está a 0, cierto. Solo cuenta AL. Convención: i en ECX, obj e */
#include "decomp/decomp.h"

extern uint8_t D_0060EFE0[], D_0063E090[];
extern uint32_t D_00649F2C;

uint8_t fn_0019C590(int32_t i, uint32_t o)
{
    XB_COV(848);
    XB_SIN_ENT("fn_0019C590"); /* SINENT */
    uint32_t p;
    uint8_t n;
    if (i == 1 && U8(o, 0x1C) == 0) return 1;
    p = U32(o, 0);
    n = U8(U16(XA(D_0060EFE0), S32(p, i * 4) * 0x4C) + U32(p, 0x18 + i * 4) + D_00649F2C, 0);
    if (n == 0xFF) return 1;
    return S32(p, 0x28 + i * 4) < x86_cvtt(F32(XA(D_0063E090), n * 0x50));
}
