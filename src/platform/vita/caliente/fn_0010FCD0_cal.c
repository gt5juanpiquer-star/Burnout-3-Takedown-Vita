/* 0x0010FCD0 — elevado automáticamente de 590 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0010FCD0_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, float a_s4, uint32_t a_s5, uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    F32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
L_10FCD0: ;
    /* 10FCD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10FCD1: mov ebp, esp */
    ebp = esp;
    /* 10FCD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10FCD6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10FCD9: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 10FCDC: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 10FCDF: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 10FCE2: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 10FCE5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 10FCE8: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 10FCEB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 10FCEE: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 10FCF2: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10FCF6: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 10FCF9: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 10FCFD: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10FD01: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 10FD05: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10FD09: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 10FD0F: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 10FD13: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 10FD16: movaps xmm3, xmmword ptr [edx] */
    lf_load_ps(&xm3, (edx));
    /* 10FD19: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 10FD1F: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 10FD22: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 10FD26: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 10FD29: movaps xmm4, xmmword ptr [edx] */
    lf_load_ps(&xm4, (edx));
    /* 10FD2C: movaps xmm7, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm7, (ecx + 0x40u));
    /* 10FD30: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 10FD33: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 10FD36: shufps xmm2, xmm3, 0xc9 */
    lf_shufps(&xm2, &xm3, 0xC9);
    /* 10FD3A: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 10FD3D: shufps xmm6, xmm2, 0xc9 */
    lf_shufps(&xm6, &xm2, 0xC9);
    /* 10FD41: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 10FD44: shufps xmm0, xmm1, 0xd2 */
    lf_shufps(&xm0, &xm1, 0xD2);
    /* 10FD48: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10FD4B: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 10FD4E: shufps xmm5, xmm0, 0xd2 */
    lf_shufps(&xm5, &xm0, 0xD2);
    /* 10FD52: mulps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    xm6.f[1] = xm6.f[1] * xm5.f[1];
    xm6.f[2] = xm6.f[2] * xm5.f[2];
    xm6.f[3] = xm6.f[3] * xm5.f[3];
    /* 10FD55: movaps xmm5, xmmword ptr [ecx + 0x60] */
    lf_load_ps(&xm5, (ecx + 0x60u));
    /* 10FD59: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 10FD5C: movaps xmm6, xmmword ptr [ecx + 0x50] */
    lf_load_ps(&xm6, (ecx + 0x50u));
    /* 10FD60: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps((esp + 0x10u), &xm2);
    /* 10FD65: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FD6B: movss dword ptr [esp + 8], xmm2 */
    U32((esp + 0x8u), 0) = xm2.u[0];
    /* 10FD71: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FD77: movss dword ptr [esp + 4], xmm2 */
    U32((esp + 0x4u), 0) = xm2.u[0];
    /* 10FD7D: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FD83: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 10FD88: lea edx, [esp] */
    edx = (esp);
    /* 10FD8B: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FD8F: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 10FD93: mulps xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    xm5.f[1] = xm5.f[1] * xm2.f[1];
    xm5.f[2] = xm5.f[2] * xm2.f[2];
    xm5.f[3] = xm5.f[3] * xm2.f[3];
    /* 10FD96: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 10FD9A: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FD9E: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 10FDA2: mulps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    xm6.f[1] = xm6.f[1] * xm2.f[1];
    xm6.f[2] = xm6.f[2] * xm2.f[2];
    xm6.f[3] = xm6.f[3] * xm2.f[3];
    /* 10FDA5: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 10FDA9: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FDAD: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 10FDB1: mulps xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    xm7.f[1] = xm7.f[1] * xm2.f[1];
    xm7.f[2] = xm7.f[2] * xm2.f[2];
    xm7.f[3] = xm7.f[3] * xm2.f[3];
    /* 10FDB4: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 10FDB7: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 10FDBA: addps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    xm2.f[1] = xm2.f[1] + xm5.f[1];
    xm2.f[2] = xm2.f[2] + xm5.f[2];
    xm2.f[3] = xm2.f[3] + xm5.f[3];
    /* 10FDBD: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 10FDC0: shufps xmm5, xmm3, 0xd2 */
    lf_shufps(&xm5, &xm3, 0xD2);
    /* 10FDC4: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 10FDC7: shufps xmm6, xmm0, 0xd2 */
    lf_shufps(&xm6, &xm0, 0xD2);
    /* 10FDCB: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 10FDCE: shufps xmm3, xmm4, 0xc9 */
    lf_shufps(&xm3, &xm4, 0xC9);
    /* 10FDD2: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 10FDD5: shufps xmm7, xmm3, 0xc9 */
    lf_shufps(&xm7, &xm3, 0xC9);
    /* 10FDD9: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 10FDDC: mulps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    xm7.f[1] = xm7.f[1] * xm6.f[1];
    xm7.f[2] = xm7.f[2] * xm6.f[2];
    xm7.f[3] = xm7.f[3] * xm6.f[3];
    /* 10FDDF: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 10FDE2: movaps xmmword ptr [esp + 0x10], xmm3 */
    lf_store_ps((esp + 0x10u), &xm3);
    /* 10FDE7: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10FDED: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 10FDF2: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10FDF8: movss dword ptr [esp + 4], xmm0 */
    U32((esp + 0x4u), 0) = xm0.u[0];
    /* 10FDFE: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10FE04: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 10FE08: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10FE0E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10FE12: shufps xmm2, xmm2, 0xc9 */
    lf_shufps(&xm2, &xm2, 0xC9);
    /* 10FE16: movaps xmm3, xmmword ptr [eax + 0x60] */
    lf_load_ps(&xm3, (eax + 0x60u));
    /* 10FE1A: movaps xmm6, xmmword ptr [eax + 0x50] */
    lf_load_ps(&xm6, (eax + 0x50u));
    /* 10FE1E: movaps xmm7, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm7, (eax + 0x40u));
    /* 10FE22: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10FE26: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 10FE29: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 10FE2D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10FE31: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10FE35: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 10FE38: lea edx, [esp] */
    edx = (esp);
    /* 10FE3B: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10FE3F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10FE43: mulps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    xm7.f[1] = xm7.f[1] * xm0.f[1];
    xm7.f[2] = xm7.f[2] * xm0.f[2];
    xm7.f[3] = xm7.f[3] * xm0.f[3];
    /* 10FE46: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 10FE49: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 10FE4C: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 10FE4F: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 10FE53: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 10FE56: shufps xmm6, xmm0, 0xc9 */
    lf_shufps(&xm6, &xm0, 0xC9);
    /* 10FE5A: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 10FE5D: shufps xmm3, xmm4, 0xd2 */
    lf_shufps(&xm3, &xm4, 0xD2);
    /* 10FE61: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 10FE64: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 10FE67: shufps xmm4, xmm3, 0xd2 */
    lf_shufps(&xm4, &xm3, 0xD2);
    /* 10FE6B: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 10FE6E: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 10FE71: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 10FE74: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 10FE77: shufps xmm4, xmm2, 0xc9 */
    lf_shufps(&xm4, &xm2, 0xC9);
    /* 10FE7B: mulps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    xm2.f[1] = xm2.f[1] * xm5.f[1];
    xm2.f[2] = xm2.f[2] * xm5.f[2];
    xm2.f[3] = xm2.f[3] * xm5.f[3];
    /* 10FE7E: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 10FE81: shufps xmm0, xmm5, 0xd2 */
    lf_shufps(&xm0, &xm5, 0xD2);
    /* 10FE85: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 10FE88: subps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    xm2.f[1] = xm2.f[1] - xm4.f[1];
    xm2.f[2] = xm2.f[2] - xm4.f[2];
    xm2.f[3] = xm2.f[3] - xm4.f[3];
    /* 10FE8B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 10FE8E: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 10FE91: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10FE94: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 10FE97: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 10FE9B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10FE9F: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 10FEA2: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 10FEA6: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FEAE: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10FEB2: movss xmm3, dword ptr [ebp + 0x18] */
    xm3.u[0] = U32((ebp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 10FEB7: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 10FEBB: mulss xmm3, dword ptr [esp + 0xc] */
    xm3.f[0] = xm3.f[0] * F32((esp + 0xCu), 0);
    /* 10FEC1: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 10FEC5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 10FEC9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10FECC: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 10FED0: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 10FED3: divss xmm2, dword ptr [ecx + 0x1f0] */
    xm2.f[0] = xm2.f[0] / F32((ecx + 0x1F0u), 0);
    /* 10FEDB: divss xmm3, dword ptr [eax + 0x1f0] */
    xm3.f[0] = xm3.f[0] / F32((eax + 0x1F0u), 0);
    /* 10FEE3: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 10FEE6: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 10FEEA: addss xmm3, dword ptr [esp + 8] */
    xm3.f[0] = xm3.f[0] + F32((esp + 0x8u), 0);
    /* 10FEF0: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 10FEF4: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10FEFA: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0xCu), 0)));
    /* 10FEFE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10FF00: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 10FF04: fchs  */
    fp[0] = -fp[0];
    /* 10FF06: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10FF0A: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10FF0E: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 10FF12: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 10FF15: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 10FF18: mov esp, ebp */
    esp = ebp;
    /* 10FF1A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10FF1B: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
float fn_0010FCD0_nat(uint32_t a, uint32_t b, uint32_t pa, uint32_t pb, uint32_t v, uint32_t pn, float e, uint32_t out);
float fn_0010FCD0(uint32_t a, uint32_t b, uint32_t pa, uint32_t pb, uint32_t v, uint32_t pn, float e, uint32_t out) { if (xk_elev_cal(0x0010FCD0U)) return (float)fn_0010FCD0_elev((uint32_t)pa, (uint32_t)pb, (uint32_t)v, (uint32_t)pn, (uint32_t)e, (uint32_t)out, (uint32_t)b, (uint32_t)a); return fn_0010FCD0_nat(a, b, pa, pb, v, pn, e, out); }
