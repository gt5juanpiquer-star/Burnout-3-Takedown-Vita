/* 0x001DBF90 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DBF90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4466);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1DBF90: ;
    /* 1DBF90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DBF91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DBF92: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1DBF96: movaps xmm3, xmmword ptr [eax] */
    lf_load_ps(&xm3, (eax));
    /* 1DBF99: movaps xmm4, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm4, (eax + 0x10u));
    /* 1DBF9D: movaps xmm5, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm5, (eax + 0x20u));
    /* 1DBFA1: movaps xmm6, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm6, (eax + 0x30u));
    /* 1DBFA5: shufps xmm3, xmm3, 0xa4 */
    lf_shufps(&xm3, &xm3, 0xA4);
    /* 1DBFA9: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1DBFAD: shufps xmm4, xmm4, 0xa4 */
    lf_shufps(&xm4, &xm4, 0xA4);
    /* 1DBFB1: shufps xmm5, xmm5, 0xa4 */
    lf_shufps(&xm5, &xm5, 0xA4);
    /* 1DBFB5: shufps xmm6, xmm6, 0xa4 */
    lf_shufps(&xm6, &xm6, 0xA4);
    /* 1DBFB9: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1DBFBD: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1DBFC2: movss xmm2, dword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1DBFC7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1DBFCB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1DBFCF: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1DBFD3: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 1DBFD6: mulps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    xm1.f[1] = xm1.f[1] * xm4.f[1];
    xm1.f[2] = xm1.f[2] * xm4.f[2];
    xm1.f[3] = xm1.f[3] * xm4.f[3];
    /* 1DBFD9: mulps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    xm2.f[1] = xm2.f[1] * xm5.f[1];
    xm2.f[2] = xm2.f[2] * xm5.f[2];
    xm2.f[3] = xm2.f[3] * xm5.f[3];
    /* 1DBFDC: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 1DBFDF: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 1DBFE2: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 1DBFE5: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 1DBFE9: movhlps xmm0, xmm2 */
    xm0.u[0] = xm2.u[2]; xm0.u[1] = xm2.u[3];
    /* 1DBFEC: movlps qword ptr [edi], xmm2 */
    U32((edi), 0) = xm2.u[0]; U32((edi), 4) = xm2.u[1];
    /* 1DBFEF: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
    /* 1DBFF4: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DBFF8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DBFF9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DBFFA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
