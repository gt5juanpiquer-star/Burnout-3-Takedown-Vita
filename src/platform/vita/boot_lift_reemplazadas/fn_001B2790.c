/* 0x001B2790 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — geometry swap; submesh frustum test `FUN_001B23F0` vs `DAT_004D67F0`. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B2790(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 320 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1B2790: ;
    /* 1B2790: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2791: mov ebp, esp */
    ebp = esp;
    /* 1B2793: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2794: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2795: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2796: mov ebx, 0 */
    ebx = 0x0u;
    /* 1B279B: mov ch, 2 */
    SET_HI8(ecx, 0x2u);
    /* 1B279D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1B27A0: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 1B27A4: movaps xmm5, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm5, (esi + 0x30u));
    /* 1B27A8: movaps xmm6, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm6, (esi + 0x40u));
    /* 1B27AC: movaps xmm7, xmmword ptr [esi + 0x50] */
    lf_load_ps(&xm7, (esi + 0x50u));
L_1B27B0: ;
    /* 1B27B0: mov edx, 0 */
    edx = 0x0u;
    /* 1B27B5: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1B27B8: mov cl, 8 */
    SET_LO8(ecx, 0x8u);
L_1B27BA: ;
    /* 1B27BA: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1B27BD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B27C0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B27C4: mulps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    xm1.f[1] = xm1.f[1] * xm4.f[1];
    xm1.f[2] = xm1.f[2] * xm4.f[2];
    xm1.f[3] = xm1.f[3] * xm4.f[3];
    /* 1B27C7: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1B27CA: shufps xmm2, xmm2, 0x55 */
    lf_shufps(&xm2, &xm2, 0x55);
    /* 1B27CE: mulps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    xm2.f[1] = xm2.f[1] * xm5.f[1];
    xm2.f[2] = xm2.f[2] * xm5.f[2];
    xm2.f[3] = xm2.f[3] * xm5.f[3];
    /* 1B27D1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1B27D4: shufps xmm3, xmm3, 0xaa */
    lf_shufps(&xm3, &xm3, 0xAA);
    /* 1B27D8: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 1B27DB: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 1B27DE: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 1B27E1: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 1B27E4: movmskps eax, xmm1 */
    eax = ((xm1.u[0] >> 31) & 1u) | (((xm1.u[1] >> 31) & 1u) << 1) | (((xm1.u[2] >> 31) & 1u) << 2) | (((xm1.u[3] >> 31) & 1u) << 3);
    /* 1B27E7: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B27EA: cmovne ebx, ecx */
    if (CC_NE(fl)) { ebx = ecx; }
    /* 1B27ED: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B27EF: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B27F2: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1B27F4: jne 0x1b27ba */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B27BA; }
    /* 1B27F6: mov eax, 0 */
    eax = 0x0u;
    /* 1B27FB: cmp edx, 0xf */
    (void)lf_sub(&fl, edx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B27FE: jne 0x1b2839 */
    if (CC_NE(fl)) goto L_1B2839;
    /* 1B2800: dec ch */
    { uint32_t lf_c = fl.cf;
      SET_HI8(ecx, lf_dec(&fl, HI8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1B2802: je 0x1b2829 */
    if (CC_E(fl)) goto L_1B2829;
    /* 1B2804: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1B2807: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 1B280B: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1B280E: shufps xmm4, xmm1, 0 */
    lf_shufps(&xm4, &xm1, 0x0);
    /* 1B2812: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1B2815: shufps xmm5, xmm1, 0x55 */
    lf_shufps(&xm5, &xm1, 0x55);
    /* 1B2819: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1B281C: shufps xmm6, xmm1, 0xaa */
    lf_shufps(&xm6, &xm1, 0xAA);
    /* 1B2820: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 1B2823: shufps xmm7, xmm1, 0xff */
    lf_shufps(&xm7, &xm1, 0xFF);
    /* 1B2827: jmp 0x1b27b0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B27B0; }
L_1B2829: ;
    /* 1B2829: mov eax, 2 */
    eax = 0x2u;
    /* 1B282E: mov ecx, 1 */
    ecx = 0x1u;
    /* 1B2833: cmp bl, 0 */
    (void)lf_sub(&fl, LO8(ebx), 0x0u, 0xFFu, 0x80u);
    /* 1B2836: cmovne eax, ecx */
    if (CC_NE(fl)) { eax = ecx; }
L_1B2839: ;
    /* 1B2839: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B283A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B283B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B283C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B283D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
