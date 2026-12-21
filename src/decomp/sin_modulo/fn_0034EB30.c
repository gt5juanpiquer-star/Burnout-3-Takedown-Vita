/* 0x0034EB30 — D3DDevice_SetPixelShader(s0 = shader; stdcall, ret 4). dev = [0x35FEE8]; el shader anterior es dev+0x784.
 * Sin shader: sucio |= 0x4800 (y 0x2000 si dev+0x788), fn_003550F0([0x360148]), sitio en el búfer (fn_00351C80 si cursor >= límite),
 * fn_00355AA0 y la orden 0x41E78 = 0x210000.
 * Con shader (definición P = shader+8): dev+0x788 = P+0x24 | P+0x20 (sucio |= 0x2000 si pasa de algo a 0), dev+0x78C = P+0xEC & 0x100,
 * dev+0x790 = P+0xD8, sucio |= 0x4000; si dev+8 no tiene el bit 0x10 copia los 0x39 dwords de P a 0x35FEF8 y P+0xD8 a 0x360118;
 * si no había shader antes, fn_00355AA0; y escribe el bloque de combinadores (0xF0 bytes, 0xFC con dev+0x788). Devuelve el cursor.
 * Avisa antes al estado propio (d3d_rec_setps), como la elevada. Nativa del 18-dic (antes elevada, 513 bytes; ~1 % del fotograma en carrera). 1:1 con el desensamblado. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void d3d_rec_setps(uint32_t ps);      /* estado propio (d3d_propio.c) */
extern void fn_003550F0(void);
extern void fn_00351C80(void);
extern void fn_00355AA0(void);
typedef uint32_t (*u_u_t)(uint32_t);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);

static inline void cpd(uint32_t d, uint32_t o, uint32_t n) { for (uint32_t k = 0; k < n; k++) U32(d, 4 * k) = U32(o, 4 * k); }

static inline uint32_t sitio(uint32_t dev)
{
    uint32_t cur = U32(dev, 0);
    if (cur >= U32(dev, 4)) { uint32_t w = U32(0x360D9Cu, 0); cur = ((u_uu_t)fn_00351C80)(w >> 1, w); }
    return cur;
}

uint32_t fn_0034EB30(uint32_t a_s0)
{
    d3d_rec_setps(a_s0);
    XB_COV(8453);
    const uint32_t dev = U32(0x35FEE8u, 0), viejo = U32(dev, 0x784), s = a_s0;
    uint32_t cur;
    U32(dev, 0x784) = s;
    if (!s) {
        uint32_t f = U32(0x35FEF0u, 0) | 0x4800u;
        U32(0x35FEF0u, 0) = f;
        if (U32(dev, 0x788)) U32(0x35FEF0u, 0) = f | 0x2000u;
        ((u_u_t)fn_003550F0)(U32(0x360148u, 0));
        cur = sitio(dev);
        cur = ((u_uu_t)fn_00355AA0)(cur, dev);
        U32(cur, 0) = 0x41E78u; U32(cur, 4) = 0x210000u;
        cur += 8;
        U32(dev, 0) = cur;
        return cur;
    }
    {
        const uint32_t P0 = U32(s, 8), m = U32(P0, 0x24) | U32(P0, 0x20);
        if (!m && U32(dev, 0x788)) U32(0x35FEF0u, 0) |= 0x2000u;
        U32(dev, 0x788) = m;
    }
    U32(dev, 0x78C) = U32(U32(s, 8), 0xEC) & 0x100u;
    const uint32_t P = U32(s, 8);
    U32(dev, 0x790) = U32(P, 0xD8);
    U32(0x35FEF0u, 0) |= 0x4000u;
    cur = sitio(dev);
    if (!(U8(dev, 8) & 0x10u)) { cpd(0x35FEF8u, P, 0x39); U32(0x360118u, 0) = U32(P, 0xD8); }
    if (!viejo) cur = ((u_uu_t)fn_00355AA0)(cur, dev);
    U32(cur, 0) = 0x200260u;
    cpd(cur + 4u, P, 8);
    U32(cur, 0x24) = 0x800A60u;
    cpd(cur + 0x28u, P + 0x28u, 0x20);
    U32(cur, 0xA8) = 0x417F8u; U32(cur, 0xAC) = U32(P, 0xA8);
    U32(cur, 0xB0) = 0x81E20u; U32(cur, 0xB4) = U32(P, 0xAC); U32(cur, 0xB8) = U32(P, 0xB0);
    U32(cur, 0xBC) = 0x241E40u;
    cpd(cur + 0xC0u, P + 0xB4u, 9);
    U32(cur, 0xE4) = 0x81E74u; U32(cur, 0xE8) = U32(P, 0xDC); U32(cur, 0xEC) = U32(P, 0xE0);
    if (U32(dev, 0x788)) { U32(cur, 0xF0) = 0x80288u; U32(cur, 0xF4) = U32(P, 0x20); U32(cur, 0xF8) = U32(P, 0x24); cur += 0xFCu; }
    else cur += 0xF0u;
    U32(dev, 0) = cur;
    return cur;
}
