// @difftest args=edx:ptr,s0:ptr,s1:ptr,s2:ptr,s3:idx10,s4:ptr ret=void calls=fn_00130DF0:eax,s0,s1,s2 mascara=fn_00130DF0.2:0 campos=a2+0x18:idx4 cases=3000 min=250
/* 0x00130F40 — punto de la ruta más cercano para el vehículo o: con el tramo del modelo (+0x10 →
 * +0x40; extremos +0xE90 y +0xE80) calcula P = A + t·(B − A) (vec4, mulps/addps, en un local de la
 * pila Xbox). Con el carril k == 8, o si ningún punto sirve, lo delega en fn_00130DF0(e, pts, &P,
 * out). Si no, entre los n puntos de pts (n = byte +0x18 de e; cada uno con dos carriles, bytes 8 y 9
 * de las entradas de 12 bytes de +0x10) de carril k, toma el más cercano a P (sqrtss, comiss, empezando
 * en D_003B1AEC) y lo copia en out. Convención: o en EDX, t, e, pts, k y out en la pila (ret 0x14);
 * fn_00130DF0 recibe e en EAX y tres en la pila (cdecl). */
/* NOMBRE: (sin nombre) — punto de la ruta más cercano para el vehículo o: con el tramo del modelo (+0x10 → * +0x40; extremos +0xE90 y +0xE80) calcula P = A + t·(B − A) (vec4, mulps/addps, en un local de la * pila Xbox). Con el carril k == 8, o si ningún punto sirve */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1AEC;

void fn_00130F40(uint32_t o, uint32_t t, uint32_t e, uint32_t pts, uint32_t k, uint32_t out)
{
    XB_COV(499);
    XB_SIN_ENT("fn_00130F40"); /* SINENT */
    uint32_t sp = xb_pila_sp, p = xb_local(0x10), m, a, q, x, j;
    float d[4], best, s, w[4];
    int32_t n, i, idx = -1;
    m = U32(U32(o, 0x10), 0x40);
    for (j = 0; j < 4; j++) d[j] = F32(m, 0xE80 + j * 4) - F32(m, 0xE90 + j * 4);
    a = U32(U32(o, 0x10), 0x40);
    for (j = 0; j < 4; j++) F32(p, j * 4) = F32(a, 0xE90 + j * 4) + F32(t, j * 4) * d[j];
    if (k != 8) {
        n = U8(e, 0x18);
        best = D_003B1AEC;
        if (n > 0) {
            q = U32(e, 0x10) + 9;
            x = pts;
            for (i = 0; i < n; i++, q += 0xC, x += 0x10) {
                if (U8(q, -1) != k && U8(q, 0) != k) continue;
                for (j = 0; j < 4; j++) {
                    w[j] = F32(x, j * 4) - F32(p, j * 4);
                    w[j] = w[j] * w[j];
                }
                s = w[0] + w[1];
                s = s + w[2];
                s = sse_sqrt(s);
                if (best > s) {
                    best = s;
                    idx = i;
                }
            }
            if (idx >= 0) {
                for (j = 0; j < 4; j++) U32(out, j * 4) = U32(pts + (uint32_t)idx * 16, j * 4);
                xb_local_fin(sp);
                return;
            }
        }
    }
    fn_00130DF0(e, pts, p, out);
    xb_local_fin(sp);
}
