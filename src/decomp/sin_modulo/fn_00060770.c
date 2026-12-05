// @difftest args=edi:ptr ret=void calls=fn_000B9850:eax|fn_000D8300:eax|fn_000BFFE0:esi|fn_000BCEB0:eax|fn_000EA120:eax|fn_000F11F0:eax|fn_000E3130:eax|fn_000EF460:eax|fn_000C2700:eax|fn_000C49C0:ecx|fn_000BEF20:eax|fn_000E4290:eax|fn_000D4290:eax|fn_000C3130:eax globales=D_00557E14:u32,D_00557E18:ptr
/* 0x00060770 — inicializa un objeto grande (edi = objeto, argumento oculto): da de alta en la lista
 * global (D_00557E18, ids de D_00557E14) unos cuarenta subnodos a offsets fijos, llamando a sus
 * inicializadores (fn_000B9850, fn_000D8300, ...) y poniendo a cero sus campos. El último
 * (fn_000C3130 sobre +0x5E20) es un salto de cola. Convención: objeto en EDI. */
/* NOMBRE: (sin nombre) — inicializa un objeto grande (edi = objeto, argumento oculto): da de alta en la lista * global (D_00557E18, ids de D_00557E14) unos cuarenta subnodos a offsets fijos, llamando a sus * inicializadores (fn_000B9850, fn_000D8300, ...) y poniend */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_00557E14, D_00557E18;

static void alta(uint32_t n, uint32_t inc)
{
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += inc;
    U32(n, 4) = D_00557E18;
    D_00557E18 = n;
}

void fn_00060770(uint32_t edi)
{
    XB_COV(245);
    XB_SIN_ENT("fn_00060770"); /* SINENT */
    uint32_t n, k;

    fn_000B9850(edi);
    alta(edi + 0x7580, 1);

    fn_000D8300(edi + 0x70);

    n = edi + 0x5D60;
    alta(n, 3);
    U32(n, 0x20) = 0;
    for (k = 0x30; k <= 0x50; k += 4) U32(n, k) = 0;

    fn_000BFFE0(edi + 0x60C0);

    n = edi + 0xA60;
    alta(n, 1);
    U32(n, 0xC) = 0; U32(n, 0x14) = 0; U32(n, 0x10) = 0;

    n = edi + 0xA7C;
    alta(n, 2);
    U32(n, 0xC) = 0; U32(n, 0x10) = 0; U32(n, 0x14) = 0; U32(n, 0x18) = 0;

    n = edi + 0x4160;
    alta(n, 2);
    U32(n, 0x864) = 0; U32(n, 0x860) = 0; U32(n, 0x868) = 0;

    fn_000BCEB0(edi + 0x61C0);

    n = edi + 0xA98;
    alta(n, 3);
    U32(n, 0xC) = 0; U32(n, 0x10) = 0; U32(n, 0x14) = 0; U32(n, 0x18) = 0;

    fn_000EA120(edi + 0x5B58);

    n = edi + 0x6ED0;
    alta(n, 1);
    U32(n, 0xC) = 0; U32(n, 0x10) = 0; U32(n, 0x14) = 0; U32(n, 0x18) = 0;

    fn_000F11F0(edi + 0xAC4);
    fn_000E3130(edi + 0xC8C);
    fn_000EF460(edi + 0xB9C);

    alta(edi + 0xCE8, 1);

    n = edi + 0xD08;
    alta(n, 1);
    U32(n, 0x14) = 0; U32(n, 0x20) = 0; U32(n, 0x18) = 0; U32(n, 0x1C) = 0;
    U32(n, 0xC) = 0; U32(n, 0x10) = 0;

    alta(edi + 0xF08, 2);

    n = edi + 0xE38;
    U32(n, 0xC) = 0; U32(n, 0x10) = 0;
    alta(n, 1);

    fn_000C2700(edi + 0x4B00);

    n = edi + 0x68F0;
    alta(n, 2);
    U32(n, 0x88) = 0; U32(n, 0x8C) = 0;

    n = edi + 0x49D0;
    alta(n, 2);
    U32(n, 0xC) = 0;

    n = edi + 0x4A10;
    alta(n, 1);
    U32(n, 0x14) = 0;

    n = edi + 0x5A80;
    alta(n, 3);
    U32(n, 0x30) = 0;

    n = edi + 0x4BF0;
    alta(n, 3);
    U32(n, 0xE70) = 0; U32(n, 0xE6C) = 0;

    n = edi + 0x4A30;
    alta(n, 2);
    U32(n, 0x30) = 0; U32(n, 0x34) = 0;
    U32(edi, 0x4A88) = 0; U32(edi, 0x4A8C) = 0;

    alta(edi + 0x4A70, 2);

    alta(edi + 0x6078, 1);
    fn_000C49C0(edi + 0x5AD0);

    fn_000BEF20(edi + 0x6428);

    n = edi + 0x6548;
    alta(n, 3);
    U32(n, 0xD4) = 1;
    U32(n, 0x10) = 0; U32(n, 0x1C) = 0; U32(n, 0x28) = 0;
    U32(n, 0x14) = 0; U32(n, 0x20) = 0; U32(n, 0x2C) = 0;
    U32(n, 0x18) = 0; U32(n, 0x24) = 0; U32(n, 0x30) = 0;

    fn_000E4290(edi + 0x6620);

    n = edi + 0x5D20;
    alta(n, 2);
    U32(n, 0xC) = 0; U32(n, 0x10) = 0; U32(n, 0x18) = 0;

    n = edi + 0xF40;
    alta(n, 3);
    U32(n, 0x48) = 0; U32(n, 0x4C) = 0;

    n = edi + 0x4AD0;
    alta(n, 2);
    for (k = 0xC; k <= 0x28; k += 4) U32(n, k) = 0;

    n = edi + 0x4AA0;
    alta(n, 2);
    U32(n, 0x18) = 0; U32(n, 0x20) = 0; U32(n, 0x24) = 0;
    U32(n, 0x1C) = 0; U32(n, 0x28) = 0; U32(n, 0x2C) = 0;
    U32(n, 0xC) = 0; U32(n, 0x10) = 0; U32(n, 0x14) = 0;

    n = edi + 0x5B3C;
    alta(n, 2);
    U32(n, 0xC) = 0; U32(n, 0x10) = 0; U32(n, 0x14) = 0; U32(n, 0x18) = 0;

    fn_000D4290(edi + 0xD80);

    alta(edi + 0x6468, 2);
    alta(edi + 0x6828, 1);
    alta(edi + 0x6868, 2);

    n = edi + 0x6EF0;
    alta(n, 1);
    U32(n, 0x680) = 0; U32(n, 0x684) = 0; U32(n, 0x688) = 0;

    n = edi + 0x7634;
    alta(n, 2);
    U32(n, 0x18) = 0;

    n = edi + 0xE70;
    alta(n, 2);
    U32(n, 0x80) = 0; U32(n, 0x84) = 0;

    fn_000C3130(edi + 0x5E20);
}
