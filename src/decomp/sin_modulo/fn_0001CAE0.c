// @difftest args=s0:ptr ret=void calls=fn_001AF060:edi,s0,s1:esc0.13|fn_001AEE40:eax:u64
/* 0x0001CAE0 — recalcula qué "extras" (36 banderas en D_0044D48C) tiene el disco: limpia el array
 * de banderas y, para cada uno de los 0x49 circuitos habilitados (D_0044D3DF[i] y D_0039E668[i]
 * no nulos y o[i+0x386] > 0), arma su lista de códigos (par low/high de D_0039E2F8[i]; si high==0
 * y low<7, tantas copias como D_0039EB38[low] tomadas de la tabla D_003ED4C8[low][j]; si no, una
 * sola copia (low, high)), calcula la clave corta de cada código (como en fn_00157E80/fn_00158090:
 * fn_001AF060 para el nombre de 12 caracteres, se reordena "c6 c7 _ c8 c9 _ c10 c11" y se codifica
 * con fn_001AEE40) y, si aparece entre las 36 claves de D_0039EF80, marca su bandera. Al terminar
 * fuerza la bandera 4 a 1 y cuenta en D_0044D524 cuántas de las 36 están activas.
 * Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — * **Write** — `FUN_0001C9D0(profile)` clears all 36 bytes, then walks the */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0001CAE0(uint32_t o)
{
    XB_COV(108);
    XB_SIN_ENT("fn_0001CAE0"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10);
    uint32_t i, j, k, cnt, lo, hi, p, idx;
    uint8_t c6, c7, c8, c9, c10, c11;
    uint64_t key;

    for (k = 0; k < 0x24; k += 4) U32(0x0044D48C, k) = 0;

    for (i = 0; i < 0x49; i++) {
        if (!U8(0x0044D3DF, i)) continue;
        if (!U8(0x0039E668, i)) continue;
        if (S8(o, i + 0x386) <= 0) continue;

        lo = U32(0x0039E2F8, i * 8);
        hi = U32(0x0039E2F8, i * 8 + 4);
        if (hi == 0 && lo < 7) cnt = U32(0x0039EB38, lo * 4);
        else cnt = 1;

        for (j = 0; (int32_t)j < (int32_t)cnt; j++) {
            uint32_t a, b;
            if (hi == 0 && lo < 7) {
                p = U32(0x003ED4C8, lo * 4);
                a = U32(p, j * 8);
                b = U32(p, j * 8 + 4);
            } else {
                a = lo;
                b = hi;
            }
            fn_001AF060(t, a, b);
            c7 = U8(t, 7);
            c6 = U8(t, 6);
            c8 = U8(t, 8);
            U8(t, 1) = c7;
            c10 = U8(t, 10);
            U8(t, 0) = c6;
            c9 = U8(t, 9);
            U8(t, 3) = c8;
            c11 = U8(t, 11);
            U8(t, 6) = c10;
            U8(t, 2) = 0x5F;
            U8(t, 4) = c9;
            U8(t, 5) = 0x5F;
            U8(t, 7) = c11;
            U8(t, 8) = 0;
            key = fn_001AEE40(t);

            for (idx = 0; idx < 0x24; idx++)
                if (U32(0x0039EF80, idx * 8) == (uint32_t)key &&
                    U32(0x0039EF80, idx * 8 + 4) == (uint32_t)(key >> 32)) break;
            if (idx < 0x24) U8(0x0044D48C, idx) = 1;
        }
    }

    U8(0x0044D490, 0) = 1;
    U32(0x0044D524, 0) = 0;
    for (k = 0; k < 0x24; k += 6) {
        for (j = 0; j < 6; j++)
            if (U8(0x0044D48C, k + j)) U32(0x0044D524, 0) = U32(0x0044D524, 0) + 1;
    }

    xb_local_fin(sp);
}
