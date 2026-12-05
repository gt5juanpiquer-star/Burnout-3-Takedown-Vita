// @difftest args=eax:ptr,ecx:idx8 ret=void zonas=32 campos=a0+0x1CB74:idx32 cases=2000
/* 0x00111EC0 — mete el objeto i en las tres listas de barrido (ejes X, Y, Z: entradas de 8 bytes
 * {f32 valor, u16 objeto, u8 es_inicio} en +0xE5F0, +0x13270 y +0x17EF0; n = +0x1CB74): añade su
 * inicio y su fin por eje (de su caja: +0x80/+0x90 + 0x30·i) y suma 2 a n. Convención: o en EAX,
 * i en ECX. */
/* NOMBRE: (sin nombre) — mete el objeto i en las tres listas de barrido (ejes X, Y, Z: entradas de 8 bytes * {f32 valor, u16 objeto, u8 es_inicio} en +0xE5F0, +0x13270 y +0x17EF0; n = +0x1CB74): añade su * inicio y su fin por eje (de su caja: +0x80/+0x90 + 0x30·i)  */
#include "decomp/decomp.h"

void fn_00111EC0(uint32_t o, uint32_t i)
{
    XB_COV(401);
    XB_SIN_ENT("fn_00111EC0"); /* SINENT */
    uint32_t zf = U32(o, (i * 3 + 9) * 0x10);
    uint32_t k = i * 0x30, e, b, c;
    e = o + S32(o, 0x1CB74) * 8 + 0xE5F0;
    b = U32(o, k + 0x80);
    U16(e, 4) = (uint16_t)i;
    U32(e, 0) = b;
    U8(e, 6) = 1;
    e = o + S32(o, 0x1CB74) * 8;
    U16(e, 0xE5FC) = (uint16_t)i;
    U32(e, 0xE5F8) = zf;
    U8(e, 0xE5FE) = 0;
    b = U32(o, k + 0x84);
    c = U32(o, k + 0x94);
    e = o + S32(o, 0x1CB74) * 8;
    U16(e, 0x13274) = (uint16_t)i;
    U32(e, 0x13270) = b;
    U8(e, 0x13276) = 1;
    e = o + S32(o, 0x1CB74) * 8;
    U16(e, 0x1327C) = (uint16_t)i;
    U32(e, 0x13278) = c;
    U8(e, 0x1327E) = 0;
    b = U32(o, k + 0x88);
    c = U32(o, k + 0x98);
    e = o + S32(o, 0x1CB74) * 8 + 0x17EF0;
    U16(e, 4) = (uint16_t)i;
    U32(e, 0) = b;
    U8(e, 6) = 1;
    e = o + S32(o, 0x1CB74) * 8 + 0x17EF8;
    U16(e, 4) = (uint16_t)i;
    U32(e, 0) = c;
    U8(e, 6) = 0;
    U32(o, 0x1CB74) += 2;
}
