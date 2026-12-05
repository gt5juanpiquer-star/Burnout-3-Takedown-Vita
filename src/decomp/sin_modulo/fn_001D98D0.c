// @difftest ret=u32 globales=D_0041AE28:idx2,D_007597A4:vfn finitos=1 virtuales=c2 vret=ptr mascara=vF300A0.1:0 zonas=16 cases=3000 min=300 minv=20 calls=fn_001E1EB0:s0,s1
/* 0x001D98D0 — crea el objeto de iluminación/niebla pidiendo memoria con el callback 0x7597A4(0x30005): rellena sus campos con constantes
 * (0x3B1A4C, 0x36C674, 0x36C7B8, 0x3B1A54, 0x1D94F0/0x1D9570/0x1D9540 como punteros a funciones), calcula dos interpolaciones a partir de 0x759678 y
 * 0x75967C (+0x8C y +0x90), lo registra con fn_001E1EB0(0x3C0BD0, obj) y lo devuelve (0 si el callback falla). Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_7597a4_t)(uint32_t, uint32_t);

uint32_t fn_001D98D0(void)
{
    uint32_t esi, ecx;
    float a, b, d, g, h, x1, x0, x2, c;

    ecx = U32(U32(0x0041AE28, 0) + 0x00759660u, 0);
    esi = XFN(fn_7597a4_t, U32(0x007597A4, 0))(ecx, 0x00030005u);
    if (esi == 0) return 0;

    c = F32(0x003B1A4C, 0);
    F32(esi, 0x6C) = c;
    F32(esi, 0x68) = c;
    F32(esi, 0x74) = c;
    F32(esi, 0x70) = c;
    F32(esi, 0x7C) = 0.0f;
    F32(esi, 0x78) = 0.0f;
    U32(esi, 0x80) = U32(0x0036C674, 0);
    U32(esi, 0x84) = U32(0x0036C7B8, 0);
    U32(esi, 0x88) = U32(0x003B1A54, 0);
    U8(esi, 0) = 4;
    U8(esi, 1) = 0;
    U8(esi, 2) = 0;
    U8(esi, 3) = 0;
    U32(esi, 4) = 0;
    U32(esi, 0x10) = 0x001D94F0;
    U32(esi, 0x18) = 0x001D9570;
    U32(esi, 0x1C) = 0x001D9540;
    U32(esi, 0x60) = 0;
    U32(esi, 0x64) = 0;
    U32(esi, 0x14) = 1;

    a = F32(0x00759678, 0);
    b = F32(0x0075967C, 0);
    d = b - a;
    d = d * F32(0x003B1C4C, 0);
    x1 = b - d;
    x0 = d + a;
    x2 = x1 - x0;
    x2 = x2 * F32(0x0036C7B4, 0);
    F32(esi, 0x8C) = x2;
    g = x2 * F32(0x0036C7B0, 0);
    x1 = x1 + x0;
    x1 = x1 - g;
    x1 = x1 * F32(0x003B1A44, 0);
    F32(esi, 0x90) = x1;
    (void)h;
    U32(esi, 0x2C) = 0;
    fn_001E1EB0(0x003C0BD0, esi);
    return esi;
}
