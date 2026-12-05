// @difftest args=edi:ptr ret=void calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1|fn_001CD190:eax:u8|fn_001CD160:esi campos=a0+0x10:ptr min=300
/* 0x00147A40 — detiene los sonidos del coche o: suelta las tres voces +0xC0, +0xC4 y +0xC8
 * (fn_001FB490 y fn_001FB4D0 con 0, estado +0x34 = 0, volumen +0x30 = 0, solo el bit 0 de +0x37),
 * pone +0x110 = −1, borra +0 y el byte +0x124; si tiene voz de claxon (+0x10) y sigue sonando
 * (fn_001CD190) con su identificador (+0x14 == +0x44), la para (fn_001CD160); la olvida y deja el
 * byte +0x14 = 0, +0x44 = 0 y el byte +0x16 = 60. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — detiene los sonidos del coche o: suelta las tres voces +0xC0, +0xC4 y +0xC8 * (fn_001FB490 y fn_001FB4D0 con 0, estado +0x34 = 0, volumen +0x30 = 0, solo el bit 0 de +0x37), * pone +0x110 = −1, borra +0 y el byte +0x124; si tiene voz de cla */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void soltar(uint32_t o, uint32_t off)
{
    uint32_t s = U32(o, off);
    uint8_t b;
    if (!s) return;
    fn_001FB490(U32(s, 0xC), 0);
    fn_001FB4D0(U32(s, 0xC), 0);
    b = U8(s, 0x37);
    U8(s, 0x34) = 0;
    F32(s, 0x30) = 0.0f;
    U8(s, 0x37) = b & 1;
    U32(o, off) = 0;
}

void fn_00147A40(uint32_t o)
{
    XB_COV(566);
    XB_SIN_ENT("fn_00147A40"); /* SINENT */
    uint32_t v;
    soltar(o, 0xC0);
    soltar(o, 0xC4);
    soltar(o, 0xC8);
    U32(o, 0x110) = 0xFFFFFFFFu;
    U32(o, 0) = 0;
    U8(o, 0x124) = 0;
    if (U32(o, 0x10)) {
        if (fn_001CD190(U32(o, 0x10))) {
            v = U32(o, 0x10);
            if (U32(v, 0x14) == U32(o, 0x44)) fn_001CD160(v);
        }
        U32(o, 0x10) = 0;
    }
    U8(o, 0x14) = 0;
    U32(o, 0x44) = 0;
    U8(o, 0x16) = 0x3C;
}
