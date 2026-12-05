// @difftest args=eax:ptr,edx:ptr,ecx:ptr,esi:ptr,s0:ptr enlazar=fn_00011640 ret=void cases=3000
/* 0x0019F3D0 — base de la cámara: out+0x30 = v por la matriz M1 (((f0·x + f1·y) + f2·z) + f3·w), out+0x20
 * = v por M2 normalizado (dirección), out+0x10 = normalizar(dirección × arriba) y out+0 =
 * normalizar(out+0x10 × dirección); normaliza con fn_00011640. Los productos vectoriales, en SSE (la
 * cuarta componente es a.w·b.w − a.w·b.w). Convención: v en EAX, M1 en EDX, M2 en ECX, out en ESI,
 * arriba en la pila (cdecl). */
/* NOMBRE: (sin nombre) — base de la cámara: out+0x30 = v por la matriz M1 (((f0·x + f1·y) + f2·z) + f3·w), out+0x20 * = v por M2 normalizado (dirección), out+0x10 = normalizar(dirección × arriba) y out+0 = * normalizar(out+0x10 × dirección); normaliza con fn_000116 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void transforma(uint32_t d, uint32_t m, uint32_t v)
{
    /* como el original: v y la matriz se leen enteros antes de escribir (d puede solaparse con v) */
    float x = F32(v, 0), y = F32(v, 4), z = F32(v, 8), w = F32(v, 0xC), r[16];
    uint32_t i;
    for (i = 0; i < 16; i++) r[i] = F32(m, i * 4);
    for (i = 0; i < 4; i++) F32(d, i * 4) = ((r[i] * x + r[4 + i] * y) + r[8 + i] * z) + r[12 + i] * w;
}

static void cruz(uint32_t d, uint32_t a, uint32_t b)
{
    float ax = F32(a, 0), ay = F32(a, 4), az = F32(a, 8), aw = F32(a, 0xC);
    float bx = F32(b, 0), by = F32(b, 4), bz = F32(b, 8), bw = F32(b, 0xC);
    F32(d, 0) = ay * bz - az * by;
    F32(d, 4) = az * bx - ax * bz;
    F32(d, 8) = ax * by - ay * bx;
    F32(d, 0xC) = aw * bw - aw * bw;
}

void fn_0019F3D0(uint32_t v, uint32_t m1, uint32_t m2, uint32_t out, uint32_t arriba)
{
    XB_COV(886);
    XB_SIN_ENT("fn_0019F3D0"); /* SINENT */
    transforma(out + 0x30, m1, v);
    transforma(out + 0x20, m2, v);
    fn_00011640(out + 0x20);
    cruz(out + 0x10, out + 0x20, arriba);
    fn_00011640(out + 0x10);
    cruz(out, out + 0x10, out + 0x20);
    fn_00011640(out);
}
