/* 0x00174A80 — dirección del tramo idx de la ruta (obj +4 → cabecera: +0 tramos de 4 índices de 16 bits, +0xC número, +0xE «cerrada»):
 * out = (V[s0]+V[s1]+V[s2]+V[s3]) − (V[e0]+V[e1]+V[e2]+V[e3]), con V los vértices de 16 bytes de D_0073A524, e los índices del
 * tramo idx y s los del siguiente (en los dos últimos tramos, según la ruta sea cerrada, los del principio o el último repetido).
 * Mismo orden de sumas que el SSE del x86. Devuelve out en EAX y la componente x de la suma del tramo en xb_xm0_ret.
 * Convención: idx en AX, obj y out en la pila (ret 8). ~107 llamadas por fotograma en carrera (20-nov, plan 30 fps). */
#include "decomp/decomp.h"

extern float xb_xm0_ret;

uint32_t fn_00174A80(uint32_t eax, uint32_t obj, uint32_t out)
{
    XB_COV(3519);
    uint32_t hdr = U32(obj, 4), arr = U32(hdr, 0), idx = ((eax) & 0xFFFFu), n = U16(hdr, 0xC), c, d, s, t, e, vb, k;
    float a[4], b[4];
    if (idx == n - 2u) {
        if (U8(hdr, 0xE)) { s = U16(arr, 4); t = U16(arr, 6); }
        else { s = U16(arr + n * 4u, 0); t = U16(arr + n * 4u, 2); }
        c = U16(arr + idx * 4u, 8); d = U16(arr + idx * 4u, 0xA);
    } else if (idx == n - 1u) {
        if (U8(hdr, 0xE)) { c = U16(arr, 4); d = U16(arr, 6); s = U16(arr, 8); t = U16(arr, 0xA); }
        else { c = s = U16(arr + n * 4u, 0); d = t = U16(arr + n * 4u, 2); }
    } else {
        c = U16(arr + idx * 4u, 8); d = U16(arr + idx * 4u, 0xA); s = U16(arr + idx * 4u, 0xC); t = U16(arr + idx * 4u, 0xE);
    }
    e = arr + idx * 4u; vb = U32(0x0073A524u, 0);
    for (k = 0; k < 4u; k++) {
        a[k] = F32(vb + ((uint32_t)U16(e, 0) << 4), 4u * k) + F32(vb + ((uint32_t)U16(e, 2) << 4), 4u * k);
        a[k] = a[k] + F32(vb + ((uint32_t)U16(e, 4) << 4), 4u * k);
        b[k] = F32(vb + (c << 4), 4u * k) + F32(vb + (d << 4), 4u * k);
        b[k] = b[k] + F32(vb + (s << 4), 4u * k);
        a[k] = a[k] + F32(vb + ((uint32_t)U16(e, 6) << 4), 4u * k);
        b[k] = b[k] + F32(vb + (t << 4), 4u * k);
        F32(out, 4u * k) = b[k] - a[k];
    }
    xb_xm0_ret = a[0];
    return out;
}
