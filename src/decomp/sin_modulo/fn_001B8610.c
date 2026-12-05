// @difftest args=ecx:ptr,ebx:ptr,s0:u32,s1:u32 ret=void virtuales=t4 minv=40 cases=3000 min=100
/* 0x001B8610 — si el mensaje es fiable (bit 0 de +2), lo guarda en la primera ranura libre de
 * las 10 de 16 bytes en +0x3A0, con tipo 2 y byte de control (XOR de los 16 bytes | 3), y lo envía
 * con el método 1 del canal (+0x7C): (paquete, 16, a, b). Convención: msg en ECX, red en EBX,
 * a y b en la pila (ret 8); el método es thiscall. */
/* NOMBRE: (sin nombre) — si el mensaje es fiable (bit 0 de +2), lo guarda en la primera ranura libre de * las 10 de 16 bytes en +0x3A0, con tipo 2 y byte de control (XOR de los 16 bytes | 3), y lo envía * con el método 1 del canal (+0x7C): (paquete, 16, a, b). Conv */
#include "decomp/decomp.h"

typedef void (*m4)(uint32_t self, uint32_t p, uint32_t n, uint32_t a, uint32_t b);

void fn_001B8610(uint32_t msg, uint32_t red, uint32_t a, uint32_t b)
{
    XB_COV(1044);
    XB_SIN_ENT("fn_001B8610"); /* SINENT */
    int32_t i;
    uint32_t e, x = 0;
    uint32_t canal;
    if (!(U8(msg, 2) & 1)) return;
    for (i = 0; U8(red, 0x3A0 + i * 0x10) & 1; )
        if (++i > 9) return;
    e = red + (i + 0x3A) * 0x10;
    U16(e, 0xC) = U16(msg, 0xC);
    U8(e, 0x3) = U8(msg, 3);
    U8(e, 0x0) = 3;
    U32(e, 4) = U32(msg, 4);
    U32(e, 8) = U32(msg, 8);
    U8(e, 0x2) = 2;
    U8(e, 0x1) = 0;
    U8(e, 0x0) = 0;
    for (i = 0; i < 0x10; i++) x ^= U8(e, i);
    U8(e, 0x0) = x | 3;
    canal = U32(red, 0x7C);
    XFNV(m4, U32(U32(canal, 0), (1) * 4))(canal, e, 0x10, a, b);
}
