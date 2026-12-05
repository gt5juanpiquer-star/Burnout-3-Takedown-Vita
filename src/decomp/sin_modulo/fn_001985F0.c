// @difftest args=edi:ptr,s0:u8,s1:ptr ret=u8 virtuales=t0 globales=D_004D5730:vobj,D_0073A558:ptr*2 minv=100 cases=4000 min=200
/* 0x001985F0 — intercambia la selección (coche/pintura: +0x84, +0x8C, +0x90, +0x94, +0x95, +0x98)
 * del jugador e con la del otro perfil (D_0073A558[p+0x19BC == 0] + 0x16D0) si el control (objeto
 * de +0x1B8 de D_004D5730) lo permite (método 40), no está en el modo 4 sin 'forzar' ni bloqueado
 * (+0x73), el otro tiene datos (+8) y alguno de los dos tiene +0x95; marca el cambio en +6 del
 * control y devuelve 1. Devuelve el AL del método 40 si este es 0, o 0. Convención: e en EDI;
 * forzar y p en la pila (ret 8); métodos thiscall. */
/* NOMBRE: (sin nombre) — intercambia la selección (coche/pintura: +0x84, +0x8C, +0x90, +0x94, +0x95, +0x98) * del jugador e con la del otro perfil (D_0073A558[p+0x19BC == 0] + 0x16D0) si el control (objeto * de +0x1B8 de D_004D5730) lo permite (método 40), no está  */
#include "decomp/decomp.h"

typedef uint32_t (*m0)(uint32_t self);
extern uint32_t D_004D5730, D_0073A558[2];

uint8_t fn_001985F0(uint32_t e, uint8_t forzar, uint32_t p)
{
    XB_COV(831);
    XB_SIN_ENT("fn_001985F0"); /* SINENT */
    uint32_t c = U32(D_004D5730, 0x1B8), b, a, d;
    uint8_t r = (uint8_t)XFNV(m0, U32(U32(c, 0), (0xA0 / 4) * 4))(c), x, y;
    if (!r) return r;
    b = D_0073A558[U8(p, 0x19BC) == 0] + 0x16D0;
    c = U32(D_004D5730, 0x1B8);
    if (XFNV(m0, U32(U32(c, 0), (0x94 / 4) * 4))(c) == 4 && !forzar
        && !U8(U32(D_004D5730, 0x1B8), 0x73))
        return 0;
    if (!U32(b, 8)) return 0;
    if (!U8(e, 0x95) && !U8(b, 0x95)) return 0;
    d = U32(b, 0x84); a = U32(e, 0x84); U32(e, 0x84) = d;
    d = U32(b, 0x90); U32(b, 0x84) = a; a = U32(e, 0x90); U32(e, 0x90) = d;
    x = U8(b, 0x94); U32(b, 0x90) = a; y = U8(e, 0x94); U8(e, 0x94) = x;
    d = U32(b, 0x8C); U8(b, 0x94) = y; a = U32(e, 0x8C); U32(e, 0x8C) = d;
    d = U32(b, 0x98); U32(b, 0x8C) = a; a = U32(e, 0x98); U32(e, 0x98) = d;
    x = U8(b, 0x95); U32(b, 0x98) = a; y = U8(e, 0x95); U8(e, 0x95) = x;
    U8(b, 0x95) = y;
    U8(U32(D_004D5730, 0x1B8), 6) = 1;
    return 1;
}
