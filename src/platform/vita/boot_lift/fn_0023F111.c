/* 0x0023F111 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0023F111(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6271);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_23F111: ;
    /* 23F111: sub esp, 4 */
    esp = lf_sub(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F114: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 23F118: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 23F11C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 23F11F: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 23F123: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F126: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F129: je 0x23f144 */
    if (CC_E(fl)) goto L_23F144;
L_23F12B: ;
    /* 23F12B: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 23F12E: movaps xmm3, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm3, (eax + 0x10u));
    /* 23F132: prefetchnta byte ptr [eax + 0x40] */
    /* 23F136: maxps xmm0, xmm2 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm2.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm2.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm2.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm2.f[3]);
    /* 23F139: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F13C: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F13F: maxps xmm1, xmm3 */
    xm1.f[0] = lf_maxss(xm1.f[0], xm3.f[0]);
    xm1.f[1] = lf_maxss(xm1.f[1], xm3.f[1]);
    xm1.f[2] = lf_maxss(xm1.f[2], xm3.f[2]);
    xm1.f[3] = lf_maxss(xm1.f[3], xm3.f[3]);
    /* 23F142: jne 0x23f12b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F12B; }
L_23F144: ;
    /* 23F144: maxps xmm0, xmm1 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm1.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm1.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm1.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm1.f[3]);
    /* 23F147: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23F14A: shufps xmm1, xmm1, 0x93 */
    lf_shufps(&xm1, &xm1, 0x93);
    /* 23F14E: maxps xmm0, xmm1 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm1.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm1.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm1.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm1.f[3]);
    /* 23F151: shufps xmm1, xmm1, 0x93 */
    lf_shufps(&xm1, &xm1, 0x93);
    /* 23F155: maxps xmm0, xmm1 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm1.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm1.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm1.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm1.f[3]);
    /* 23F158: shufps xmm1, xmm1, 0x93 */
    lf_shufps(&xm1, &xm1, 0x93);
    /* 23F15C: maxps xmm0, xmm1 */
    xm0.f[0] = lf_maxss(xm0.f[0], xm1.f[0]);
    xm0.f[1] = lf_maxss(xm0.f[1], xm1.f[1]);
    xm0.f[2] = lf_maxss(xm0.f[2], xm1.f[2]);
    xm0.f[3] = lf_maxss(xm0.f[3], xm1.f[3]);
    /* 23F15F: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 23F164: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 23F167: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F16A: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
