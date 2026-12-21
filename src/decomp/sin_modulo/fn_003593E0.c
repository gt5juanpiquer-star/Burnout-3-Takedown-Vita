// @difftest args=s0:ptr,s1:u32 ret=void campos=a0+0x794:ptr,a0+0:ptr globales=D_0035FEF0:u32,D_00360D9C:u32 calls=fn_00359350|fn_00351C80:s0,s1:pop:ptr cases=3000 min=300
/* 0x003593E0 — D3D: antes de un dibujo vuelca el estado pendiente y los punteros de los flujos de vértices al búfer de
 * órdenes. Quita los bits 0x10/0x40 de las banderas [0x35FEF0]; si quedaba algo en 0x3FFFFF8F llama a fn_00359350. Si no
 * está el bit 0x40000000 y (bit 0x40 o base distinta de ctx+0x20): guarda base, toma el cursor ctx+0 (fn_00351C80 si
 * llegó al límite ctx+4) y escribe, con la tabla de 16 atributos (bytes en 0x3F8018, o 0x3F8028 si [ctx+0x794]+4 tiene
 * el bit 0x10) sobre los atributos de [ctx+0x794] (16 bytes cada uno: +0x14 flujo, +0x18 desplazamiento, +0x1C tipo):
 *  - con el bit 0x10: la orden 0x401760 y 16 palabras (formato del flujo [0x35D660 + 12·flujo] << 8) + tipo;
 *  - por cada atributo con tipo != 2 y búfer [0x35D668 + 12·flujo] != 0: el método 0x1720 + 4·k y la dirección
 *    búfer+4 + desplazamiento + [0x35D664 + 12·flujo] (+ paso [0x35D660 + 12·flujo] · base si base != 0).
 * Deja el cursor en ctx+0. stdcall (ctx, base), ret 8; nadie usa EAX. 28-nov: caliente en carrera (cada dibujo). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "platform/vita/d3d_propio.h"
void fn_00359350(void);

void fn_003593E0(uint32_t ctx, uint32_t base)
{
    XB_COV(8631);
    uint32_t fl = U32(0x0035FEF0u, 0), t, tab, p, r;
    int k;
    U32(0x0035FEF0u, 0) = fl & 0xFFFFFFAFu;
    if (fl & 0x3FFFFF8Fu) fn_00359350();
    if (fl & 0x40000000u) return;
    if (!(fl & 0x40u) && U32(ctx, 0x20) == base) return;
    t = U32(ctx, 0x794);
    U32(ctx, 0x20) = base;
    tab = (U32(t, 4) & 0x10u) + 0x003F8018u;
    p = U32(ctx, 0);
    if (p >= U32(ctx, 4)) { uint32_t g = U32(0x00360D9Cu, 0); p = fn_00351C80(g >> 1, g); }
    if (fl & 0x10u) {
        U32(p, 0) = 0x00401760u; p += 4;
        for (k = 0; k < 16; k++) {
            uint32_t s = t + ((uint32_t)U8(tab + k, 0) << 4);
            U32(p, 0) = (U32(0x0035D660u + U32(s, 0x14) * 12u, 0) << 8) + U32(s, 0x1C);
            d3d_r[(0x1760u >> 2) + (uint32_t)k] = U32(p, 0); D3R_SUCIO((0x1760u >> 2) + (uint32_t)k); /* d3d_r: estado propio */
            p += 4;
        }
    }
    for (k = 0, r = 0x41720u; r < 0x41760u; r += 4, k++) {
        uint32_t s = t + ((uint32_t)U8(tab + k, 0) << 4), q, a;
        if (U32(s, 0x1C) == 2) continue;
        q = 0x0035D660u + U32(s, 0x14) * 12u;
        a = U32(q, 8);
        if (!a) continue;
        U32(p, 0) = r;
        U32(p, 4) = (base ? U32(q, 0) * base : 0u) + U32(a, 4) + U32(s, 0x18) + U32(q, 4);
        d3d_r[(0x1720u >> 2) + (uint32_t)k] = U32(p, 4); D3R_SUCIO((0x1720u >> 2) + (uint32_t)k); /* d3d_r: estado propio */
        p += 8;
    }
    U32(ctx, 0) = p;
}
