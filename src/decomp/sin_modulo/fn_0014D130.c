// @difftest args=edi:ptr ret=void calls=fn_001F9750:s0,s1|fn_001CBCC0:esi|fn_001CC3D0:eax,s0:pop campos=a0+0x884:ptr,a0+0x888:ptr
/* 0x0014D130 — suelta los dos emisores de sonido del coche o (+0x884 y +0x888): a cada uno que no
 * esté parándose (estado +0x170 distinto de 4 y 5) lo pasa al estado 5 y detiene su voz
 * (fn_001F9750(+0x16C, 1), cdecl); borra su byte +0x196, lo vacía (fn_001CBCC0) y lo devuelve al
 * almacén D_0040E4A4 (fn_001CC3D0), y olvida el puntero. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — suelta los dos emisores de sonido del coche o (+0x884 y +0x888): a cada uno que no * esté parándose (estado +0x170 distinto de 4 y 5) lo pasa al estado 5 y detiene su voz * (fn_001F9750(+0x16C, 1), cdecl); borra su byte +0x196, lo vacía (fn */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040E4A4[];

static void soltar(uint32_t o, uint32_t off)
{
    uint32_t s = U32(o, off), e, a;
    if (!s) return;
    e = U32(s, 0x170);
    if (e != 5 && e != 4) {
        a = U32(s, 0x16C);
        U32(s, 0x170) = 5;
        fn_001F9750(a, 1);
    }
    U8(s, 0x196) = 0;
    fn_001CBCC0(U32(o, off));
    fn_001CC3D0(XA(D_0040E4A4), U32(o, off));
    U32(o, off) = 0;
}

void fn_0014D130(uint32_t o)
{
    XB_COV(585);
    XB_SIN_ENT("fn_0014D130"); /* SINENT */
    soltar(o, 0x884);
    soltar(o, 0x888);
}
