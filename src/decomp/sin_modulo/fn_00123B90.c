// @difftest args=esi:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr ret=u8 calls=fn_001B25D0:eax,ecx,s0,s1,s2,s3,s4:u8:esc4.4:lee0.32 mascara=fn_001B25D0.0:0,fn_001B25D0.4:0,fn_001B25D0.5:0,fn_001B25D0.6:0 campos=a0+0x200:=a0+0x300,a0+0x300:idx4,a0+0x304:ptr,a0+0x308:ptr,a0+0x204:ptr,a0+0xCC4:ptr,a0+0x210:idx2,a0+0x215:idx5 zonas=12
/* 0x00123B90 — primer triángulo de la malla de colisión del vehículo o (+0x200: n, entradas de 64
 * bytes en +4, tipos u16 en +8) que corta el segmento de a a b: guarda en locales de la pila Xbox
 * copias de a y b y, para cada entrada candidata (con el vehículo en los estados 1–3 de +0x215 y en
 * carrera, solo los tipos 0–20 y 0x26; si está fuera, +0x210, solo las que miran hacia +0x204 → +0x10
 * más de D_003B1AF0), la prueba con fn_001B25D0 y se queda con la de menor fracción (empezando en
 * D_003B1DE4) en *mejor y su índice en *idx (−1 si ninguna). Además ajusta el agarre del marcador
 * (+0xCC4 → +0x324: D_003A6D74 con el tipo 0x26; si no y valía eso, D_003B1B28). Al final *mejor se
 * multiplica por |b − a| (sqrtss) y devuelve *idx >= 0. Convención: o en ESI, a, b (alineados), idx y
 * mejor en la pila (ret 0x10); devuelve AL. */
/* NOMBRE: (sin nombre) — `FUN_00123790`'s tail @0x00123952..0x0012399D turns the parametric hit into a || world-transformed; the soup query FUN_00123790 (surface-type filter: in */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1DE4, D_003B1AF0, D_003A6D74, D_003B1B28;

uint8_t fn_00123B90(uint32_t o, uint32_t a, uint32_t b, uint32_t idx, uint32_t mejor)
{
    XB_COV(439);
    XB_SIN_ENT("fn_00123B90"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x40), r = l + 0x18, k, tb, e, g, off;
    uint8_t f, t0, cand;
    int32_t i;
    float d, w[4];
    t0 = U8(o, 0x215);
    f = t0 == 1 || t0 == 2 || t0 == 3;
    for (k = 0; k < 4; k++) U32(r, k * 4) = U32(a, k * 4);
    for (k = 0; k < 4; k++) U32(r, 0x10 + k * 4) = U32(b, k * 4);
    F32(mejor, 0) = D_003B1DE4;
    U32(idx, 0) = 0xFFFFFFFFu;
    tb = U32(o, 0x200);
    if (S32(tb, 0) > 0) {
        i = 0;
        off = 0;
        do {
            uint32_t t = U8(U32(tb, 8), (uint32_t)i * 2);
            cand = 1;
            if (f && !U8(o, 0x210) && t != 0x26 && !(t <= 0xB) && !(t >= 0xC && t <= 0x14)) cand = 0;
            e = U32(tb, 4) + off;
            if (U8(o, 0x210)) {
                g = U32(o, 0x204);
                for (k = 0; k < 4; k++) w[k] = F32(e, 0x30 + k * 4) * F32(g, 0x10 + k * 4);
                d = w[0] + w[1];
                d = d + w[2];
                if (D_003B1AF0 > d) cand = 0;
            }
            if (cand) {
                e = U32(U32(o, 0x200), 4) + off;
                if (fn_001B25D0(e, r, e + 0x10, e + 0x20, l + 0xC, l + 0x14, l + 0x10) &&
                    F32(mejor, 0) > F32(l, 0xC)) {
                    F32(mejor, 0) = F32(l, 0xC);
                    S32(idx, 0) = i;
                }
            }
            g = U32(o, 0xCC4);
            if (t == 0x26) F32(g, 0x324) = D_003A6D74;
            else if (F32(g, 0x324) == D_003A6D74) F32(g, 0x324) = D_003B1B28;
            tb = U32(o, 0x200);
            i++;
            off += 0x40;
        } while (i < S32(tb, 0));
    }
    xb_local_fin(sp);
    for (k = 0; k < 4; k++) {
        w[k] = F32(a, k * 4) - F32(b, k * 4);
        w[k] = w[k] * w[k];
    }
    d = w[0] + w[1];
    d = sse_sqrt(d + w[2]);
    F32(mejor, 0) = F32(mejor, 0) * d;
    return S32(idx, 0) >= 0;
}
