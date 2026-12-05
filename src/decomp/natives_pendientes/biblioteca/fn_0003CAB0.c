// @difftest args=eax:ptr ret=void globales=D_003FAA20:idx4,D_003FAA14:idx4,D_003FAA1C:idx3,D_003FAA28:ptr,D_003E7F5C:ptr,D_003E7F60:idx64,D_003E7F74:ptr,D_003E7F78:idx64,D_003E7F68:ptr,D_003E7F6C:idx64,D_00759648:k00000000,D_0035FEE8:ptr,D_0045D568:u32 campos=D_003E7F5C+8:k00000000,D_003E7F74+8:k00000000,D_003E7F68+8:k00000000,D_0035FEE8+0x240C:idx4,D_0035FEE8+0x2478:u32 calls=fn_001CFCD3::u8|fn_0003D8A0:esi|fn_0003DAA0:s0:pop|fn_001BF2B0:eax|fn_0002F090:s0:pop|fn_0034F7E0:s0,s1,s2,s3:pop|fn_001D2C39:s0,s1:pop:ptr|fn_00040DA0:s0:pop|fn_001DEC30:s0,s1,s2,s3:ptr|fn_001C90B0:esi,edi,ebx|fn_001BFB20: zonas=16 cases=600 min=15 x87 finitos=1
/* 0x0003CAB0 — constructor del gestor gráfico (objeto en EAX): marca el modo de vídeo (+0xD), la resolución
 * 0x280×0x1E0 (+0x4F8/+0x4FC) y llama a fn_0003D8A0 (abre RenderWare) y fn_0003DAA0 (texturas); copia a una
 * zona de trabajo (D_003FAA20/14/1C/28) los tres bloques de recursos D_003E7F5C/74/68, relocalizando las
 * cabeceras (+0xC = tabla de entradas de 16 bytes, +8 = n) y fijando en cada objeto +4 su dirección (máscara
 * 0x0FFFFFFF salvo tipo 2); crea los 31 bloques de 0xFC bytes (cabecera 1,1,datos; fn_001D2C39) y registra
 * 22 tablas con fn_0034F7E0 en los campos +0x3D0..+0x4A4 del objeto; construye con fn_00040DA0 el mapa de
 * entorno (+0x9D0), crea dos pilas con fn_001DEC30, fn_001C90B0, la tabla gamma de 256 bytes
 * (pow(i/255, G)·255 → D_0045D568/668/768), la vuelca al dispositivo (D_0035FEE8+0x1E04 + 0x300·banco) si cambió
 * y termina con fn_001BFB20. Convención: eax = objeto. Cuerpo repetitivo generado del desensamblado. */
#include <math.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"

static int32_t cvtt_d(double x)
{
    if (!(x > -2147483649.0 && x < 2147483648.0)) return (int32_t)0x80000000u;
    return (int32_t)x;     /* _ftol: truncar hacia cero */
}

static void copia(uint32_t dst, uint32_t src, uint32_t n)
{
    uint32_t k;
    for (k = 0; k < (n >> 2); k++) U32(dst, 4 * k) = U32(src, 4 * k);
    for (k = n & ~3u; k < n; k++) U8(dst, k) = U8(src, k);
}

/* bloque de 0xFC bytes: {1, 1, p+0xC, 0x3C dwords de src} guardado en th+off */
static void blkA(uint32_t th, uint32_t off, uint32_t src)
{
    uint32_t p = fn_001D2C39(0xFC, 0x24800000u);
    if (p != 0) {
        U32(p, 0) = 1;
        U32(p, 4) = 1;
        U32(p, 8) = p + 0xCu;
        copia(p + 0xCu, src, 0x3C * 4);
        U32(th, off) = p;
    }
}

/* relocaliza la cabecera h: h[3] += h, y cada entrada de 16 bytes (palabra +8) += h */
static void reloc(uint32_t h)
{
    uint32_t i, a;
    U32(h, 0xC) = U32(h, 0xC) + h;
    for (i = 0; (int32_t)i < (int32_t)U32(h, 8); i++) {
        a = U32(h, 0xC) + i * 16u + 8u;
        U32(a, 0) = U32(a, 0) + h;
    }
}

/* para cada entrada i de hA: objeto o = hA.tabla[i]; o[+4] = (hB.tabla[i] + o[+4]) (sin máscara si el tipo es 2) */
static void ajusta(uint32_t hA, uint32_t hB)
{
    uint32_t i, o, v;
    for (i = 0; (int32_t)i < (int32_t)U32(hA, 8); i++) {
        o = U32(U32(hA, 0xC) + i * 16u + 8u, 0);
        v = U32(U32(hB, 0xC) + i * 16u + 8u, 0) + U32(o, 4);
        if ((U32(o, 0) & 0x70000u) != 0x20000u) v &= 0x0FFFFFFFu;
        U32(o, 4) = v;
    }
}

uint32_t fn_0003CAB0(uint32_t th)
{
    uint32_t V, ebp, edx, eax, i, size, r1, r2, dev, bank, k;
    uint32_t pcopia;
    U32(th, 0x3B8) = 0;
    U8(th, 0xD) = ((fn_001CFCD3() & 1u) == 1u);
    U32(th, 0x4F8) = 0x280;
    U32(th, 0x4FC) = 0x1E0;
    fn_0003D8A0(th);
    fn_0003DAA0(th);
    eax = U32(0x003FAA20u, 0);
    if ((int32_t)eax >= 0 && eax != U32(0x003FAA14u, 0)) {
        V = 0;
    } else if (U32(0x003FAA1Cu, 0) != 0) {
        V = 0;
    } else {
        V = U32(0x003FAA28u, 0);
        U32(0x003FAA1Cu, 0) = 0xFFFFFFFFu;
    }
    size = U32(0x003E7F60u, 0);
    ebp = U32(0x003E7F5Cu, 0);
    copia(V, ebp, size);
    fn_001BF2B0(ebp);
    fn_001BF2B0(V);
    for (i = 0; (int32_t)i < (int32_t)U32(ebp, 8); i++) {
        uint32_t v = U32(U32(ebp, 0xC) + i * 16u + 8u, 0), w = U32(U32(V, 0xC) + i * 16u + 8u, 0);
        w += U32(v, 4);
        if ((U32(v, 0) & 0x70000u) != 0x20000u) w &= 0x0FFFFFFFu;
        U32(v, 4) = w;
    }
    /* segundo bloque: se copia tras el primero y se relocaliza */
    eax = U32(0x003E7F60u, 0) + V;
    edx = U32(0x003E7F74u, 0);
    copia(eax, edx, U32(0x003E7F78u, 0));
    reloc(edx);
    reloc(eax);
    ajusta(edx, eax);
    /* tercer bloque (opcional) */
    eax += U32(0x003E7F78u, 0);
    edx = U32(0x003E7F68u, 0);
    if (edx != 0) {
        copia(eax, edx, U32(0x003E7F6Cu, 0));
        reloc(edx);
        reloc(eax);
        ajusta(edx, eax);
    }
    fn_0002F090(th);
    fn_0034F7E0(0x387918u, 0x3e8118u, th + 0x3d0u, 0);
    fn_0034F7E0(0x38792cu, 0x3e8320u, th + 0x3d4u, 0);
    blkA(th, 0x3d8, 0x3e8648u);
    blkA(th, 0x3dc, 0x3e8738u);
    blkA(th, 0x3e0, 0x3e8828u);
    blkA(th, 0x3e8, 0x3e8a08u);
    blkA(th, 0x3ec, 0x3e8af8u);
    blkA(th, 0x3e4, 0x3e8918u);
    fn_0034F7E0(0x387964u, 0x3e8be8u, th + 0x3f0u, 0);
    fn_0034F7E0(0x38794cu, 0x3e8c80u, th + 0x3f4u, 0);
    fn_0034F7E0(0x38794cu, 0x3e8da8u, th + 0x3f8u, 0);
    fn_0034F7E0(0x38794cu, 0x3e8ed0u, th + 0x3fcu, 0);
    blkA(th, 0x400, 0x3e90c8u);
    blkA(th, 0x404, 0x3e91b8u);
    blkA(th, 0x408, 0x3e92a8u);
    blkA(th, 0x40c, 0x3e9398u);
    blkA(th, 0x410, 0x3e9488u);
    blkA(th, 0x414, 0x3e9578u);
    fn_0034F7E0(0x387994u, 0x3e9668u, th + 0x420u, 0);
    fn_0034F7E0(0x3879a8u, 0x3e9720u, th + 0x424u, 0);
    blkA(th, 0x428, 0x3e97a8u);
    blkA(th, 0x42c, 0x3e9898u);
    blkA(th, 0x430, 0x3e9988u);
    fn_0034F7E0(0x3879b8u, 0x3e9a78u, th + 0x434u, 0);
    fn_0034F7E0(0x3879c4u, 0x3e9b20u, th + 0x438u, 0);
    blkA(th, 0x43c, 0x3e9b98u);
    blkA(th, 0x440, 0x3e9c88u);
    fn_0034F7E0(0x387964u, 0x3ea6f8u, th + 0x460u, 0);
    blkA(th, 0x464, 0x3ea7a0u);
    fn_0034F7E0(0x387964u, 0x3ea890u, th + 0x468u, 0);
    blkA(th, 0x46c, 0x3ea948u);
    fn_0034F7E0(0x38797cu, 0x3eaa38u, th + 0x418u, 0);
    blkA(th, 0x41c, 0x3eaac0u);
    fn_0034F7E0(0x3879d4u, 0x3e9d78u, th + 0x444u, 0);
    fn_0034F7E0(0x3879d4u, 0x3e9e10u, th + 0x448u, 0);
    blkA(th, 0x44c, 0x3e9ec8u);
    fn_0034F7E0(0x387a00u, 0x3ea130u, th + 0x458u, 0);
    blkA(th, 0x45c, 0x3ea178u);
    fn_0034F7E0(0x3879ecu, 0x3e9fb8u, th + 0x450u, 0);
    blkA(th, 0x454, 0x3ea040u);
    blkA(th, 0x4a4, 0x3ea268u);
    fn_0034F7E0(0x387a18u, 0x3ea358u, th + 0x48cu, 0);
    fn_0034F7E0(0x387a34u, 0x3ea3b0u, th + 0x490u, 0);
    fn_0034F7E0(0x387a4cu, 0x3ea3f4u, th + 0x494u, 0);
    blkA(th, 0x498, 0x3ea428u);
    blkA(th, 0x49c, 0x3ea518u);
    blkA(th, 0x4a0, 0x3ea608u);
    fn_0034F7E0(0x387a60u, 0x3eabb0u, th + 0x470u, 0);
    blkA(th, 0x474, 0x3eac28u);
    blkA(th, 0x478, 0x3ead18u);
    blkA(th, 0x480, 0x3eae08u);
    fn_0034F7E0(0x387a6cu, 0x3eaef8u, th + 0x47cu, 0);
    blkA(th, 0x488, 0x3eaf50u);
    fn_0034F7E0(0x387964u, 0x3eb040u, th + 0x484u, 0);
    U32(th, 0x9C4) = 0x900;
    U32(th, 0x9BC) = 0;
    fn_00040DA0(th + 0x9D0u);
    U32(th, 0x4F0) = 0;
    U32(th, 0x4F4) = 0;
    r1 = fn_001DEC30(0x280, 0x1E0, 0x20, 0x85);
    r2 = fn_001DEC30(0x280, 0x1E0, 0x20, 1);
    U32(U32(0x00759648u, 0), r1) = th + 0x890u;
    fn_001C90B0(th + 0x8F0u, r1, r2);
    F32(th + 0x8F0u, 0x90) = F32(0x003B1A4Cu, 0);
    for (i = 0; i < 0x100; i++) {
        double g = pow((double)((float)(int32_t)i * F32(0x003B1A6Cu, 0)), *(double *)&(const uint64_t){ ((uint64_t)U32(0x003B24B8u, 4) << 32) | U32(0x003B24B8u, 0) });
        k = (uint32_t)cvtt_d(g * (double)F32(0x003B1A84u, 0));
        U8(0x0045D568u, i) = (uint8_t)k;
        U8(0x0045D668u, i) = (uint8_t)k;
        U8(0x0045D768u, i) = (uint8_t)k;
    }
    dev = U32(0x0035FEE8u, 0);
    bank = U32(dev, 0x240C);
    edx = U32(dev, 0x2478) & 1u;
    pcopia = bank * 768u + dev + 0x1E04u;
    for (k = 0; k < 0xC0; k++) {
        if (U32(pcopia, 4 * k) != U32(0x0045D568u, 4 * k)) break;
    }
    if (k < 0xC0) {
        copia(edx * 768u + dev + 0x1E04u, 0x0045D568u, 0xC0 * 4);
        U32(dev, 0x240C) = edx;
        U32(dev + edx * 4u, 0x2404) = 1;
    }
    fn_001BFB20();
    return 0;
}

