// @difftest args=eax:ptr ret=void campos=a0+0x0:=a0+0x0 zonas=16
/* 0x0035A396 — configura registros de hardware/vídeo a través del puntero de dispositivo en *a:
 * accede a puertos indexados en +0x6013D4/+0x6013D5 (guarda el valor previo en 0x1F, fija 0x1F a
 * 0x57, suma 4 al registro 0x52, fija 0x20 a 0x29 y 0x1B a 5), modifica los campos de bits en
 * +0x8088 y +0x808C (fija los campos con 0x400 y 0x04000000), actualiza +0x600804 (máscara 0xFFFFFFFA
 * con bit 2) y si el valor previo en 0x1F era 0, escribe 0x99 en 0x1F.
 * Convención: a en EAX. */
#include "decomp/decomp.h"

void fn_0035A396(uint32_t a)
{
    uint32_t p = U32(a, 0);
    uint8_t bl;
    uint8_t cl;

    U8(p, 0x6013D4) = 0x1F;
    bl = U8(p, 0x6013D5);
    U8(p, 0x6013D4) = 0x1F;
    U8(p, 0x6013D5) = 0x57;

    U8(p, 0x6013D4) = 0x52;
    cl = U8(p, 0x6013D5);
    U8(p, 0x6013D4) = 0x52;
    U8(p, 0x6013D5) = (uint8_t)(cl + 4);

    U32(p, 0x8088) = (U32(p, 0x8088) & 0xFFFFF43Fu) | 0x400u;
    U32(p, 0x8088) = (U32(p, 0x8088) & 0xF43FFFFFu) | 0x04000000u;

    U32(p, 0x808C) = (U32(p, 0x808C) & 0xFFFFF40Fu) | 0x400u;
    U32(p, 0x808C) = (U32(p, 0x808C) & 0xF40FFFFFu) | 0x04000000u;

    U8(p, 0x6013D4) = 0x20;
    U8(p, 0x6013D5) = 0x29;

    U8(p, 0x6013D4) = 0x1B;
    U8(p, 0x6013D5) = 5;

    U32(p, 0x600804) = (U32(p, 0x600804) & 0xFFFFFFFAu) | 2u;

    if (!bl) {
        U8(p, 0x6013D4) = 0x1F;
        U8(p, 0x6013D5) = 0x99;
    }
}
