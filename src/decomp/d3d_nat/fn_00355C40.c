// @difftest args=eax:ptr,esi:ptr ret=u32 calls=fn_00355B10:s0,s1:pop:esc0.16:esc1.16 mascara=fn_00355B10.0:0,fn_00355B10.1:0
/* 0x00355C40 — escribe en un buffer de salida (edi = eax) unos registros de vértices/escala de un objeto
 * (esi). Si el recurso +0x794 tiene flags 0x12 llama a fn_00355B10 (dos buffers locales de 16 bytes,
 * ret 8) y copia sus resultados; si no, calcula posición y escala con la x87. Devuelve el puntero de
 * salida avanzado. Convención: eax = salida, esi = objeto oculto, retorno en EAX. */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros;
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"
#include "decomp/x87.h"

uint32_t fn_00355C40_nat(uint32_t eax, uint32_t esi)
{
    d3d_kgen++; d3d_k_otros = 1u;      /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    uint32_t edi = eax;
    uint32_t sp = xb_pila_sp, l = xb_local(0x28);
    x87_t a, b, x;

    if (U8(U32(esi, 0x794), 4) & 0x12) {
        fn_00355B10(l, l + 0x10);
        if (!(U32(esi, 8) & 0x200)) {
            U32(edi, 4) = U32(l, 0);
            U32(edi, 8) = U32(l, 4);
            U32(edi, 0xC) = U32(l, 8);
            U32(edi, 0x10) = U32(l, 0xC);
            U32(edi, 0x18) = U32(l, 0x10);
            U32(edi, 0x1C) = U32(l, 0x14);
            U32(edi, 0x20) = U32(l, 0x18);
            U32(edi, 0x24) = U32(l, 0x1C);
            U32(edi, 0) = 0x100A20;
            U32(edi, 0x14) = 0x100AF0;
            edi += 0x28;
        }
        if (!(U8(esi, 0x1C18) & 2)) {
            if (U32(0x00360134, 0) == 2) {
                x = x87_mul(x87_ld(F32(esi, 0x944)), x87_ld(F32(esi, 0x93C)));
                U32(esi, 0x1C14) = U32(esi, 0x948);
                x = x87_mul(x, x87_ld(F32(esi, 0x948)));
                F32(esi, 0x1C10) = x87_f32d(x);
            } else {
                U32(esi, 0x1C10) = 0;
                U32(esi, 0x1C14) = U32(esi, 0x948);
            }
        }
        {
            float p = x87_f32d(x87_ld(F32(esi, 0x1C10)));
            float q = x87_f32d(x87_ld(F32(esi, 0x1C14)));
            F32(edi, 4) = p;
            U32(edi, 0) = 0x80394;
            F32(edi, 8) = q;
            d3d_r[0xE5u] = U32(esi, 0x1C10); D3R_SUCIO(0xE5u); d3d_r[0xE6u] = U32(esi, 0x1C14); D3R_SUCIO(0xE6u); /* d3d_r: estado propio */
        }
        xb_local_fin(sp);
        return edi + 0xC;
    }

    {
        int32_t c0 = (int32_t)U32(esi, 0xEE0);
        a = x87_ild(c0);
        if (c0 < 0) a = x87_add(a, x87_ld(F32(0x003B1A68, 0)));
        a = x87_mul(a, x87_ld(F32(esi, 0x95C)));
        a = x87_add(a, x87_ld(F32(esi, 0xEF8)));
        int32_t c1 = (int32_t)U32(esi, 0xEE4);
        b = x87_ild(c1);
        if (c1 < 0) b = x87_add(b, x87_ld(F32(0x003B1A68, 0)));
        b = x87_mul(b, x87_ld(F32(esi, 0x960)));
        b = x87_add(b, x87_ld(F32(esi, 0xEFC)));
    }
    if ((U32(esi, 8) & 0x8000) && U32(0x00360158, 0) != 0) {
        a = x87_sub(a, x87_ld(F32(0x003B1A44, 0)));
        b = x87_sub(b, x87_ld(F32(0x003B1A44, 0)));
    }
    U32(edi, 0) = 0x100A20;
    F32(edi, 4) = x87_f32d(a);
    U32(edi, 0xC) = 0;
    U32(edi, 0x10) = 0;
    F32(edi, 8) = x87_f32d(b);
    edi += 0x14;
    if (!(U8(esi, 0x1C18) & 1)) {
        if (U32(0x00360134, 0) == 2) {
            x = x87_mul(x87_ld(F32(esi, 0x944)), x87_ld(F32(esi, 0x93C)));
            U32(esi, 0x1C0C) = U32(esi, 0x948);
            x = x87_mul(x, x87_ld(F32(esi, 0x948)));
            F32(esi, 0x1C08) = x87_f32d(x);
        } else {
            x = x87_mul(x87_ld(F32(esi, 0xEF0)), x87_ld(F32(esi, 0x948)));
            F32(esi, 0x1C08) = x87_f32d(x);
            x = x87_mul(x87_ld(F32(esi, 0xEF4)), x87_ld(F32(esi, 0x948)));
            F32(esi, 0x1C0C) = x87_f32d(x);
        }
    }
    {
        float p = x87_f32d(x87_ld(F32(esi, 0x1C08)));
        float q = x87_f32d(x87_ld(F32(esi, 0x1C0C)));
        F32(edi, 4) = p;
        U32(edi, 0) = 0x80394;
        F32(edi, 8) = q;
        d3d_r[0xE5u] = U32(esi, 0x1C08); D3R_SUCIO(0xE5u); d3d_r[0xE6u] = U32(esi, 0x1C0C); D3R_SUCIO(0xE6u); /* d3d_r: estado propio */
    }
    xb_local_fin(sp);
    return edi + 0xC;
}
