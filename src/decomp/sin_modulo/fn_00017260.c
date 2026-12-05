// @difftest args=s0:ptr ret=void virtuales=t0 zonas=64 minv=40 cases=3000 min=100
/* 0x00017260 — acumula el desplazamiento del ratón/cursor (D_004D6558/5C respecto a D_004D6560/64)
 * en D_004D654C/50 y llama al método 3 del objeto de +0x2E1D0. Convención: obj en la pila
 * (cdecl); el método es thiscall. */
/* NOMBRE: (sin nombre) — acumula el desplazamiento del ratón/cursor (D_004D6558/5C respecto a D_004D6560/64) * en D_004D654C/50 y llama al método 3 del objeto de +0x2E1D0. Convención: obj en la pila * (cdecl); el método es thiscall. */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);
extern int32_t D_004D6558, D_004D655C, D_004D6560, D_004D6564, D_004D654C, D_004D6550;

void fn_00017260(uint32_t o)
{
    XB_COV(62);
    XB_SIN_ENT("fn_00017260"); /* SINENT */
    uint32_t x;
    if (D_004D6558 != D_004D6560 || D_004D655C != D_004D6564) {
        D_004D654C += D_004D6558 - D_004D6560;
        D_004D6550 += D_004D655C - D_004D6564;
        D_004D6560 = D_004D6558;
        D_004D6564 = D_004D655C;
    }
    x = U32(o, 0x2E1D0);
    XFNV(m0, U32(U32(x, 0), (3) * 4))(x);
}
