// @difftest args=eax:ptr ret=void virtuales=t1 vtabla=1:t1 calls=fn_001AF320:edi,s0:pop globales=D_004A2254:vobj@0x10 minv=100
/* 0x001350E0 — descarga los nueve bancos de sonido de o: para cada clave de +0x88, +0x8C, +0x98,
 * +0x90, +0x94, +0xA8, +0xA4, +0x9C y +0xA0 (en ese orden) busca el banco en el gestor D_004A2254
 * (+0x10, fn_001AF320) y, si está, lo libera con su método 1. Convención: o en EAX; el gestor se
 * relee en cada paso; método thiscall. */
/* NOMBRE: (sin nombre) — descarga los nueve bancos de sonido de o: para cada clave de +0x88, +0x8C, +0x98, * +0x90, +0x94, +0xA8, +0xA4, +0x9C y +0xA0 (en ese orden) busca el banco en el gestor D_004A2254 * (+0x10, fn_001AF320) y, si está, lo libera con su método 1 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m1)(uint32_t self, uint32_t a);
extern uint32_t D_004A2254;

static const uint16_t desp[9] = { 0x88, 0x8C, 0x98, 0x90, 0x94, 0xA8, 0xA4, 0x9C, 0xA0 };

void fn_001350E0(uint32_t o)
{
    XB_COV(506);
    XB_SIN_ENT("fn_001350E0"); /* SINENT */
    uint32_t k, g, b;
    for (k = 0; k < 9; k++) {
        g = D_004A2254 + 0x10;
        b = fn_001AF320(g, o + desp[k]);
        if (b) XFNV(m1, U32(U32(g, 0), 4))(g, b);
    }
}
