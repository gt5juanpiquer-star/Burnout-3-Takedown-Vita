// @difftest args=eax:ptr,ecx:ptr,ebx:ptr ret=u32 ignorar=a2+0x30:16 calls=fn_00011640:eax:esc0.16 mascara=0:0
/* 0x000BFEF0 — base ortonormal a partir de dos vectores: c = normaliza(a × b) (fn_00011640, en un
 * local de la pila) y d = c × a (orden de SHUFPS del original: (b.y·a.z − b.z·a.y, …)). Escribe en
 * m las filas c, d, a y una cuarta con lo que haya en la pila (basura en el original). Devuelve m.
 * Convención: a en EAX, b en ECX, m en EBX (todos alineados a 16). */
/* NOMBRE: (sin nombre) — base ortonormal a partir de dos vectores: c = normaliza(a × b) (fn_00011640, en un * local de la pila) y d = c × a (orden de SHUFPS del original: (b.y·a.z − b.z·a.y, …)). Escribe en * m las filas c, d, a y una cuarta con lo que haya en la p */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cruz(uint32_t d, uint32_t u, uint32_t v)
{
    /* SHUFPS 0xC9/0xD2 del original: d = u.yzx·v.zxy − u.zxy·v.yzx, w = u.w·v.w − u.w·v.w */
    float u0 = F32(u, 0), u1 = F32(u, 4), u2 = F32(u, 8), u3 = F32(u, 12);
    float v0 = F32(v, 0), v1 = F32(v, 4), v2 = F32(v, 8), v3 = F32(v, 12);
    F32(d, 0) = u1 * v2 - u2 * v1;
    F32(d, 4) = u2 * v0 - u0 * v2;
    F32(d, 8) = u0 * v1 - u1 * v0;
    F32(d, 12) = u3 * v3 - u3 * v3;
}

uint32_t fn_000BFEF0(uint32_t a, uint32_t b, uint32_t m)
{
    XB_COV(261);
    XB_SIN_ENT("fn_000BFEF0"); /* SINENT */
    uint32_t sp = xb_pila_sp, c = xb_local(0x40);
    int k;
    for (k = 0; k < 4; k++) U32(c, 0x10 + k * 4) = U32(b, k * 4);
    for (k = 0; k < 4; k++) U32(c, 0x20 + k * 4) = U32(a, k * 4);
    cruz(c, c + 0x10, c + 0x20);
    fn_00011640(c);
    cruz(c + 0x10, c + 0x20, c);
    for (k = 0; k < 16; k++) U32(m, k * 4) = U32(c, k * 4);
    xb_local_fin(sp);
    return m;
}
