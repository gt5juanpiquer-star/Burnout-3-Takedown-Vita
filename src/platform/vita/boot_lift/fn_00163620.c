/* 0x00163620 — elevado automáticamente de 259 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00163620(uint32_t eax, float xmm3, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3377);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    xm3.f[0] = xmm3;
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_163620: ;
    /* 163620: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163621: mov ebp, esp */
    ebp = esp;
    /* 163623: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 163626: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 163629: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16362A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16362B: mov esi, dword ptr [0x73a524] */
    esi = U32(0x0073A524u, 0);
    /* 163631: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163632: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 163635: movzx eax, word ptr [ebp + 0x10] */
    eax = U16((ebp + 0x10u), 0);
    /* 163639: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 16363B: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 16363E: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 163641: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 163644: movzx ecx, word ptr [edx] */
    ecx = U16((edx), 0);
    /* 163647: movzx edx, word ptr [edx + 4] */
    edx = U16((edx + 0x4u), 0);
    /* 16364B: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16364E: movaps xmm0, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm0, (ecx + esi));
    /* 163652: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 163654: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 163656: movzx eax, word ptr [ecx + 2] */
    eax = U16((ecx + 0x2u), 0);
    /* 16365A: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 16365E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163661: movaps xmm1, xmmword ptr [edx + esi] */
    lf_load_ps(&xm1, (edx + esi));
    /* 163665: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 16366B: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16366E: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163672: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 163676: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 16367A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 16367D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 163680: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 163683: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 163687: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16368A: movaps xmm2, xmmword ptr [ecx + esi] */
    lf_load_ps(&xm2, (ecx + esi));
    /* 16368E: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 163694: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163698: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16369C: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 16369F: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 1636A3: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 1636A6: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 1636A9: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1636AC: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1636B0: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1636B5: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 1636BA: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1636BF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1636C2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1636C5: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 1636CA: movaps xmm3, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm3, (esp + 0x10u));
    /* 1636CF: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1636D2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1636D5: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1636D8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1636DB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1636DE: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1636E2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1636E6: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1636E9: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1636ED: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1636F1: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1636F5: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1636F9: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1636FF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 163705: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 163709: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16370D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16370E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 163712: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 163715: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 163718: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 163719: movaps xmmword ptr [ebx], xmm2 */
    lf_store_ps((ebx), &xm2);
    /* 16371C: mov eax, ebx */
    eax = ebx;
    /* 16371E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16371F: mov esp, ebp */
    esp = ebp;
    /* 163721: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163722: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
