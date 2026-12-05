// @difftest args=esi:ptr,edi:ptr,s0:ptr,s1:ptr,s2:ptr,s3:u32,s4:ptr ret=f32 campos=a0+0x204:ptr calls=fn_00109360:eax:esc0.48|fn_00109410:eax,edx,s0:pop:ret0:esc0.48:lee1.48:lee2.48 mascara=fn_00109360.0:0,fn_00109410.0:0,fn_00109410.1:0,fn_00109410.2:0 cases=6000 min=100 zonas=24
/* 0x0010A860 — impulso de contacto entre dos cuerpos: con los límites de +0x1D0..+0x1E8 (máximo
 * entre el valor y el opuesto) calcula la inercia inversa diagonal, la rota con la orientación
 * (+0x204) con fn_00109360/fn_00109410 (R·D·Rᵀ) y evalúa
 * r = -(d+1)·(c·b) / (1/M1 + 1/M2 + k2), donde k2 = ((Y1×r1)+(Y2×r2))·c. Escribe en e el
 * vector c · (-|r|) (4 lanes) y devuelve r.
 * Convención: esi oculto, 5 args en la pila (ret 0x14), resultado en XMM0.
 * El registro EDI (segundo cuerpo) no consta en la firma obligatoria: se toma igual que esi. */
/* NOMBRE: (sin nombre) — impulso de contacto entre dos cuerpos: con los límites de +0x1D0..+0x1E8 (máximo * entre el valor y el opuesto) calcula la inercia inversa diagonal, la rota con la orientación * (+0x204) con fn_00109360/fn_00109410 (R·D·Rᵀ) y evalúa * r = - */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float mx(float a, float b) { return a > b ? a : b; }

float fn_0010A860(uint32_t esi, uint32_t edi, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e)
{
    XB_COV(358);
    XB_SIN_ENT("fn_0010A860"); /* SINENT */
    /* (16-nov) EDI es un argumento oculto distinto de ESI: el llamador (fn_001139E0 @0x113C39) pone en EDI el objeto B del contacto
     * (c+0x28 -> +0xC) y en ESI el A. Antes se suponía edi = esi y la masa/inercia (+0x168) y la posición (+0xA0) salían del objeto equivocado. */
    uint32_t sp = xb_pila_sp, l = xb_local(0xF0);
    /* l+0x30: D / R·D·Rᵀ ; l+0x60: Rᵀ ; l+0x90: R ; l+0xC0: producto */
    float x0, x1, x2, x0s, x1s, x2s, k, c4, c5, ix, iy, iz;
    float C[4], A[4], B[4], r1[4], r2[4], X[3], Y1[3], Y2[3], Z1[3], Z2[3];
    float dot, k2, r, s;
    uint32_t ebx, m;
    int i, kk;
    union { uint32_t u; float f; } fdu;
    float fd;

    fdu.u = d;
    fd = fdu.f;

    x0 = mx(F32(esi, 0x1D0), 0.0f - F32(esi, 0x1E0));
    x1 = mx(F32(esi, 0x1D4), 0.0f - F32(esi, 0x1E4));
    x2 = mx(F32(esi, 0x1D8), 0.0f - F32(esi, 0x1E8));
    c5 = F32(0x003B1A44, 0);
    c4 = F32(0x003B1A4C, 0);
    ebx = U32(esi, 0x204);
    x2s = x2 * x2;
    x1s = x1 * x1;
    ix = c4 / (((x1s + x2s) * F32(edi, 0x168)) * c5);
    x0s = x0 * x0;
    iy = c4 / (((x0s + x2s) * F32(edi, 0x168)) * c5);
    iz = c4 / (((x0s + x1s) * F32(edi, 0x168)) * c5);
    F32(l, 0x30) = ix;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x38) = 0.0f;
    F32(l, 0x40) = 0.0f;
    F32(l, 0x44) = iy;
    F32(l, 0x48) = 0.0f;
    F32(l, 0x50) = 0.0f;
    F32(l, 0x54) = 0.0f;
    F32(l, 0x58) = iz;
    m = ebx;
    for (kk = 0; kk < 0x30; kk += 4) {
        U32(l, 0x90 + kk) = U32(m, kk);
        U32(l, 0x60 + kk) = U32(m, kk);
    }
    fn_00109360(l + 0x60);
    fn_00109410(l + 0xC0, l + 0x30, l + 0x60);
    for (kk = 0; kk < 0x30; kk += 4) U32(l, 0x30 + kk) = U32(l, 0xC0 + kk);
    fn_00109410(l + 0xC0, l + 0x90, l + 0x30);
    for (kk = 0; kk < 0x30; kk += 4) U32(l, 0x30 + kk) = U32(l, 0xC0 + kk);

    for (i = 0; i < 4; i++) {
        C[i] = F32(c, i * 4);
        B[i] = F32(b, i * 4);
        A[i] = F32(a, i * 4);
    }
    dot = (C[0] * B[0] + C[1] * B[1]) + C[2] * B[2];
    for (i = 0; i < 4; i++) {
        r1[i] = A[i] - F32(ebx, 0x30 + i * 4);
        r2[i] = A[i] - F32(edi, 0xA0 + i * 4);
    }
    X[0] = r1[1] * C[2] - r1[2] * C[1];
    X[1] = r1[2] * C[0] - r1[0] * C[2];
    X[2] = r1[0] * C[1] - r1[1] * C[0];
    for (i = 0; i < 3; i++)
        Y1[i] = (F32(esi, 0x40 + i * 4) * X[0] + F32(esi, 0x50 + i * 4) * X[1]) + F32(esi, 0x60 + i * 4) * X[2];
    X[0] = r2[1] * C[2] - r2[2] * C[1];
    X[1] = r2[2] * C[0] - r2[0] * C[2];
    X[2] = r2[0] * C[1] - r2[1] * C[0];
    for (i = 0; i < 3; i++)
        Y2[i] = (F32(l, 0x30 + i * 4) * X[0] + F32(l, 0x40 + i * 4) * X[1]) + F32(l, 0x50 + i * 4) * X[2];
    Z2[0] = Y2[1] * r2[2] - Y2[2] * r2[1];
    Z2[1] = Y2[2] * r2[0] - Y2[0] * r2[2];
    Z2[2] = Y2[0] * r2[1] - Y2[1] * r2[0];
    Z1[0] = Y1[1] * r1[2] - Y1[2] * r1[1];
    Z1[1] = Y1[2] * r1[0] - Y1[0] * r1[2];
    Z1[2] = Y1[0] * r1[1] - Y1[1] * r1[0];
    {
        float p0 = (Z1[0] + Z2[0]) * C[0];
        float p1 = (Z1[1] + Z2[1]) * C[1];
        float p2 = (Z1[2] + Z2[2]) * C[2];
        k2 = (p0 + p1) + p2;
    }
    k = 0.0f - ((fd + c4) * dot);
    {
        float q = c4 / F32(esi, 0x1F0);
        float q2 = c4 / F32(edi, 0x168);
        q = q + q2;
        q = q + k2;
        r = k / q;
    }
    s = -x87_fabs(r);
    F32(e, 0) = C[0] * s;
    F32(e, 4) = C[1] * s;
    F32(e, 8) = C[2] * s;
    F32(e, 12) = C[3] * s;
    xb_local_fin(sp);
    return r;
}
