// @difftest args=esi:ptr ret=u32 calls=fn_0016AD30:|fn_0018D3C0:eax globales=D_003F7694:s32,D_003F76A0:s32,D_003F7698:s32,D_003F769C:s32,D_003F76A4:s32 zonas=16 cases=2000
/* 0x00170930 — inicializa el mundo o: los cinco contadores D_003F7694, D_003F76A0, D_003F7698,
 * D_003F769C y D_003F76A4 pasan de −1 a 0, +0x2464 = 0, reinicia las tablas (fn_0016AD30), deja
 * vacías las listas de o (+0x1A00 como centinela, +0x2150..+0x2164, +0x21A0), prepara el resto con
 * fn_0018D3C0 y pone +0x1920 = +0x2464 = 1. Devuelve 1. Convención: o en ESI; devuelve EAX. */
/* NOMBRE: (sin nombre) — `FUN_001705F0` (navigator ctor) plants aggregate back-pointers: || 1 unconditionally; its non-wrapped path only accepts type 4. `FUN_001705F0` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_003F7694, D_003F76A0, D_003F7698, D_003F769C, D_003F76A4;

uint32_t fn_00170930(uint32_t o)
{
    XB_COV(734);
    XB_SIN_ENT("fn_00170930"); /* SINENT */
    uint32_t c = o + 0x1A00;
    if (D_003F7694 == -1) D_003F7694 = 0;
    if (D_003F76A0 == -1) D_003F76A0 = 0;
    if (D_003F7698 == -1) D_003F7698 = 0;
    if (D_003F769C == -1) D_003F769C = 0;
    U32(o, 0x2464) = 0;
    if (D_003F76A4 == -1) D_003F76A4 = 0;
    fn_0016AD30();
    U32(o, 0x21A0) = o;
    U32(o, 0x2160) = o;
    U32(o, 0x2164) = c;
    U32(c, 0) = c;
    U32(o, 0x1A04) = o;
    U32(o, 0x1A08) = c;
    U32(o, 0x2150) = c;
    U32(o, 0x2154) = o;
    U32(o, 0x2158) = c;
    fn_0018D3C0(o);
    U32(o, 0x1920) = 1;
    U32(o, 0x2464) = 1;
    return 1;
}
