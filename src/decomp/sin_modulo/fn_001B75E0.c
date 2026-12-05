// @difftest args=eax:ptr,ecx:idx ret=void campos=a0+0x4AC:idx8,a0+0x2C:=a1,a0+0x44:=a1,a0+0x274:ptr cases=4000 min=300
/* 0x001B75E0 — cierra el canal 'id' del gestor de red o (entradas de 0x18 desde +0x2C y su
 * descriptor desde +0x26C; n.º en +0x4AC): vacía la cabecera de su búfer (+0x274), mueve a su hueco
 * la última entrada (y la marca libre: −1, −1, 0) o, si era la única, marca libre la suya; resta 1
 * al número de canales. Convención: o en EAX, id en ECX. */
/* NOMBRE: (sin nombre) — cierra el canal 'id' del gestor de red o (entradas de 0x18 desde +0x2C y su * descriptor desde +0x26C; n.º en +0x4AC): vacía la cabecera de su búfer (+0x274), mueve a su hueco * la última entrada (y la marca libre: −1, −1, 0) o, si era la ú */
#include "decomp/decomp.h"

static void copia6(uint32_t d, uint32_t s)
{
    int k;
    for (k = 0; k < 6; k++) U32(d, k * 4) = U32(s, k * 4);
}

static void libre(uint32_t p)
{
    U32(p, 0) = 0xFFFFFFFFu;
    U32(p, 4) = 0xFFFFFFFFu;
    U32(p, 8) = 0;
}

void fn_001B75E0(uint32_t o, uint32_t id)
{
    XB_COV(1034);
    XB_SIN_ENT("fn_001B75E0"); /* SINENT */
    int32_t i;
    uint32_t e, b;
    if (S32(o, 0x4AC) <= 0) return;
    for (i = 0; U32(o, 0x2C + i * 0x18) != id; ) {
        if (++i >= S32(o, 0x4AC)) return;
    }
    e = o + (uint32_t)i * 0x18;
    b = U32(e, 0x274);
    if (b) {
        U8(b, 0) = 0;
        U32(b, 4) = 0xFFFFFFFFu;
        U32(b, 8) = 0xFFFFFFFFu;
        U8(b, 1) = 0xFF;
        U16(b, 0xC) = 0xFFFF;
        U8(b, 3) = 0xFF;
        U8(b, 2) = 0;
    }
    if (S32(o, 0x4AC) > 1) {
        copia6(e + 0x2C, o + S32(o, 0x4AC) * 0x18 + 0x14);
        copia6(e + 0x26C, o + S32(o, 0x4AC) * 0x18 + 0x254);
        libre(o + S32(o, 0x4AC) * 0x18 + 0x14);
        libre(o + S32(o, 0x4AC) * 0x18 + 0x254);
        U32(o, 0x4AC) = S32(o, 0x4AC) - 1;
    } else {
        libre(e + 0x2C);
        libre(e + 0x26C);
        U32(o, 0x4AC) -= 1;
    }
}
