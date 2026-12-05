// @difftest args=ecx:ptr ret=void calls=fn_00018CE0:ecx
/* 0x00023900 — avanza un tic los temporizadores de un perfil: los comunes (fn_00018CE0) y seis
 * contadores más (+0x98C, +0x9BC, +0x9CC, +0x9DC, +0x99C, +0x9AC) que bajan hasta 0.
 * Convención: perfil en ECX (fn_00018CE0 lo conserva). */
/* NOMBRE: CB3MemoryManagerPS2__Update [shipa-2:community] — avanza un tic los temporizadores de un perfil: los comunes (fn_00018CE0) y seis * contadores más (+0x98C, +0x9BC, +0x9CC, +0x9DC, +0x99C, +0x9AC) que bajan hasta 0. * Convención: perfil en ECX (fn_00018CE0 lo conserva). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void baja(uint32_t o, uint32_t off)
{
    int32_t v = S32(o, off);
    if (v > 0) U32(o, off) = (uint32_t)(v - 1);
}

void fn_00023900(uint32_t o)
{
    XB_COV(138);
    XB_SIN_ENT("fn_00023900"); /* SINENT */
    fn_00018CE0(o);
    baja(o, 0x98C);
    baja(o, 0x9BC);
    baja(o, 0x9CC);
    baja(o, 0x9DC);
    baja(o, 0x99C);
    baja(o, 0x9AC);
}
