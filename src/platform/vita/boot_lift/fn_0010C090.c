/* 0x0010C090 — elevado automáticamente de 418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0010C090(uint32_t edx, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3040);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_10C090: ;
    /* 10C090: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10C091: mov ebp, esp */
    ebp = esp;
    /* 10C093: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C096: sub esp, 0xc8 */
    esp = lf_sub(&fl, esp, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C09C: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C0A4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10C0A7: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 10C0AB: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10C0B1: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C0B5: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 10C0B8: mov dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 10C0BE: movaps xmm3, xmmword ptr [ecx] */
    lf_load_ps(&xm3, (ecx));
    /* 10C0C1: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 10C0C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10C0C5: mov bl, byte ptr [edx + 0x19] */
    SET_LO8(ebx, U8((edx + 0x19u), 0));
    /* 10C0C8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10C0CC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C0CE: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 10C0D0: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 10C0D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10C0D4: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 10C0D7: jbe 0x10c1c7 */
    if (CC_BE(fl)) goto L_10C1C7;
    /* 10C0DD: movss xmm4, dword ptr [0x3b1c4c] */
    xm4.u[0] = U32(0x003B1C4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 10C0E5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_10C0E7: ;
    /* 10C0E7: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 10C0EA: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 10C0EE: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10C0F0: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 10C0F3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10C0F6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C0F9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C0FD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10C100: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10C104: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C108: lea ebx, [esp + 0x1c] */
    ebx = (esp + 0x1Cu);
    /* 10C10C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10C110: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 10C114: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C11A: comiss xmm1, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm1.f[0], F32((eax + 0xCu), 0));
    /* 10C11E: movss dword ptr [esp + ecx*4 + 0x30], xmm1 */
    U32((esp + ecx * 4 + 0x30u), 0) = xm1.u[0];
    /* 10C124: jb 0x10c1af */
    if (CC_B(fl)) goto L_10C1AF;
    /* 10C12A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 10C12D: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 10C12F: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 10C132: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 10C135: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 10C138: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 10C13B: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 10C13F: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 10C142: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10C146: shufps xmm5, xmm2, 0x39 */
    lf_shufps(&xm5, &xm2, 0x39);
    /* 10C14A: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 10C14E: lea ebx, [esp + 0x18] */
    ebx = (esp + 0x18u);
    /* 10C152: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 10C156: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C15C: comiss xmm0, dword ptr [eax + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xCu), 0));
    /* 10C160: jae 0x10c1cd */
    if (CC_AE(fl)) goto L_10C1CD;
    /* 10C162: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 10C166: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 10C16C: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 10C170: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10C172: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10C176: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10C17C: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 10C17F: jbe 0x10c1af */
    if (CC_BE(fl)) goto L_10C1AF;
    /* 10C181: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10C186: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 10C18A: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 10C18D: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 10C191: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 10C195: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 10C19B: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C19F: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 10C1A2: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10C1A6: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 10C1A9: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 10C1AC: movaps xmm3, xmm0 */
    xm3 = xm0;
L_10C1AF: ;
    /* 10C1AF: movzx eax, byte ptr [edx + 0x19] */
    eax = U8((edx + 0x19u), 0);
    /* 10C1B3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C1B4: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C1B7: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C1B9: jl 0x10c0e7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10C0E7; }
    /* 10C1BF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10C1C2: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C1C5: jge 0x10c1db */
    if (CC_GE(fl)) goto L_10C1DB;
L_10C1C7: ;
    /* 10C1C7: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
L_10C1CD: ;
    /* 10C1CD: movss xmm0, dword ptr [0x3b1d0c] */
    xm0.u[0] = U32(0x003B1D0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C1D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10C1D6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C1D7: mov esp, ebp */
    esp = ebp;
    /* 10C1D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C1DA: ret  */
    goto Lret;
L_10C1DB: ;
    /* 10C1DB: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 10C1DE: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 10C1E1: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10C1E4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C1E7: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C1EB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C1EF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10C1F2: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10C1F6: movss xmm1, dword ptr [0x3b1d0c] */
    xm1.u[0] = U32(0x003B1D0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10C1FE: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10C202: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 10C207: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 10C20B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10C211: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 10C216: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 10C21A: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 10C21E: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C224: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10C227: jbe 0x10c22c */
    if (CC_BE(fl)) goto L_10C22C;
    /* 10C229: movaps xmm0, xmm1 */
    xm0 = xm1;
L_10C22C: ;
    /* 10C22C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10C22D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C22E: mov esp, ebp */
    esp = ebp;
    /* 10C230: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C231: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
