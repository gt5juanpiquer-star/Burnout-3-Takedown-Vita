// @difftest args=ecx:ptr,eax:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:f32,s5:ptr ret=void campos=a0+0x204:=a0+0x100,a1+0x204:=a1+0x100,a0+0x40:f4,a0+0x44:f4,a0+0x48:f4,a0+0x4C:f4,a0+0x50:f4,a0+0x54:f4,a0+0x58:f4,a0+0x5C:f4,a0+0x60:f4,a0+0x64:f4,a0+0x68:f4,a0+0x1F0:f4,a0+0x130:f4,a0+0x134:f4,a0+0x138:f4,a1+0x40:f4,a1+0x44:f4,a1+0x48:f4,a1+0x4C:f4,a1+0x50:f4,a1+0x54:f4,a1+0x58:f4,a1+0x5C:f4,a1+0x60:f4,a1+0x64:f4,a1+0x68:f4,a1+0x1F0:f4,a1+0x130:f4,a1+0x134:f4,a1+0x138:f4,a2+0x0:f4,a2+0x4:f4,a2+0x8:f4,a2+0xC:f4,a3+0x0:f4,a3+0x4:f4,a3+0x8:f4,a3+0xC:f4,a4+0x0:f4,a4+0x4:f4,a4+0x8:f4,a4+0xC:f4,a5+0x0:f4,a5+0x4:f4,a5+0x8:f4,a5+0xC:f4 cases=3000 min=500
/* 0x0010FCD0 — impulso de choque entre los cuerpos a y b en la normal n: con los brazos
 * ra = pa − posición de a y rb = pb − posición de b (fila +0x30 de la matriz +0x204), las inercias
 * inversas (filas +0x40..+0x60) y las masas inversas (1 / +0x1F0), j = −(1 + e)·(v·n) /
 * (1/mb + 1/ma + ((Ia(ra×n))×ra + (Ib(rb×n))×rb)·n) y out = −|j|·n.
 * Convención: a en ECX, b en EAX; pa, pb, v, n, e, out en la pila (ret 0x18). */
/* NOMBRE: (sin nombre) — | contact | `FUN_00113960` @0x00113B57..0x00114032 | role-2 car, −0.9 normal bend, `FUN_0010F8D0`, `FUN_00106500` | || constraint, and use `FUN_0010F8D0` for the opposing normal deflections. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cruz(const float *a, const float *b, float *r)
{
    r[0] = a[1] * b[2] - a[2] * b[1];
    r[1] = a[2] * b[0] - a[0] * b[2];
    r[2] = a[0] * b[1] - a[1] * b[0];
}

static void inercia(uint32_t o, const float *c, float *w)
{
    int32_t i;
    for (i = 0; i < 3; i++)
        w[i] = (F32(o, 0x40 + i * 4) * c[0] + F32(o, 0x50 + i * 4) * c[1]) + F32(o, 0x60 + i * 4) * c[2];
}

extern float xb_xm0_ret;

/* devuelve en XMM0 (y en xb_xm0_ret, para los llamadores elevados) j = num / den ANTES de forzar el signo: los llamadores deciden con j > 0 si aplican el impulso */
float fn_0010FCD0(uint32_t a, uint32_t b, uint32_t pa, uint32_t pb, uint32_t v, uint32_t pn, float e, uint32_t out)
{
    XB_COV(385);
    XB_SIN_ENT("fn_0010FCD0"); /* SINENT */
    float n[4], ra[3], rb[3], c[3], wa[3], wb[3], t1[3], t2[3], vn, k, uno, num, den, j, jraw;
    uint32_t qa = U32(a, 0x204), qb = U32(b, 0x204), bits;
    int32_t i;
    for (i = 0; i < 4; i++) n[i] = F32(pn, i * 4);
    vn = (n[0] * F32(v, 0) + n[1] * F32(v, 4)) + n[2] * F32(v, 8);
    for (i = 0; i < 3; i++) {
        ra[i] = F32(pa, i * 4) - F32(qa, 0x30 + i * 4);
        rb[i] = F32(pb, i * 4) - F32(qb, 0x30 + i * 4);
    }
    cruz(ra, n, c);
    inercia(a, c, wa);
    cruz(rb, n, c);
    inercia(b, c, wb);
    cruz(wb, rb, t2);
    cruz(wa, ra, t1);
    k = ((t1[0] + t2[0]) * n[0] + (t1[1] + t2[1]) * n[1]) + (t1[2] + t2[2]) * n[2];
    uno = F32(0x003B1A4Cu, 0);
    num = 0.0f - (e + uno) * vn;
    den = (uno / F32(b, 0x1F0) + uno / F32(a, 0x1F0)) + k;
    j = num / den;
    jraw = j;
    __builtin_memcpy(&bits, &j, 4);
    bits |= 0x80000000u;
    __builtin_memcpy(&j, &bits, 4);
    for (i = 0; i < 4; i++) F32(out, i * 4) = n[i] * j;
    { extern void xb_traza_cuenta(const char *); if (a == 0x668240u || b == 0x668240u) { xb_traza_cuenta("choque_jugador"); if (jraw > 0.f) xb_traza_cuenta("choque_jugador_j_pos"); } xb_traza_cuenta("choque_total"); }   /* TRAZA */
    xb_xm0_ret = jraw;
    return jraw;
}
