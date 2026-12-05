// @difftest args=ecx:ptr,esi:ptr ret=u8 campos=a0+0x60:ptr,a1+0x200:ptr globales=D_00478DF0:idx4 cases=6000 min=300
/* 0x0010ACB0 — añade una entrada al lote apuntado por p+0x200 (capacidad 0x60): si el indicador
 * de desbordamiento D_00478DF0 está activo o el contador (+0) ya alcanzó 0x60, marca D_00478DF0 = 1
 * y devuelve 0; si no, copia los cuatro bloques de 16 bytes de o (+0x20, +0x30, +0x40, +0x10) en
 * el elemento n del array de 64 bytes (+4), guarda el identificador de 16 bits (o+0x60 → +4) en el
 * array paralelo (+8), incrementa el contador y devuelve 1.
 * Convención: o en ECX, p en ESI; retorno en AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0010ACB0(uint32_t o, uint32_t p)
{
    XB_COV(359);
    uint32_t b, n, dst, t0, t1, t2, t3, c, arr;

    if (U8(0x00478DF0, 0) != 0 || S32(b = U32(p, 0x200), 0) >= 0x60) {
        U8(0x00478DF0, 0) = 1;
        return 0;
    }

    t0 = U32(o, 0x20); t1 = U32(o, 0x24); t2 = U32(o, 0x28); t3 = U32(o, 0x2C);
    n = U32(b, 0);
    dst = (n << 6) + U32(b, 4);
    U32(dst, 0x00) = t0; U32(dst, 0x04) = t1; U32(dst, 0x08) = t2; U32(dst, 0x0C) = t3;

    t0 = U32(o, 0x30); t1 = U32(o, 0x34); t2 = U32(o, 0x38); t3 = U32(o, 0x3C);
    U32(dst, 0x10) = t0; U32(dst, 0x14) = t1; U32(dst, 0x18) = t2; U32(dst, 0x1C) = t3;

    t0 = U32(o, 0x40); t1 = U32(o, 0x44); t2 = U32(o, 0x48); t3 = U32(o, 0x4C);
    U32(dst, 0x20) = t0; U32(dst, 0x24) = t1; U32(dst, 0x28) = t2; U32(dst, 0x2C) = t3;

    t0 = U32(o, 0x10); t1 = U32(o, 0x14); t2 = U32(o, 0x18); t3 = U32(o, 0x1C);
    U32(dst, 0x30) = t0; U32(dst, 0x34) = t1; U32(dst, 0x38) = t2; U32(dst, 0x3C) = t3;

    c = U32(o, 0x60);
    arr = U32(U32(p, 0x200), 8);
    U16(arr + (n << 1), 0) = U16(c, 4);
    U32(U32(p, 0x200), 0) = n + 1u;
    return 1;
}
