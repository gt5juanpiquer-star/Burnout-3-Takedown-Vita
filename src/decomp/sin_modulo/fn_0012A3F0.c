// @difftest args=s0:ptr,s1:f32,s2:u8,s3:ptr,s4:ptr ret=f32 calls=fn_0010C780:eax,ecx,s0:f32|fn_00013D60:eax,s0,s1:ret0:esc0.16:lee2.16|fn_00013CD0:eax:f32:lee0.12 mascara=fn_00013D60.0:0,fn_00013D60.2:0,fn_00013CD0.0:0 campos=a0+0x18:ptr,a0+0x14:ptr zonas=12
/* 0x0012A3F0 — reparto del par motor entre ejes del vehículo o: busca en el modelo (+0x18, n = byte
 * con signo +0xC) la primera rueda motriz (tipo 4 en +0xAC4 + 4i) y la primera directriz (tipo 2);
 * sin alguna, o si la motriz está rota (+0x14 → +0x4B2 + i == 3), devuelve 0. Si no, *ang =
 * fn_0010C780 (ángulo entre sus matrices, con D_0040B340), transforma al mundo los puntos medios de la
 * directriz en el chasis (+0x14: (+0xC30 + +0xC70)·D_003B1A44, matriz 6 + j) y en el modelo (+0x2A0/
 * +0x2E0, matriz 0x34 + j) con fn_00013D60 (locales de la pila Xbox), les resta la posición de la
 * motriz (+0x1B0 + 64i), escala la z del primero por D_003A6D80 si f, escribe en *dz la diferencia de
 * z y devuelve |d1| · (x / |d2|) (fn_00013CD0), o 0 si |d2| no supera D_003845A8 (fabs x87).
 * Convención: o, x, f, dz y ang en la pila (ret 0x14); devuelve XMM0. */
/* NOMBRE: (sin nombre) — reparto del par motor entre ejes del vehículo o: busca en el modelo (+0x18, n = byte * con signo +0xC) la primera rueda motriz (tipo 4 en +0xAC4 + 4i) y la primera directriz (tipo 2); * sin alguna, o si la motriz está rota (+0x14 → +0x4B2 + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A44, D_003A6D80, D_003845A8;
extern uint8_t D_0040B340[];

float fn_0012A3F0(uint32_t o, float x, uint8_t f, uint32_t dz, uint32_t ang)
{
    XB_COV(472);
    XB_SIN_ENT("fn_0012A3F0"); /* SINENT */
    uint32_t m = U32(o, 0x18), e, sp, l, a, b, c, r, k, v;
    int32_t n = S8(m, 0xC), i = -1, j, q;
    float h, w[4], len1, len2;
    for (q = 0; q < n; q++)
        if (U32(m, 0xAC4 + (uint32_t)q * 4) == 4) { i = q; break; }
    for (j = 0; j < n; j++)
        if (U32(m, 0xAC4 + (uint32_t)j * 4) == 2) break;
    if (j >= n) j = -1;
    if (i < 0 || j < 0) return 0.0f;
    e = U32(o, 0x14);
    if (U8(e + (uint32_t)i, 0x4B2) == 3) return 0.0f;
    F32(ang, 0) = fn_0010C780(m + ((uint32_t)j + 0x34) * 64, e + ((uint32_t)j + 6) * 64, XA(D_0040B340));
    h = D_003B1A44;
    sp = xb_pila_sp;
    l = xb_local(0x30);
    a = l;
    b = l + 0x10;
    c = l + 0x20;
    e = U32(o, 0x14) + (uint32_t)j * 128;
    for (k = 0; k < 4; k++) F32(a, k * 4) = (F32(e, 0xC30 + k * 4) + F32(e, 0xC70 + k * 4)) * h;
    v = U32(o, 0x18) + (uint32_t)j * 128;
    for (k = 0; k < 4; k++) F32(b, k * 4) = (F32(v, 0x2A0 + k * 4) + F32(v, 0x2E0 + k * 4)) * h;
    fn_00013D60(c, U32(o, 0x14) + ((uint32_t)j + 6) * 64, a);
    r = c;   /* conserva EAX */
    for (k = 0; k < 4; k++) w[k] = F32(r, k * 4);
    for (k = 0; k < 4; k++) F32(a, k * 4) = w[k];
    fn_00013D60(c, U32(o, 0x18) + ((uint32_t)j + 0x34) * 64, b);
    r = c;
    for (k = 0; k < 4; k++) w[k] = F32(r, k * 4);
    e = (uint32_t)i * 64 + U32(o, 0x14) + 0x1B0;
    for (k = 0; k < 4; k++) F32(a, k * 4) = F32(a, k * 4) - F32(e, k * 4);
    for (k = 0; k < 4; k++) F32(b, k * 4) = w[k] - F32(e, k * 4);
    if (f) F32(a, 8) = F32(a, 8) * D_003A6D80;
    F32(dz, 0) = F32(b, 8) - F32(a, 8);
    len2 = fn_00013CD0(b);
    if (!(D_003845A8 < x87_fabs(len2))) {
        xb_local_fin(sp);
        return 0.0f;
    }
    len1 = fn_00013CD0(a);
    xb_local_fin(sp);
    return len1 * (x / len2);
}
