/* 0x001C3860 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001C3860(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(4057);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1C3860: ;
    /* 1C3860: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3861: mov ebp, esp */
    ebp = esp;
    /* 1C3863: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3866: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1C3869: mov ecx, dword ptr [ecx + 0x30] */
    ecx = U32((ecx + 0x30u), 0);
    /* 1C386C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C386E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C386F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3870: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3871: je 0x1c394f */
    if (CC_E(fl)) goto L_1C394F;
    /* 1C3877: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3879: jl 0x1c394f */
    if (CC_L(fl)) goto L_1C394F;
    /* 1C387F: cmp edx, dword ptr [ecx + 8] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C3882: jg 0x1c394f */
    if (CC_G(fl)) goto L_1C394F;
    /* 1C3888: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* 1C388B: mov ebx, dword ptr [ecx + 0x14] */
    ebx = U32((ecx + 0x14u), 0);
    /* 1C388E: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 1C3891: movss xmm0, dword ptr [esi + edx*4 + 4] */
    xm0.u[0] = U32((esi + edx * 4 + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3897: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1C389A: lea ecx, [esi - 1] */
    ecx = (esi + 0xFFFFFFFFu);
    /* 1C389D: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C38A0: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1C38A5: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C38AA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1C38AF: mov edi, 1 */
    edi = 0x1u;
    /* 1C38B4: jl 0x1c3909 */
    if (CC_L(fl)) goto L_1C3909;
    /* 1C38B6: lea edx, [esi - 5] */
    edx = (esi + 0xFFFFFFFBu);
    /* 1C38B9: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C38BC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C38BD: lea ecx, [ebx + 0x18] */
    ecx = (ebx + 0x18u);
    /* 1C38C0: lea edi, [edx*4 + 1] */
    edi = (edx * 4 + 0x1u);
    /* 1C38C7: jmp 0x1c38d0 */
    goto L_1C38D0;
L_1C38D0: ;
    /* 1C38D0: movss xmm1, dword ptr [ecx - 0xc] */
    xm1.u[0] = U32((ecx + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C38D5: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C38D9: addss xmm1, dword ptr [ecx - 8] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xFFFFFFF8u), 0);
    /* 1C38DE: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* 1C38E2: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* 1C38E7: addss xmm1, dword ptr [ecx + 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xCu), 0);
    /* 1C38EC: addss xmm1, dword ptr [ecx + 0x10] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x10u), 0);
    /* 1C38F1: addss xmm1, dword ptr [ecx + 0x18] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x18u), 0);
    /* 1C38F6: addss xmm1, dword ptr [ecx + 0x1c] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x1Cu), 0);
    /* 1C38FB: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C38FE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C38FF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1C3902: jne 0x1c38d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C38D0; }
    /* 1C3904: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
L_1C3909: ;
    /* 1C3909: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C390B: jge 0x1c393b */
    if (CC_GE(fl)) goto L_1C393B;
    /* 1C390D: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 1C3910: lea ecx, [ebx + edx*4] */
    ecx = (ebx + edx * 4);
    /* 1C3913: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3915: jmp 0x1c3920 */
    goto L_1C3920;
L_1C3920: ;
    /* 1C3920: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3924: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C3928: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* 1C392D: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3930: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C3931: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1C3934: jne 0x1c3920 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C3920; }
    /* 1C3936: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
L_1C393B: ;
    /* 1C393B: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C393E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C3941: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C3943: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C3946: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C3947: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C3948: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C3949: mov esp, ebp */
    esp = ebp;
    /* 1C394B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C394C: ret 4 */
    goto Lret;
L_1C394F: ;
    /* 1C394F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C3952: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C3953: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C3954: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1C3958: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1C395D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C395E: mov esp, ebp */
    esp = ebp;
    /* 1C3960: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C3961: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
