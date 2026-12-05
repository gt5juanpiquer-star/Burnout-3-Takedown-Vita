/* 0x000E3540 — elevado automáticamente de 415 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1310(void);
extern void fn_001C1EE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E3540(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2787);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E3540: ;
    /* E3540: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3541: mov ebp, esp */
    ebp = esp;
    /* E3543: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E3546: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E3549: movss xmm2, dword ptr [0x571c74] */
    xm2.u[0] = U32(0x00571C74u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3551: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3552: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3553: mov esi, eax */
    esi = eax;
    /* E3555: movsx ecx, byte ptr [esi + 0x59] */
    ecx = SX8(U8((esi + 0x59u), 0));
    /* E3559: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E355C: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* E355F: cvtsi2ss xmm3, eax */
    xm3.f[0] = (float)(int32_t)eax;
    /* E3563: mulss xmm3, dword ptr [0x571c5c] */
    xm3.f[0] = xm3.f[0] * F32(0x00571C5Cu, 0);
    /* E356B: addss xmm3, dword ptr [esi + 0x40] */
    xm3.f[0] = xm3.f[0] + F32((esi + 0x40u), 0);
    /* E3570: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E3572: movzx ecx, word ptr [edx] */
    ecx = U16((edx), 0);
    /* E3575: mov dl, byte ptr [esi + 0x5a] */
    SET_LO8(edx, U8((esi + 0x5Au), 0));
    /* E3578: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E357A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E357C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E357D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* E3581: jne 0xe35d0 */
    if (CC_NE(fl)) goto L_E35D0;
    /* E3583: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* E3587: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* E3588: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* E358A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E358C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E3590: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E3594: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E3597: ja 0xe35f1 */
    if (CC_A(fl)) goto L_E35F1;
    /* E3599: jmp dword ptr [eax*4 + 0xe36e0] */
    switch (eax) {
    case 0: goto L_E35D4;
    case 1: goto L_E35E5;
    case 2: goto L_E35A0;
    case 3: goto L_E35B8;
    default: goto Lret;
    }
L_E35A0: ;
    /* E35A0: movaps xmm0, xmmword ptr [0x4086e0] */
    lf_load_ps(&xm0, 0x004086E0u);
    /* E35A7: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* E35AE: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* E35B1: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* E35B6: jmp 0xe35f1 */
    goto L_E35F1;
L_E35B8: ;
    /* E35B8: movaps xmm0, xmmword ptr [0x4086f0] */
    lf_load_ps(&xm0, 0x004086F0u);
    /* E35BF: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* E35C6: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* E35C9: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* E35CE: jmp 0xe35f1 */
    goto L_E35F1;
L_E35D0: ;
    /* E35D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E35D2: jne 0xe35e5 */
    if (CC_NE(fl)) goto L_E35E5;
L_E35D4: ;
    /* E35D4: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* E35DB: movss xmm2, dword ptr [0x3b1c44] */
    xm2.u[0] = U32(0x003B1C44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E35E3: jmp 0xe35ec */
    goto L_E35EC;
L_E35E5: ;
    /* E35E5: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
L_E35EC: ;
    /* E35EC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
L_E35F1: ;
    /* E35F1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E35F3: jl 0xe3625 */
    if (CC_L(fl)) goto L_E3625;
    /* E35F5: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* E35F8: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* E35FC: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E35FE: jge 0xe3625 */
    if (CC_GE(fl)) goto L_E3625;
    /* E3600: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* E3603: mov ebx, dword ptr [eax + ecx*8] */
    ebx = U32((eax + ecx * 8), 0);
    /* E3606: lea eax, [eax + ecx*8] */
    eax = (eax + ecx * 8);
    /* E3609: mov cl, byte ptr [esi + 0x5a] */
    SET_LO8(ecx, U8((esi + 0x5Au), 0));
    /* E360C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E360E: je 0xe362a */
    if (CC_E(fl)) goto L_E362A;
    /* E3610: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* E3613: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E3615: je 0xe362a */
    if (CC_E(fl)) goto L_E362A;
    /* E3617: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E361E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* E3623: jmp 0xe362a */
    goto L_E362A;
L_E3625: ;
    /* E3625: mov ebx, 0x398618 */
    ebx = 0x398618u;
L_E362A: ;
    /* E362A: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* E3630: mov edx, ebx */
    edx = ebx;
    /* E3632: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* E3637: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E363A: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E363E: comiss xmm1, dword ptr [esi + 0x50] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x50u), 0));
    /* E3642: jbe 0xe364d */
    if (CC_BE(fl)) goto L_E364D;
    /* E3644: movss xmm2, dword ptr [esi + 0x50] */
    xm2.u[0] = U32((esi + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3649: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
L_E364D: ;
    /* E364D: movss xmm0, dword ptr [esi + 0x4c] */
    xm0.u[0] = U32((esi + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3652: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E3655: push 0xf2db0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF2DB0u;
    /* E365A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E3660: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3668: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3669: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* E366D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E3673: movss xmm0, dword ptr [esi + 0x44] */
    xm0.u[0] = U32((esi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3678: mov esi, dword ptr [esi + ecx*4 + 0x14] */
    esi = U32((esi + ecx * 4 + 0x14u), 0);
    /* E367C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E367D: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* E3681: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3682: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* E3686: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3687: mov eax, edi */
    eax = edi;
    /* E3689: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E368F: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* E3695: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E369A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E36A2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E36A5: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* E36AA: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* E36AF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E36B5: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* E36B9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E36C1: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* E36C7: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E36CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E36CC: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* E36CF: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* E36D2: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* E36D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E36D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E36D9: mov esp, ebp */
    esp = ebp;
    /* E36DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E36DC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
