// @difftest args=eax:ptr,ecx:ptr,edx:ptr ret=void campos=a0+0x0:ptr,a0+0x4:ptr,a0+0x8:ptr,a0+0xC:ptr
/* 0x00156850 — rellena la geometría de una caja (AABB) en un objeto: +8 recibe 8 vértices
 * (posiciones combinando los mínimos/máximos de ecx=a y edx=b), +4 recibe 16 vértices de normales
 * (constantes globales y ±componentes de a/b), +0 una lista de 36 índices (u8) y +0xC una lista de
 * 36 índices de aristas (u8). Deja +0x14 = 0, +0x18 = 8, +0x19 = 12, +0x1a = 18.
 * Convención: o en EAX, a en ECX, b en EDX (ret normal). */
/* NOMBRE: (sin nombre) — Retail DOES have a box-hull builder, `FUN_00156510` (8 verts, 6 axis planes */
#include "decomp/decomp.h"

#define C3(off, A, B, C) do { U32(p, (off)) = U32(0x00413000u + 0, 0) * 0 + U32(A, 0); \
    U32(p, (off) + 4) = U32(B, 0); U32(p, (off) + 8) = U32(C, 0); } while (0)

void fn_00156850(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(678);
    XB_SIN_ENT("fn_00156850"); /* SINENT */
    uint32_t p;
    float z;
    U32(o, 0x14) = 0;

    p = U32(o, 8);
    { uint32_t a8 = U32(a, 8), a4 = U32(a, 4), b0 = U32(b, 0);
      U32(p, 0) = b0; U32(p, 4) = a4; U32(p, 8) = a8; }
    p = U32(o, 8);
    { uint32_t a0 = U32(a, 0), a8 = U32(a, 8), a4 = U32(a, 4);
      U32(p, 0x10) = a0; U32(p, 0x14) = a4; U32(p, 0x18) = a8; }
    { uint32_t a0 = U32(a, 0), b8 = U32(b, 8), a4 = U32(a, 4);
      p = U32(o, 8);
      U32(p, 0x20) = a0; U32(p, 0x24) = a4; U32(p, 0x28) = b8; }
    { uint32_t b0 = U32(b, 0), b8 = U32(b, 8), a4 = U32(a, 4);
      p = U32(o, 8);
      U32(p, 0x30) = b0; U32(p, 0x34) = a4; U32(p, 0x38) = b8; }
    { uint32_t b0 = U32(b, 0), a8 = U32(a, 8), b4 = U32(b, 4);
      p = U32(o, 8);
      U32(p, 0x70) = b0; U32(p, 0x74) = b4; U32(p, 0x78) = a8; }
    { uint32_t a0 = U32(a, 0), a8 = U32(a, 8), b4 = U32(b, 4);
      p = U32(o, 8);
      U32(p, 0x60) = a0; U32(p, 0x64) = b4; U32(p, 0x68) = a8; }
    { uint32_t a0 = U32(a, 0), b8 = U32(b, 8), b4 = U32(b, 4);
      p = U32(o, 8);
      U32(p, 0x50) = a0; U32(p, 0x54) = b4; U32(p, 0x58) = b8; }
    { uint32_t b8 = U32(b, 8), b0 = U32(b, 0), b4 = U32(b, 4);
      p = U32(o, 8);
      U32(p, 0x40) = b0; U32(p, 0x44) = b4; U32(p, 0x48) = b8; }
    U8(o, 0x18) = 8;

#define K3(off, x, y, z2) do { p = U32(o, 4); \
    U32(p, (off)) = U32(x, 0); U32(p, (off) + 4) = U32(y, 0); U32(p, (off) + 8) = U32(z2, 0); } while (0)
    K3(0x00, 0x004134e0u, 0x004134e4u, 0x004134e8u);
    K3(0x10, 0x004134d0u, 0x004134d4u, 0x004134d8u);
    K3(0x20, 0x00413490u, 0x00413494u, 0x00413498u);
    K3(0x30, 0x004134a0u, 0x004134a4u, 0x004134a8u);
    K3(0x40, 0x004134c0u, 0x004134c4u, 0x004134c8u);
    K3(0x50, 0x004134b0u, 0x004134b4u, 0x004134b8u);
    K3(0x60, 0x00413490u, 0x00413494u, 0x00413498u);
    K3(0x70, 0x004134a0u, 0x004134a4u, 0x004134a8u);
    K3(0x80, 0x004134c0u, 0x004134c4u, 0x004134c8u);
    K3(0x90, 0x004134b0u, 0x004134b4u, 0x004134b8u);
    K3(0xa0, 0x004134d0u, 0x004134d4u, 0x004134d8u);
    K3(0xb0, 0x004134e0u, 0x004134e4u, 0x004134e8u);

    z = 0.0f;
    p = U32(o, 4); F32(p, 0xc) = z - F32(b, 4);
    { uint32_t v = U32(a, 4); p = U32(o, 4); U32(p, 0x1c) = v; }
    p = U32(o, 4); F32(p, 0x2c) = z - F32(b, 8);
    { uint32_t v = U32(a, 0); p = U32(o, 4); U32(p, 0x3c) = v; }
    { uint32_t v = U32(a, 8); p = U32(o, 4); U32(p, 0x4c) = v; }
    p = U32(o, 4); F32(p, 0x5c) = z - F32(b, 0);
    p = U32(o, 4); F32(p, 0x6c) = z - F32(b, 8);
    { uint32_t v = U32(a, 0); p = U32(o, 4); U32(p, 0x7c) = v; }
    { uint32_t v = U32(a, 8); p = U32(o, 4); U32(p, 0x8c) = v; }
    p = U32(o, 4); F32(p, 0x9c) = z - F32(b, 0);
    { uint32_t v = U32(a, 4); p = U32(o, 4); U32(p, 0xac) = v; }
    { float v = z - F32(b, 4); p = U32(o, 4); F32(p, 0xbc) = v; }

    U8(o, 0x19) = 0xc;
#define T3(off, x, y, w) do { p = U32(o, 0); U8(p, (off)) = (x); U8(p, (off) + 1) = (y); U8(p, (off) + 2) = (w); } while (0)
    T3(0x00, 4, 5, 6);
    T3(0x03, 0, 1, 2);
    T3(0x06, 3, 2, 5);
    T3(0x09, 2, 1, 6);
    T3(0x0c, 1, 0, 7);
    T3(0x0f, 0, 3, 4);
    T3(0x12, 3, 5, 4);
    T3(0x15, 2, 6, 5);
    T3(0x18, 1, 7, 6);
    T3(0x1b, 0, 4, 7);
    T3(0x1e, 0, 2, 3);
    T3(0x21, 4, 6, 7);

#define T2(off, x, y) do { p = U32(o, 0xc); U8(p, (off)) = (x); U8(p, (off) + 1) = (y); } while (0)
    T2(0x00, 0, 1);
    T2(0x02, 1, 2);
    T2(0x04, 2, 3);
    T2(0x06, 3, 0);
    T2(0x08, 0, 2);
    T2(0x0a, 4, 5);
    T2(0x0c, 5, 6);
    T2(0x0e, 6, 7);
    T2(0x10, 7, 4);
    T2(0x12, 4, 6);
    T2(0x14, 0, 7);
    T2(0x16, 1, 6);
    T2(0x18, 2, 5);
    T2(0x1a, 3, 4);
    T2(0x1c, 0, 4);
    T2(0x1e, 3, 5);
    T2(0x20, 2, 6);
    T2(0x22, 1, 7);
    U8(o, 0x1a) = 0x12;
}
