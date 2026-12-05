// @difftest args=eax:ptr,ecx:ptr,ebx:ptr ret=u32 calls=fn_00011640:eax:lee0.16 mascara=0:0 ignorar=a2+0x30:16
/* 0x00122000 — base ortonormal a partir de dos vectores: en una matriz local (pila Xbox) pone
 * f = a, c = a × b normalizado (fn_00011640) y c × a, y copia las 4 filas (f, c × a, c y una cuarta
 * que el original no inicializa: basura de su pila, no se compara) en out. Devuelve out. Productos
 * vectoriales con shufps: la componente w es a.w·b.w − a.w·b.w. Convención: a en EAX, b en ECX
 * (alineados), out en EBX; devuelve EAX. */
/* NOMBRE: (sin nombre) — base ortonormal a partir de dos vectores: en una matriz local (pila Xbox) pone * f = a, c = a × b normalizado (fn_00011640) y c × a, y copia las 4 filas (f, c × a, c y una cuarta * que el original no inicializa: basura de su pila, no se com */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cruz(uint32_t d, uint32_t p, uint32_t q)
{
    float p0 = F32(p, 0), p1 = F32(p, 4), p2 = F32(p, 8), p3 = F32(p, 0xC);
    float q0 = F32(q, 0), q1 = F32(q, 4), q2 = F32(q, 8), q3 = F32(q, 0xC);
    F32(d, 0) = p1 * q2 - p2 * q1;
    F32(d, 4) = p2 * q0 - p0 * q2;
    F32(d, 8) = p0 * q1 - p1 * q0;
    F32(d, 0xC) = p3 * q3 - p3 * q3;
}

uint32_t fn_00122000(uint32_t a, uint32_t b, uint32_t out)
{
    XB_COV(430);
    XB_SIN_ENT("fn_00122000"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x40), k;
    for (k = 0; k < 4; k++) U32(t, k * 4) = U32(a, k * 4);
    for (k = 0; k < 4; k++) U32(t, 0x10 + k * 4) = U32(b, k * 4);
    cruz(t + 0x20, t, t + 0x10);
    fn_00011640(t + 0x20);
    cruz(t + 0x10, t + 0x20, t);
    for (k = 0; k < 16; k++) U32(out, k * 4) = U32(t, k * 4);
    xb_local_fin(sp);
    return out;
}
