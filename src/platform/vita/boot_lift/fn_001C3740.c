/* 0x001C3740 — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001C3740(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4056);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C3740: ;
    /* 1C3740: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3741: mov ebp, esp */
    ebp = esp;
    /* 1C3743: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3746: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3747: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C374A: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 1C374D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C374F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3750: je 0x1c3841 */
    if (CC_E(fl)) goto L_1C3841;
    /* 1C3756: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3758: jl 0x1c3841 */
    if (CC_L(fl)) goto L_1C3841;
    /* 1C375E: cmp edi, dword ptr [eax + 8] */
    (void)lf_sub(&fl, edi, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C3761: jg 0x1c3841 */
    if (CC_G(fl)) goto L_1C3841;
    /* 1C3767: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1C376A: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1C376C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C376E: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3771: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 1C3774: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3779: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1C377C: jl 0x1c37d4 */
    if (CC_L(fl)) goto L_1C37D4;
    /* 1C377E: mov ecx, eax */
    ecx = eax;
    /* 1C3780: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C3783: lea edx, [edi - 4] */
    edx = (edi + 0xFFFFFFFCu);
    /* 1C3786: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3789: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C378C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C378D: lea esi, [edx*4] */
    esi = (edx * 4);
    /* 1C3794: jmp 0x1c37a0 */
    goto L_1C37A0;
L_1C37A0: ;
    /* 1C37A0: movss xmm1, dword ptr [ecx - 0x10] */
    xm1.u[0] = U32((ecx + 0xFFFFFFF0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C37A5: addss xmm1, dword ptr [ecx - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xFFFFFFF4u), 0);
    /* 1C37AA: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C37AE: addss xmm1, dword ptr [ecx - 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xFFFFFFFCu), 0);
    /* 1C37B3: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* 1C37B7: addss xmm1, dword ptr [ecx + 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xCu), 0);
    /* 1C37BC: addss xmm1, dword ptr [ecx + 8] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x8u), 0);
    /* 1C37C1: addss xmm1, dword ptr [ecx + 0x18] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x18u), 0);
    /* 1C37C6: addss xmm1, dword ptr [ecx + 0x14] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x14u), 0);
    /* 1C37CB: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C37CE: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C37CF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1C37D2: jne 0x1c37a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C37A0; }
L_1C37D4: ;
    /* 1C37D4: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C37D6: jge 0x1c3806 */
    if (CC_GE(fl)) goto L_1C3806;
    /* 1C37D8: mov edx, dword ptr [ebx + 0x30] */
    edx = U32((ebx + 0x30u), 0);
    /* 1C37DB: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1C37DE: lea ecx, [esi + esi*2] */
    ecx = (esi + esi * 2);
    /* 1C37E1: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 1C37E4: mov edx, edi */
    edx = edi;
    /* 1C37E6: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C37E8: jmp 0x1c37f0 */
    goto L_1C37F0;
L_1C37F0: ;
    /* 1C37F0: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C37F5: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C37F9: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* 1C37FD: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3800: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C3801: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1C3804: jne 0x1c37f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C37F0; }
L_1C3806: ;
    /* 1C3806: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1C3809: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C380D: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 1C3810: addss xmm1, dword ptr [ebp - 8] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xFFFFFFF8u), 0);
    /* 1C3815: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 1C381A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C381D: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 1C3820: movss xmm1, dword ptr [eax + edx*4] */
    xm1.u[0] = U32((eax + edx * 4), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3825: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C3828: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C382C: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 1C3831: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C3834: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C3836: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C3839: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C383A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C383B: mov esp, ebp */
    esp = ebp;
    /* 1C383D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C383E: ret 8 */
    goto Lret;
L_1C3841: ;
    /* 1C3841: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C3844: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C3847: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C3848: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1C384C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 1C3851: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C3852: mov esp, ebp */
    esp = ebp;
    /* 1C3854: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C3855: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
