// @difftest args=esi:ptr ret=void calls=fn_001C6A20:ecx,edx,s0,s1,s2,s3:pop|fn_000F2410:|fn_00060770:edi ignorar=a0+0x1F4:0x100
/* 0x00063250 — inicializa un objeto (ESI, argumento oculto): llama a fn_001C6A20 (ecx=0x3000,
 * edx=0x64, p=esi+0x1A0, 0x77, 0xF, tabla 0x464AF0), rellena con constantes globales los vectores de
 * 4 floats +0x00..+0x19F (y campos +0x1D8..+0x1F0, +0x19FF), multiplica los 26 vectores de
 * +0x00..+0x19F por el vector D_00400240, llama a fn_000F2410 y a fn_00060770 (EDI=0x5502F0) y
 * pone a 0 +0x19FD, +0x19FE y los globales 0x559A28/0x559A2C.
 * Convención: objeto en ESI, sin argumentos de pila. */
/* NOMBRE: (sin nombre) — inicializa un objeto (ESI, argumento oculto): llama a fn_001C6A20 (ecx=0x3000, * edx=0x64, p=esi+0x1A0, 0x77, 0xF, tabla 0x464AF0), rellena con constantes globales los vectores de * 4 floats +0x00..+0x19F (y campos +0x1D8..+0x1F0, +0x19FF), */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00063250(uint32_t esi)
{
    XB_COV(251);
    XB_SIN_ENT("fn_00063250"); /* SINENT */
    uint32_t i;
    float x0, x1, x3, t;

    {   /* POOL AMPLIADO (provisional): el original tiene 100 bloques en 0x464AF0 (0x3000 bytes); aquí 1000 bloques en memoria reservada, porque las páginas del frontend no liberan todo al cambiar de página (fuga aún sin localizar) */
        extern uint32_t xk_MmAllocateContiguousMemory(uint32_t);
        uint32_t reg = xk_MmAllocateContiguousMemory(0x20000);
        if (reg) { fn_001C6A20(0x20000, 0x3E8, esi + 0x1a0, 0x77, 0xf, reg); }
        else fn_001C6A20(0x3000, 0x64, esi + 0x1a0, 0x77, 0xf, 0x464af0);
    }
    x0 = F32(0x3b1a4c, 0);
    x1 = F32(0x3b1a84, 0);
    F32(esi, 0) = F32(0x3b208c, 0);
    U32(esi, 0x1e4) = 6;
    x3 = F32(0x3b07c0, 0);
    F32(esi, 4) = x3;
    F32(esi, 8) = x1;
    F32(esi, 0xc) = x0;
    F32(esi, 0x1dc) = 0.0f;
    U32(esi, 0x1f0) = 0;
    U32(esi, 0x1d8) = 0;
    U8(esi, 0x19ff) = 0;
    F32(esi, 0x10) = F32(0x3b2088, 0);
    F32(esi, 0x14) = F32(0x3b207c, 0);
    F32(esi, 0x18) = x1;
    F32(esi, 0x1c) = x0;
    F32(esi, 0x20) = F32(0x3b208c, 0);
    F32(esi, 0x2c) = F32(0x3b1aa8, 0);
    F32(esi, 0x24) = x3;
    F32(esi, 0x28) = x1;
    F32(esi, 0x30) = F32(0x3b2078, 0);
    F32(esi, 0x34) = F32(0x3b2070, 0);
    F32(esi, 0x38) = F32(0x3b1dc4, 0);
    F32(esi, 0x3c) = x0;
    F32(esi, 0x40) = F32(0x3b2074, 0);
    F32(esi, 0x44) = F32(0x3b206c, 0);
    F32(esi, 0x48) = x1;
    F32(esi, 0x4c) = x0;
    F32(esi, 0x54) = F32(0x3b2084, 0);
    F32(esi, 0x58) = F32(0x3b2064, 0);
    F32(esi, 0x50) = F32(0x3b2068, 0);
    F32(esi, 0x5c) = x0;
    F32(esi, 0x60) = F32(0x3b2060, 0);
    F32(esi, 0x64) = F32(0x3b2060, 0);
    F32(esi, 0x68) = F32(0x3b205c, 0);
    F32(esi, 0x6c) = x0;
    F32(esi, 0x70) = F32(0x3b2080, 0);
    F32(esi, 0x74) = F32(0x3b2058, 0);
    F32(esi, 0x78) = F32(0x3b1ac8, 0);
    F32(esi, 0x7c) = x0;
    F32(esi, 0x80) = F32(0x3b205c, 0);
    F32(esi, 0x84) = F32(0x3b2054, 0);
    F32(esi, 0x88) = F32(0x3b2050, 0);
    F32(esi, 0x8c) = x0;
    F32(esi, 0x90) = F32(0x3b204c, 0);
    F32(esi, 0x94) = F32(0x3b2048, 0);
    F32(esi, 0x98) = F32(0x3b2044, 0);
    F32(esi, 0x9c) = x0;
    F32(esi, 0xac) = x0;
    F32(esi, 0xa0) = F32(0x3b2040, 0);
    F32(esi, 0xa4) = F32(0x3b203c, 0);
    F32(esi, 0xa8) = F32(0x3b2038, 0);
    F32(esi, 0xbc) = x0;
    F32(esi, 0xb0) = F32(0x3a4dbc, 0);
    F32(esi, 0xb4) = F32(0x3b2034, 0);
    t = F32(0x3a82f4, 0);
    F32(esi, 0xb8) = t;
    F32(esi, 0x124) = F32(0x3b2030, 0);
    F32(esi, 0x12c) = x0;
    F32(esi, 0x128) = F32(0x3b202c, 0);
    F32(esi, 0x120) = F32(0x3b1c10, 0);
    F32(esi, 0x130) = F32(0x3b2028, 0);
    F32(esi, 0x134) = F32(0x3b2024, 0);
    F32(esi, 0x138) = F32(0x3b2020, 0);
    F32(esi, 0x13c) = x0;
    F32(esi, 0x144) = F32(0x3b2068, 0);
    F32(esi, 0x148) = F32(0x35c2bc, 0);
    F32(esi, 0x140) = F32(0x3b201c, 0);
    F32(esi, 0x14c) = x0;
    F32(esi, 0x150) = F32(0x3b2018, 0);
    F32(esi, 0x154) = F32(0x3b2014, 0);
    F32(esi, 0x158) = F32(0x3b2010, 0);
    F32(esi, 0x15c) = x0;
    F32(esi, 0x164) = F32(0x3b1dc4, 0);
    F32(esi, 0x168) = F32(0x3b200c, 0);
    F32(esi, 0x160) = x1;
    F32(esi, 0x16c) = x0;
    F32(esi, 0x174) = F32(0x3b2080, 0);
    F32(esi, 0x178) = F32(0x3b1b88, 0);
    F32(esi, 0x170) = x1;
    F32(esi, 0x17c) = x0;
    F32(esi, 0xc0) = F32(0x3b1b4c, 0);
    F32(esi, 0xc4) = F32(0x3b1a74, 0);
    F32(esi, 0xc8) = F32(0x397900, 0);
    F32(esi, 0xcc) = x0;
    F32(esi, 0xd4) = F32(0x3b2030, 0);
    F32(esi, 0xd8) = F32(0x3b202c, 0);
    F32(esi, 0xd0) = F32(0x3b1c10, 0);
    F32(esi, 0xdc) = x0;
    F32(esi, 0xe0) = F32(0x3b1b30, 0);
    F32(esi, 0xe4) = F32(0x3b2008, 0);
    F32(esi, 0xe8) = F32(0x395fa4, 0);
    F32(esi, 0xec) = x0;
    t = F32(0x395fa0, 0);
    F32(esi, 0xf0) = t;
    F32(esi, 0xf4) = t;
    F32(esi, 0xf8) = t;
    F32(esi, 0xfc) = F32(0x3a6d74, 0);
    F32(esi, 0x100) = 0.0f;
    F32(esi, 0x104) = 0.0f;
    F32(esi, 0x108) = 0.0f;
    F32(esi, 0x10c) = x0;
    F32(esi, 0x110) = x1;
    F32(esi, 0x114) = x1;
    F32(esi, 0x118) = x1;
    F32(esi, 0x11c) = x0;
    F32(esi, 0x180) = x1;
    F32(esi, 0x184) = x3;
    F32(esi, 0x188) = 0.0f;
    F32(esi, 0x18c) = x0;
    F32(esi, 0x190) = x1;
    F32(esi, 0x194) = 0.0f;
    F32(esi, 0x198) = 0.0f;
    F32(esi, 0x19c) = x0;

    for (i = 0; i < 0x1a; i++) {
        float a0 = F32(esi, i * 16 + 0), a1 = F32(esi, i * 16 + 4);
        float a2 = F32(esi, i * 16 + 8), a3 = F32(esi, i * 16 + 12);
        float m0 = F32(0x400240, 0), m1 = F32(0x400240, 4);
        float m2 = F32(0x400240, 8), m3 = F32(0x400240, 12);
        F32(esi, i * 16 + 0) = a0 * m0;
        F32(esi, i * 16 + 4) = a1 * m1;
        F32(esi, i * 16 + 8) = a2 * m2;
        F32(esi, i * 16 + 12) = a3 * m3;
    }

    fn_000F2410();
    fn_00060770(0x5502f0);
    U8(esi, 0x19fd) = 0;
    U8(esi, 0x19fe) = 0;
    U32(0x559a28, 0) = 0;
    U32(0x559a2c, 0) = 0;
}
