// @difftest args=esi:ptr,eax:idx cases=3000 ret=void calls=fn_00036460:al,ecx,s0:pop finitos=1 min=200
/* 0x00036660 — inicializa el bloque de partículas de un tipo idx del objeto esi: guarda en
 * esi+0xE8 la dirección de su entrada en la tabla D_00419270 (idx·0x7C entradas), reparte dos
 * descriptores de partículas con esa entrada como definición (fn_00036460 con esi+0x40 y esi+0x94,
 * tipos 0 y 1), y copia la matriz 4x4 de floats de la entrada (offsets 0..0x3C) a esi+0..0x3C,
 * escalada por la constante D_00395FA0. Convención: objeto en ESI, índice en EAX. */
/* NOMBRE: (sin nombre) — inicializa el bloque de partículas de un tipo idx del objeto esi: guarda en * esi+0xE8 la dirección de su entrada en la tabla D_00419270 (idx·0x7C entradas), reparte dos * descriptores de partículas con esa entrada como definición (fn_00036 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00036660(uint32_t esi, uint32_t idx)
{
    XB_COV(168);
    XB_SIN_ENT("fn_00036660"); /* SINENT */
    uint32_t tabla = idx * 0x7Cu + 0x00419270u;
    uint32_t src;
    float k;
    int row, col;

    U32(esi, 0xE8) = tabla;
    fn_00036460(0, U32(esi, 0xE8), esi + 0x40);
    fn_00036460(1, U32(esi, 0xE8), esi + 0x94);

    k = F32(0x00395FA0, 0);
    src = U32(esi, 0xE8);
    for (row = 0; row < 4; row++) {
        for (col = 0; col < 4; col++)
            F32(esi, row * 0x10 + col * 4) = F32(src, row * 0x10 + col * 4) * k;
    }
}
