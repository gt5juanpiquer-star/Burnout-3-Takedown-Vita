// @difftest args=edi:ptr ret=void globales=D_004D23A0:ptr calls=fn_0002DEF0:esi,s0:pop
/* 0x0002DF40 — valores por defecto de un estilo de texto: márgenes (D_00397900, D_003B1DD0,
 * D_00388B1C, D_0035C2BC), color blanco (1, 1, 1, 1) en +0x10, tamaño de búfer 0x2E000 (+0x3C),
 * fuente +0x20 = fn_0002DEF0(D_004D23A0, D_003AB230) y el resto (+0x24..+0x30) a cero.
 * Convención: estilo en EDI (alineado a 16). */
/* NOMBRE: (sin nombre) — element records like `FUN_0002de40`'s EATrax carry {26,400,330} in the */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0002DF40(uint32_t o)
{
    XB_COV(145);
    XB_SIN_ENT("fn_0002DF40"); /* SINENT */
    U32(o, 0x0) = U32(0x00397900, 0);
    U32(o, 0x4) = U32(0x003B1DD0, 0);
    U32(o, 0x8) = U32(0x00388B1C, 0);
    U32(o, 0xC) = U32(0x0035C2BC, 0);
    U32(o, 0x10) = U32(0x003B1A4C, 0);
    U32(o, 0x14) = U32(0x003B1A4C, 0);
    U32(o, 0x18) = U32(0x003B1A4C, 0);
    U32(o, 0x1C) = U32(0x003B1A4C, 0);
    U32(o, 0x3C) = 0x2E000;
    U32(o, 0x20) = fn_0002DEF0(U32(0x004D23A0, 0), 0x003AB230);
    U32(o, 0x24) = 0;
    U32(o, 0x28) = 0;
    U32(o, 0x2C) = 0;
    F32(o, 0x30) = 0.0f;
}
