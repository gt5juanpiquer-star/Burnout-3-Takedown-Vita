// @difftest args=ecx:ptr ret=void campos=a0+0:ptr
/* 0x0035A4CB — inicializa campos de configuración y estado en el objeto y en su subestructura en +0:
 * establece constantes en +0x11C (0x01111111), +0x120 (0xFF) y +0x124 (0x800000), copia el valor de
 * +0x104 a +0x2504 del subobjeto y pone a cero diversos campos en +0x2410..+0x250C y +0x3058..+0x3270.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_0035A4CB(uint32_t o)
{
    uint32_t a = U32(o, 0);

    U32(o, 0x120) = 0xFF;
    U32(o, 0x124) = 0x800000;
    U32(o, 0x11C) = 0x01111111;

    U32(a, 0x3210) = 0;
    U32(a, 0x3270) = 0;
    U32(a, 0x3240) = 0;
    U32(a, 0x3244) = 0;
    U32(a, 0x3058) = 0;
    U32(a, 0x3258) = 0;

    U32(a, 0x2504) = U32(o, 0x104);
    U32(a, 0x2508) = 0;
    U32(a, 0x250C) = 0;
    U32(a, 0x3228) = 0;
    U32(a, 0x2410) = 0;
    U32(a, 0x2420) = 0;
}
