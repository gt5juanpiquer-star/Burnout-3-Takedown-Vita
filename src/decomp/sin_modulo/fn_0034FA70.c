/* 0x0034FA70 — D3DDevice_SetVertexShader(s0 = handle; stdcall, ret 4). dev = [0x35FEE8] (esi); el programa anterior es dev+0x794.
 * Handle con el bit 0 y el bit 4 del byte 3: programa propio (fn_0034F2F0(h, 0) y fn_0034F380(h, 0)) y sale. Sin el bit 0: función fija,
 * fn_0034F010(0x35D548, h). Después: sucio |= 0x70 (| 0x400 si cambia +0x10, | 0x1600 si cambian los indicadores +4), dev+0x798 = h,
 * dev+0x794 = programa, dev+0x79C = 0; en el búfer de órdenes 0x194C/0x1950/0x195C/0x1960 según los bits 0x400..0x2000 de +4, y con el
 * bit 1 fn_00355C40 + 0x1EA0 = 0 y 0x1E94 = {6, 0} y fn_0034F950; si no, 0x1E94 = 4 si cambian los bits 0x12 de +4, y fn_00355C40.
 * Lleva las escrituras al estado propio (d3d_r, D3R_SUCIO, d3d_kgen) que tenía la elevada. Nativa del 18-dic (antes elevada, 362 bytes). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

extern volatile uint32_t d3d_kgen, d3d_k_otros;
extern uint32_t d3d_r[0x800];

extern void fn_0034F010(void);
extern void fn_0034F2F0(void);
extern void fn_0034F380(void);
extern void fn_0034F950(void);
extern void fn_00351C80(void);
extern void fn_00355C40(void);
typedef uint32_t (*u_u_t)(uint32_t);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);

#define ORD(m, v, i) do { U32(c, 0) = (m); U32(c, 4) = (v); d3d_r[(i)] = (v); D3R_SUCIO(i); c += 8u; } while (0)

uint32_t fn_0034FA70(uint32_t a_s0)
{
    d3d_kgen++; d3d_k_otros = 1u;      /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    XB_COV(8467);
    const uint32_t h = a_s0, dev = U32(0x35FEE8u, 0), ant = U32(dev, 0x794), viejos = U32(ant, 4), ant10 = U32(ant, 0x10);
    uint32_t p, c;
    if (h & 1u) {
        p = h - 1u;
        if (U8(h, 3) & 0x10u) {
            ((u_uu_t)fn_0034F2F0)(h, 0);
            return ((u_uu_t)fn_0034F380)(h, 0);
        }
    } else {
        p = 0x35D548u;
        ((u_uu_t)fn_0034F010)(p, h);
    }
    {
        uint32_t f = U32(0x35FEF0u, 0) | 0x70u;
        U32(0x35FEF0u, 0) = f;
        if (ant10 != U32(p, 0x10)) U32(0x35FEF0u, 0) = f | 0x400u;
        if (viejos != U32(p, 4)) U32(0x35FEF0u, 0) |= 0x1600u;
    }
    c = U32(dev, 0);
    const uint32_t lim = U32(dev, 4);
    U32(dev, 0x798) = h; U32(dev, 0x794) = p; U32(dev, 0x79C) = 0;
    if (c >= lim) { uint32_t w = U32(0x360D9Cu, 0); c = ((u_uu_t)fn_00351C80)(w >> 1, w); }
    if (!(U32(p, 4) & 0x400u)) ORD(0x4194Cu, 0xFFFFFFFFu, 0x653u);
    if (!(U32(p, 4) & 0x800u)) ORD(0x41950u, 0u, 0x654u);
    if (!(U32(p, 4) & 0x1000u)) ORD(0x4195Cu, 0xFFFFFFFFu, 0x657u);
    if (!(U32(p, 4) & 0x2000u)) ORD(0x41960u, 0u, 0x658u);
    if (U32(p, 4) & 2u) {
        c = ((u_uu_t)fn_00355C40)(c, dev);
        U32(c, 0) = 0x41EA0u; U32(c, 4) = 0; d3d_r[0x7A8u] = 0; D3R_SUCIO(0x7A8u);
        U32(c, 8) = 0x81E94u; U32(c, 0xC) = 6u; d3d_r[0x7A5u] = 6u; D3R_SUCIO(0x7A5u);
        U32(c, 0x10) = 0; d3d_r[0x7A6u] = 0; D3R_SUCIO(0x7A6u);
        U32(dev, 0) = c + 0x14u;
        return ((u_u_t)fn_0034F950)(dev);
    }
    if ((U32(p, 4) ^ viejos) & 0x12u) {
        ORD(0x41E94u, 4u, 0x7A5u);
        c = ((u_uu_t)fn_00355C40)(c, dev);
    }
    U32(dev, 0) = c;
    return c;
}
