// @difftest ret=void calls=fn_001AF060:edi,s0,s1:cad0.13|fn_001AEE40:eax:u64:lee0.9|fn_001584D0:ecx,s0:ret4 mascara=fn_001AF060.0:0,fn_001AEE40.0:0
/* 0x00158090 — cuenta los circuitos por grupo: pone a cero los 18 contadores D_0047A448 y, para cada
 * uno de los 0x49 circuitos, toma su código de juego (D_0039E2F8[i], o por la tabla de punteros
 * D_003ED4C8 si es < 7), compone su clave corta (como fn_00157E80, en un local de la pila Xbox;
 * fn_001AEE40), busca esa clave en las 36 de D_0039EF80 (−1 si no está), saca la región del disco
 * del código de esa entrada ('A' → 2, 'E' → 1, 'U' → 0, otra → 3; fn_001AF060 en otro local) y suma
 * uno al contador de fn_001584D0(i, región) (el índice −1 cae en D_0047A444).
 * Convención: sin argumentos. */
/* NOMBRE: (sin nombre) — cuenta los circuitos por grupo: pone a cero los 18 contadores D_0047A448 y, para cada * uno de los 0x49 circuitos, toma su código de juego (D_0039E2F8[i], o por la tabla de punteros * D_003ED4C8 si es < 7), compone su clave corta (como fn_0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0047A448[], D_0039E2F8[], D_003ED4C8[], D_0039EF80[];

void fn_00158090(void)
{
    XB_COV(689);
    XB_SIN_ENT("fn_00158090"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20), n1 = l, n2 = l + 0x10, i, k, lo, hi, p, rg;
    uint8_t c6, c7, c8, c9, c10, c11;
    int32_t j, r;
    uint64_t key;
    for (k = 0; k < 18; k++) U32(XA(D_0047A448), k * 4) = 0;
    for (i = 0; i < 0x49; i++) {
        lo = U32(XA(D_0039E2F8), i * 8);
        hi = U32(XA(D_0039E2F8), i * 8 + 4);
        if (!hi && lo < 7) {
            p = U32(XA(D_003ED4C8), lo * 4);
            lo = U32(p, 0);
            hi = U32(p, 4);
        }
        fn_001AF060(n1, lo, hi);
        c7 = U8(n1, 7);
        c6 = U8(n1, 6);
        c8 = U8(n1, 8);
        U8(n1, 1) = c7;
        c10 = U8(n1, 10);
        U8(n1, 0) = c6;
        c9 = U8(n1, 9);
        U8(n1, 3) = c8;
        c11 = U8(n1, 11);
        U8(n1, 6) = c10;
        U8(n1, 2) = 0x5F;
        U8(n1, 4) = c9;
        U8(n1, 5) = 0x5F;
        U8(n1, 7) = c11;
        U8(n1, 8) = 0;
        key = fn_001AEE40(n1);
        for (j = 0; j < 0x24; j++)
            if (U32(XA(D_0039EF80), (uint32_t)j * 8) == (uint32_t)key &&
                U32(XA(D_0039EF80), (uint32_t)j * 8 + 4) == (uint32_t)(key >> 32)) break;
        if (j >= 0x24) j = -1;
        fn_001AF060(n2, U32(XA(D_0039EF80), (uint32_t)j * 8), U32(XA(D_0039EF80), (uint32_t)j * 8 + 4));
        c6 = U8(n2, 0);
        rg = c6 == 'A' ? 2 : c6 == 'E' ? 1 : c6 == 'U' ? 0 : 3;
        r = fn_001584D0(i, rg);
        U32(XA(D_0047A448), (uint32_t)r * 4) = U32(XA(D_0047A448), (uint32_t)r * 4) + 1;
    }
    xb_local_fin(sp);
}
