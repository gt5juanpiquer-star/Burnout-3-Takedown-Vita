// @difftest args=eax:ptr ret=u8 virtuales=t0 minv=100
/* 0x0018C2F0 — ¿devuelve 1 el método virtual 7 (vtable +0x1C) del objeto de +0x578? Solo AL.
 * Convención: obj en EAX; el método es thiscall sin argumentos. */
/* NOMBRE: (sin nombre) — ¿devuelve 1 el método virtual 7 (vtable +0x1C) del objeto de +0x578? Solo AL. * Convención: obj en EAX; el método es thiscall sin argumentos. */
#include "decomp/decomp.h"

typedef uint32_t (*metodo0)(uint32_t self);

uint8_t fn_0018C2F0(uint32_t o)
{
    XB_COV(816);
    XB_SIN_ENT("fn_0018C2F0"); /* SINENT */
    uint32_t x = U32(o, 0x578);
    return XFNV(metodo0, U32(U32(x, 0), (7) * 4))(x) == 1;
}
