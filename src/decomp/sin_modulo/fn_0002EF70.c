// @difftest args=esi:ptr ret=void calls=fn_001DEAD0:s0|fn_001DD760:s0|fn_001E0CC0:s0,s1|fn_001D9890:s0 cases=500 min=100 finitos=1
/* 0x0002EF70 — libera los tres juegos de recursos de sonido del objeto ESI (en +0xE8..+0xF8, +0x188..+0x198 y
 * +0x368..+0x378): por cada juego fn_001DEAD0 de las dos primeras palabras, fn_001DD760 de la tercera,
 * fn_001E0CC0(cuarta, 0) y fn_001D9890(cuarta), y pone las cinco palabras a 0. Todas cdecl. Convención: ESI. */
/* NOMBRE: (sin nombre) — libera los tres juegos de recursos de sonido del objeto ESI (en +0xE8..+0xF8, +0x188..+0x198 y * +0x368..+0x378): por cada juego fn_001DEAD0 de las dos primeras palabras, fn_001DD760 de la tercera, * fn_001E0CC0(cuarta, 0) y fn_001D9890(cua */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0002EF70(uint32_t esi)
{
    XB_COV(150);
    XB_SIN_ENT("fn_0002EF70"); /* SINENT */
    fn_001DEAD0(U32(esi, 0xF0));
    fn_001DEAD0(U32(esi, 0xF4));
    fn_001DD760(U32(esi, 0xEC));
    fn_001E0CC0(U32(esi, 0xE8), 0);
    fn_001D9890(U32(esi, 0xE8));
    U32(esi, 0xF0) = 0;
    U32(esi, 0xF4) = 0;
    U32(esi, 0xE8) = 0;
    U32(esi, 0xEC) = 0;
    U32(esi, 0xF8) = 0;
    fn_001DEAD0(U32(esi, 0x190));
    fn_001DEAD0(U32(esi, 0x194));
    fn_001DD760(U32(esi, 0x18C));
    fn_001E0CC0(U32(esi, 0x188), 0);
    fn_001D9890(U32(esi, 0x188));
    U32(esi, 0x190) = 0;
    U32(esi, 0x194) = 0;
    U32(esi, 0x188) = 0;
    U32(esi, 0x18C) = 0;
    U32(esi, 0x198) = 0;
    fn_001DEAD0(U32(esi, 0x370));
    fn_001DEAD0(U32(esi, 0x374));
    fn_001DD760(U32(esi, 0x36C));
    fn_001E0CC0(U32(esi, 0x368), 0);
    fn_001D9890(U32(esi, 0x368));
    U32(esi, 0x370) = 0;
    U32(esi, 0x374) = 0;
    U32(esi, 0x368) = 0;
    U32(esi, 0x36C) = 0;
    U32(esi, 0x378) = 0;
}
