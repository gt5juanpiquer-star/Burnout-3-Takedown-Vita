// @difftest args=ecx:ptr,eax:u32,s0:u32 ret=void calls=fn_001B7150:ecx,eax|fn_00103C60:eax:ret0
/* 0x00100300 — reinicia el estado de un objeto o: +0x5D4 = 0, inicializa su tabla con el valor v
 * (fn_001B7150), guarda a en +0x1654, deja en estado "vacío" (tipo 0, −1 en los identificadores y
 * 0xFFFF en la marca) los avisos de +0x1740, +0xB78, +0xBC0, +0xBD0, +0xC08, +0xC1C, +0xC30, +0xC44,
 * +0xC58, +0xC6C, +0xC80, +0xCD0, +0xCE4, +0xCF8, +0xD2C, +0xD60, +0xDD0, +0xE40, +0x1240 y +0x1640,
 * reinicia dos trayectorias (+0x6F8, +0x938, fn_00103C60), +0x1750 = 0 y +0x4D7C = 0.0f.
 * Convención: o en ECX, v en EAX, a en la pila (ret 4). */
/* NOMBRE: (sin nombre) — reinicia el estado de un objeto o: +0x5D4 = 0, inicializa su tabla con el valor v * (fn_001B7150), guarda a en +0x1654, deja en estado "vacío" (tipo 0, −1 en los identificadores y * 0xFFFF en la marca) los avisos de +0x1740, +0xB78, +0xBC0, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void aviso(uint32_t a)
{
    U8(a, 0) = 0;
    U32(a, 4) = 0xFFFFFFFFu;
    U32(a, 8) = 0xFFFFFFFFu;
    U8(a, 1) = 0xFF;
    U16(a, 0xC) = 0xFFFF;
    U8(a, 3) = 0xFF;
    U8(a, 2) = 0;
}

void fn_00100300(uint32_t ecx, uint32_t eax, uint32_t a)
{
    XB_COV(311);
    XB_SIN_ENT("fn_00100300"); /* SINENT */
    uint32_t c = ecx;
    U8(c, 0x5D4) = 0;
    fn_001B7150(c, eax);
    U32(c, 0x1654) = a;
    aviso(c + 0x1740);
    U32(c, 0x1750) = 0;
    fn_00103C60(c + 0x6F8);
    fn_00103C60(c + 0x938);
    aviso(c + 0xB78);
    aviso(c + 0xBC0);
    aviso(c + 0xBD0);
    aviso(c + 0xC08);
    aviso(c + 0xC1C);
    aviso(c + 0xC30);
    aviso(c + 0xC44);
    aviso(c + 0xC58);
    aviso(c + 0xC6C);
    aviso(c + 0xC80);
    aviso(c + 0xCD0);
    aviso(c + 0xCE4);
    aviso(c + 0xCF8);
    aviso(c + 0xD2C);
    aviso(c + 0xD60);
    aviso(c + 0xDD0);
    aviso(c + 0xE40);
    aviso(c + 0x1240);
    aviso(c + 0x1640);
    F32(c, 0x4D7C) = 0.0f;
}
