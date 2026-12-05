// @difftest args=eax:ptr ret=void calls=fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,eax:pop globales=D_004A2254:ptr,D_003EC628:u32,D_003EC62C:u32,D_003EC630:u32
/* 0x00140150 — inicializa un objeto o (EAX): pone a 0 los campos +4, +8, +0xC, +0x14, +0x50,
 * +0x54, +0x78, +0x7C y los bytes +1 y +0x69; +0x1C, +0x38, +0x3C y +0x40 toman D_003B1A4C;
 * +0x28..+0x34, +0x24, +0x44, +0x58 y +0x5C toman D_003A59C0; +0x20 toma D_003A6D74.
 * Después registra en el gestor de sonidos D_004A2254 (+0x10) con fn_001AF1C0 catorce valores:
 * +0x20..+0x44 (diez), D_003EC638, D_003EC63C, +0x58 y +0x5C, cada uno con su nombre
 * (D_003AE6B4..D_003AE584). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — init (`FUN_0013FE10`), and takedown/HUD stinger dispatch (`FUN_001407B0` / || ### 9.1 Mode Audio Init (`FUN_0013FE10` @`0x0013FE10`, singleton `0x00411560`) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cargar(uint32_t id, uint32_t nombre, uint32_t banco)
{
    fn_001AF1C0(U32(0x004A2254, 0) + 0x10, id, U32(0x003EC628, 0), 0.0f, 0.0f, 0, nombre, banco, 0);
}

void fn_00140150(uint32_t o)
{
    XB_COV(527);
    XB_SIN_ENT("fn_00140150"); /* SINENT */
    float a = F32(0x003A59C0, 0);
    float b = F32(0x003B1A4C, 0);
    float c = F32(0x003A6D74, 0);
    U32(o, 0x28) = *(uint32_t *)&a;
    F32(o, 0x2C) = a;
    F32(o, 0x30) = a;
    F32(o, 0x34) = a;
    F32(o, 0x38) = b;
    F32(o, 0x3C) = b;
    F32(o, 0x40) = b;
    U32(o, 0x78) = 0;
    U32(o, 0x7C) = 0;
    U32(o, 0x50) = 0;
    U32(o, 0x54) = 0;
    U32(o, 0x14) = 0;
    F32(o, 0x1C) = b;
    U32(o, 4) = 0;
    U32(o, 8) = 0;
    U32(o, 0xC) = 0;
    U8(o, 1) = 0;
    U8(o, 0x69) = 0;
    F32(o, 0x20) = c;
    F32(o, 0x44) = a;
    F32(o, 0x58) = a;
    F32(o, 0x5C) = a;
    F32(o, 0x24) = a;
    cargar(o + 0x20, 0x003AE6B4, U32(0x003EC630, 0));
    cargar(o + 0x24, 0x003AE69C, U32(0x003EC630, 0));
    cargar(o + 0x28, 0x003AE688, U32(0x003EC630, 0));
    cargar(o + 0x2C, 0x003AE670, U32(0x003EC630, 0));
    cargar(o + 0x30, 0x003AE65C, U32(0x003EC630, 0));
    cargar(o + 0x34, 0x003AE644, U32(0x003EC630, 0));
    cargar(o + 0x38, 0x003AE628, U32(0x003EC630, 0));
    cargar(o + 0x3C, 0x003AE60C, U32(0x003EC630, 0));
    cargar(o + 0x40, 0x003AE5F0, U32(0x003EC630, 0));
    cargar(o + 0x44, 0x003AE5D4, U32(0x003EC630, 0));
    cargar(0x003EC638, 0x003AE5BC, U32(0x003EC630, 0));
    cargar(0x003EC63C, 0x003AE5A0, U32(0x003EC630, 0));
    cargar(o + 0x58, 0x003AE590, U32(0x003EC62C, 0));
    cargar(o + 0x5C, 0x003AE584, U32(0x003EC62C, 0));
}
