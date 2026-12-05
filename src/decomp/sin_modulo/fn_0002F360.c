// @difftest args=s0:ptr ret=u8 globales=D_004D23A0:ptr calls=fn_0002DEF0:esi,s0:pop|fn_0002ECE0:edi|fn_00030360:eax:u8
/* 0x0002F360 — inicializa el HUD h: textos +0x38..+0x44 (fn_0002DEF0 sobre D_004D23A0 con
 * D_003AB26C, D_003AB25C, D_003AB24C y D_003AB238), sus dos paneles (+0x1D0 y +0x270,
 * fn_0002ECE0), el estado global D_004D7050 (fn_00030360), borra +0x48/+0x4C/+0x5C/+0x7C, activa
 * los 16 indicadores +0x54..+0x64 (salvo +0x5C) y pone +0x80 = 0x17. Devuelve 1.
 * Convención: h en la pila (ret 4). */
/* NOMBRE: (sin nombre) — from `FUN_0002F260` (`MOV EAX,0x4D6C90` @`0x0002F2CF`), the vehicle-renderer || The renderer object is `0x004D6170` (`FUN_0002F260`'s argument, whose */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0002F360(uint32_t h)
{
    XB_COV(151);
    XB_SIN_ENT("fn_0002F360"); /* SINENT */
    int j;
    U32(h, 0x7C) = 0;
    U32(h, 0x38) = fn_0002DEF0(U32(0x004D23A0, 0), 0x003AB26C);
    U32(h, 0x3C) = fn_0002DEF0(U32(0x004D23A0, 0), 0x003AB25C);
    U32(h, 0x40) = fn_0002DEF0(U32(0x004D23A0, 0), 0x003AB24C);
    U32(h, 0x44) = fn_0002DEF0(U32(0x004D23A0, 0), 0x003AB238);
    fn_0002ECE0(h + 0x1D0);
    fn_0002ECE0(h + 0x270);
    fn_00030360(0x004D7050);
    U8(h, 0x48) = 0;
    U32(h, 0x4C) = 0;
    U8(h, 0x5C) = 0;
    for (j = 0x55; j <= 0x64; j++)
        if (j != 0x5C) U8(h, j) = 1;
    U8(h, 0x54) = 1;
    U32(h, 0x80) = 0x17;
    return 1;
}
