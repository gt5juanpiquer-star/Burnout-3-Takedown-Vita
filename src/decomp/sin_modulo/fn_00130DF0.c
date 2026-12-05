// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr ret=f32 calls=fn_00130B00:eax,edx,esi,edi,s0,s1,s2:u8:esc3.16:lee0.16:lee1.16:lee2.16:lee5.16 mascara=fn_00130B00.0:0,fn_00130B00.1:0,fn_00130B00.2:0,fn_00130B00.3:0,fn_00130B00.5:0 campos=a0+0x19:idx4
/* 0x00130DF0 — punto más cercano a q sobre los triángulos del tramo e: para cada uno de los n
 * (byte +0x19) triángulos (vértices: índices de 3 bytes de +0 sobre pts; normal: vec4 de +4, cada
 * 16 bytes) copia normal y vértices a locales de la pila Xbox y pide a fn_00130B00 el punto del
 * triángulo más cercano a q (con la mejor distancia hasta ahora); si lo da y su distancia al
 * cuadrado a q mejora la mejor (empezando en D_003B1AEC), lo guarda. Si alguno mejora, copia el
 * punto en out y devuelve la raíz de la distancia (sqrtss); si no, D_003B1AEC.
 * Convención: e en EAX, pts, q y out en la pila (cdecl); devuelve XMM0. fn_00130B00 recibe la normal
 * en EAX, los vértices en EDX, ESI y la pila, la salida en EDI, q y la mejor distancia (cdecl). */
/* NOMBRE: (sin nombre) — punto más cercano a q sobre los triángulos del tramo e: para cada uno de los n * (byte +0x19) triángulos (vértices: índices de 3 bytes de +0 sobre pts; normal: vec4 de +4, cada * 16 bytes) copia normal y vértices a locales de la pila Xbox y */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1AEC;

float fn_00130DF0(uint32_t e, uint32_t pts, uint32_t q, uint32_t out)
{
    XB_COV(498);
    XB_SIN_ENT("fn_00130DF0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x60), v0 = l, v1 = l + 0x10, v2 = l + 0x20, v3 = l + 0x30,
             o = l + 0x40, r = l + 0x50, t = U32(e, 0), p = U32(e, 4), k;
    int32_t n = U8(e, 0x19);
    float best = D_003B1AEC, w[4], d;
    union { float f; uint32_t u; } b;
    if (n <= 0) {
        xb_local_fin(sp);
        return D_003B1AEC;
    }
    do {
        for (k = 0; k < 4; k++) U32(v0, k * 4) = U32(p, k * 4);
        for (k = 0; k < 4; k++) U32(v1, k * 4) = U32(pts + (uint32_t)U8(t, 0) * 16, k * 4);
        for (k = 0; k < 4; k++) U32(v2, k * 4) = U32(pts + (uint32_t)U8(t, 1) * 16, k * 4);
        for (k = 0; k < 4; k++) U32(v3, k * 4) = U32(pts + (uint32_t)U8(t, 2) * 16, k * 4);
        b.f = best;
        if (fn_00130B00(v0, v3, v2, o, q, v1, b.u)) {
            for (k = 0; k < 4; k++) {
                w[k] = F32(q, k * 4) - F32(o, k * 4);
                w[k] = w[k] * w[k];
            }
            d = w[0] + w[1];
            d = d + w[2];
            if (best > d) {
                best = d;
                for (k = 0; k < 4; k++) U32(r, k * 4) = U32(o, k * 4);
            }
        }
        p += 0x10;
        t += 3;
    } while (--n);
    if (!(D_003B1AEC > best)) {
        xb_local_fin(sp);
        return D_003B1AEC;
    }
    for (k = 0; k < 4; k++) U32(out, k * 4) = U32(r, k * 4);
    xb_local_fin(sp);
    return sse_sqrt(best);
}
