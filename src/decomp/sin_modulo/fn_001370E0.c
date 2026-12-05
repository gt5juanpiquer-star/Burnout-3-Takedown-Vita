// @difftest args=esi:ptr ret=void calls=fn_0013B7C0:eax|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop globales=D_004A2185:idx2,D_004A2254:ptr,D_003EC450:u32,D_003EC454:u32,D_003EC458:u32
/* 0x001370E0 — reinicia el menú o: borra +8, el byte +0xC5 y los campos +0x70..+0x78 y +0xA4..+0xB8 y
 * los bytes +0xC6/+0xC7, reinicia su lista (fn_0013B7C0 sobre +0x10) y, la primera vez
 * (D_004A2185), carga en el gestor de sonidos D_004A2254 (+0x10) los nueve sonidos del menú con
 * fn_001AF1C0 (identificadores D_0047A3E4, D_0047A3DC, D_0047A3F0, D_0047A284, D_0047A3E8, D_0047A280,
 * D_0047A3EC, D_0047A3E0 y D_0047A3D8, nombres D_003AD874..D_003AD7D4, datos D_003EC450 y bancos
 * D_003EC454 el primero y D_003EC458 los demás). Convención: o en ESI. */
/* NOMBRE: (sin nombre) — variants — registered by `FUN_00136DA0` (`0x00136E1E`..`0x00136F6C`) against */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_004A2185;
extern uint32_t D_004A2254, D_003EC450, D_003EC454, D_003EC458;
extern uint8_t D_0047A3E4[], D_0047A3DC[], D_0047A3F0[], D_0047A284[], D_0047A3E8[], D_0047A280[],
    D_0047A3EC[], D_0047A3E0[], D_0047A3D8[];
extern uint8_t D_003AD874[], D_003AD860[], D_003AD850[], D_003AD83C[], D_003AD828[], D_003AD814[],
    D_003AD800[], D_003AD7EC[], D_003AD7D4[];

static void cargar(uint32_t id, uint32_t nombre, int primero)
{
    fn_001AF1C0(D_004A2254 + 0x10, id, D_003EC450, 0.0f, 0.0f, 0, nombre, primero ? D_003EC454 : D_003EC458, 0);
}

void fn_001370E0(uint32_t o)
{
    XB_COV(517);
    XB_SIN_ENT("fn_001370E0"); /* SINENT */
    U32(o, 8) = 0;
    U8(o, 0xC5) = 0;
    fn_0013B7C0(o + 0x10);
    U32(o, 0x78) = 0;
    U32(o, 0x74) = 0;
    U32(o, 0xA4) = 0;
    U32(o, 0xA8) = 0;
    U32(o, 0xAC) = 0;
    U32(o, 0xB0) = 0;
    U32(o, 0xB4) = 0;
    U32(o, 0xB8) = 0;
    U32(o, 0x70) = 0;
    U8(o, 0xC7) = 0;
    U8(o, 0xC6) = 0;
    if (D_004A2185) return;
    cargar(XA(D_0047A3E4), XA(D_003AD874), 1);
    cargar(XA(D_0047A3DC), XA(D_003AD860), 0);
    cargar(XA(D_0047A3F0), XA(D_003AD850), 0);
    cargar(XA(D_0047A284), XA(D_003AD83C), 0);
    cargar(XA(D_0047A3E8), XA(D_003AD828), 0);
    cargar(XA(D_0047A280), XA(D_003AD814), 0);
    cargar(XA(D_0047A3EC), XA(D_003AD800), 0);
    cargar(XA(D_0047A3E0), XA(D_003AD7EC), 0);
    cargar(XA(D_0047A3D8), XA(D_003AD7D4), 0);
    D_004A2185 = 1;
}
