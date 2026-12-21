/* 0x00045600 — elevado automáticamente de 1215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D8110(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00045600(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1580);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_45600: ;
    /* 45600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45601: mov ebp, esp */
    ebp = esp;
    /* 45603: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 45606: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4560C: mov al, byte ptr [0x754ed0] */
    SET_LO8(eax, U8(0x00754ED0u, 0));
    /* 45611: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45612: mov ecx, 1 */
    ecx = 0x1u;
    /* 45617: test cl, al */
    (void)lf_logic(&fl, LO8(ecx) & LO8(eax), 0xFFu, 0x80u);
    /* 45619: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4561A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4561B: jne 0x45623 */
    if (CC_NE(fl)) goto L_45623;
    /* 4561D: or dword ptr [0x754ed0], ecx */
    U32(0x00754ED0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00754ED0u, 0) | ecx, 0xFFFFFFFFu, 0x80000000u));
L_45623: ;
    /* 45623: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 45626: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 45629: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45631: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 45636: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 45639: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4563A: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 45640: je 0x4572e */
    if (CC_E(fl)) goto L_4572E;
    /* 45646: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45647: je 0x456d6 */
    if (CC_E(fl)) goto L_456D6;
    /* 4564D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4564E: jne 0x457b3 */
    if (CC_NE(fl)) goto L_457B3;
    /* 45654: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 45659: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4565B: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 45660: jne 0x45679 */
    if (CC_NE(fl)) goto L_45679;
    /* 45662: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 4566D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4566E: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 45674: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_45679: ;
    /* 45679: mov edi, dword ptr [0x75e03c] */
    edi = U32(0x0075E03Cu, 0);
    /* 4567F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 45681: mov dword ptr [0x75d958], ecx */
    U32(0x0075D958u, 0) = (uint32_t)(ecx);
    /* 45687: jne 0x456a0 */
    if (CC_NE(fl)) goto L_456A0;
    /* 45689: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 45694: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45695: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 4569B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_456A0: ;
    /* 456A0: mov edi, dword ptr [0x75e068] */
    edi = U32(0x0075E068u, 0);
    /* 456A6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 456A8: mov dword ptr [0x75d95c], ecx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ecx);
    /* 456AE: jne 0x456c7 */
    if (CC_NE(fl)) goto L_456C7;
    /* 456B0: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 456BB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 456BC: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 456C2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_456C7: ;
    /* 456C7: mov dword ptr [0x75d988], 0x800b */
    U32(0x0075D988u, 0) = (uint32_t)(0x800Bu);
    /* 456D1: jmp 0x457b3 */
    goto L_457B3;
L_456D6: ;
    /* 456D6: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 456DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 456DD: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 456E2: jne 0x456fb */
    if (CC_NE(fl)) goto L_456FB;
    /* 456E4: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 456EF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 456F0: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 456F6: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_456FB: ;
    /* 456FB: mov edi, dword ptr [0x75e03c] */
    edi = U32(0x0075E03Cu, 0);
    /* 45701: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 45703: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 4570D: jne 0x45726 */
    if (CC_NE(fl)) goto L_45726;
    /* 4570F: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 4571A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4571B: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 45721: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_45726: ;
    /* 45726: mov dword ptr [0x75d95c], ecx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ecx);
    /* 4572C: jmp 0x45788 */
    goto L_45788;
L_4572E: ;
    /* 4572E: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 45733: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 45735: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 4573A: jne 0x45753 */
    if (CC_NE(fl)) goto L_45753;
    /* 4573C: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 45747: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45748: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 4574E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_45753: ;
    /* 45753: mov edi, dword ptr [0x75e03c] */
    edi = U32(0x0075E03Cu, 0);
    /* 45759: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4575B: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 45765: jne 0x4577e */
    if (CC_NE(fl)) goto L_4577E;
    /* 45767: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 45772: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45773: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 45779: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4577E: ;
    /* 4577E: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
L_45788: ;
    /* 45788: mov edi, dword ptr [0x75e068] */
    edi = U32(0x0075E068u, 0);
    /* 4578E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 45790: jne 0x457a9 */
    if (CC_NE(fl)) goto L_457A9;
    /* 45792: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 4579D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4579E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
    /* 457A3: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
L_457A9: ;
    /* 457A9: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
L_457B3: ;
    /* 457B3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 457B5: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 457B7: jle 0x45abe */
    if (CC_LE(fl)) goto L_45ABE;
    /* 457BD: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
L_457C1: ;
    /* 457C1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 457C4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 457C6: mov edx, dword ptr [eax + 0x440] */
    edx = U32((eax + 0x440u), 0);
    /* 457CC: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 457CE: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 457D1: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 457D3: movss xmm0, dword ptr [edx*4 + 0x388254] */
    xm0.u[0] = U32((edx * 4 + 0x388254u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 457DC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 457E0: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 457E4: jl 0x45aa6 */
    if (CC_L(fl)) goto L_45AA6;
    /* 457EA: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 457EC: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 457F0: jle 0x45a8f */
    if (CC_LE(fl)) goto L_45A8F;
    /* 457F6: movss xmm1, dword ptr [0x3b1a84] */
    xm1.u[0] = U32(0x003B1A84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 457FE: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 45801: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 45805: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 45809: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 4580D: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 45813: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 45817: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 4581D: movss xmm6, dword ptr [edx] */
    xm6.u[0] = U32((edx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 45821: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 45825: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 45829: movaps xmmword ptr [esp + 0xa0], xmm3 */
    lf_store_ps_p((esp + 0xA0u), &xm3);
    /* 45831: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 45835: mov ecx, 0x754be0 */
    ecx = 0x754BE0u;
    /* 4583A: jmp 0x45850 */
    goto L_45850;
L_4583C: ;
    /* 4583C: movaps xmm3, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm3, (esp + 0xA0u));
    /* 45844: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 45848: jmp 0x45850 */
    goto L_45850;
L_45850: ;
    /* 45850: mov edx, dword ptr [eax + 0x440] */
    edx = U32((eax + 0x440u), 0);
    /* 45856: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 4585A: movss xmm2, dword ptr [esp + 0x58] */
    xm2.u[0] = P_U32((esp + 0x58u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45860: subss xmm2, dword ptr [eax + edx + 0x2c] */
    xm2.f[0] = xm2.f[0] - F32((eax + edx + 0x2Cu), 0);
    /* 45866: divss xmm2, dword ptr [esi + 0x3c] */
    xm2.f[0] = xm2.f[0] / F32((esi + 0x3Cu), 0);
    /* 4586B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45873: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 45876: lea ebx, [eax + edx + 0x10] */
    ebx = (eax + edx + 0x10u);
    /* 4587A: jbe 0x4587f */
    if (CC_BE(fl)) goto L_4587F;
    /* 4587C: movaps xmm2, xmm0 */
    xm2 = xm0;
L_4587F: ;
    /* 4587F: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* 45885: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 45888: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
    /* 4588C: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 4588F: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 45892: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45898: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 4589C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 4589F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 458A2: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 458AA: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 458AD: movss xmm1, dword ptr [eax + 0x38] */
    xm1.u[0] = U32((eax + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 458B2: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 458BA: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 458BD: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 458C2: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 458C7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 458CB: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 458CF: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 458D3: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 458DB: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 458DF: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 458E2: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 458E8: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 458EC: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 458F0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 458F4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 458F7: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 458FA: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 45902: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4590B: addss xmm0, dword ptr [0x3882b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003882B8u, 0);
    /* 45913: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 4591C: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 4591F: movaps xmm1, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm1, (esp + 0x80u));
    /* 45927: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 4592A: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 45932: mov edx, dword ptr [esp + 0x90] */
    edx = P_U32((esp + 0x90u), 0);
    /* 45939: lea eax, [ecx - 0x10] */
    eax = (ecx + 0xFFFFFFF0u);
    /* 4593C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 4593E: mov edx, dword ptr [esp + 0x94] */
    edx = P_U32((esp + 0x94u), 0);
    /* 45945: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 45948: mov edx, dword ptr [esp + 0x98] */
    edx = P_U32((esp + 0x98u), 0);
    /* 4594F: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 45952: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 45956: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 45959: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* 4595E: movss xmm2, dword ptr [esp + 0x6c] */
    xm2.u[0] = P_U32((esp + 0x6Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45964: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 45968: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 4596C: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 45972: cvttss2si eax, dword ptr [esp + 0x54] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x54u), 0));
    /* 45978: movss xmm3, dword ptr [esp + 0x60] */
    xm3.u[0] = P_U32((esp + 0x60u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4597E: mov esi, eax */
    esi = eax;
    /* 45980: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 45986: cvttss2si eax, dword ptr [esp + 0x28] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x28u), 0));
    /* 4598C: movss xmm4, dword ptr [esp + 0x64] */
    xm4.u[0] = P_U32((esp + 0x64u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 45992: mov edx, eax */
    edx = eax;
    /* 45994: movss dword ptr [esp + 0x5c], xmm4 */
    P_U32((esp + 0x5Cu), 0) = xm4.u[0];
    /* 4599A: cvttss2si eax, dword ptr [esp + 0x5c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x5Cu), 0));
    /* 459A0: movss xmm5, dword ptr [esp + 0x68] */
    xm5.u[0] = P_U32((esp + 0x68u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 459A6: mov edi, eax */
    edi = eax;
    /* 459A8: movss dword ptr [esp + 0x50], xmm5 */
    P_U32((esp + 0x50u), 0) = xm5.u[0];
    /* 459AE: cvttss2si eax, dword ptr [esp + 0x50] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x50u), 0));
    /* 459B4: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 459BA: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 459BD: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 459BF: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 459C2: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 459C8: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 459CA: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 459CD: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 459D2: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 459D4: mov dword ptr [ecx - 4], edx */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 459D7: movaps xmm7, xmmword ptr [ebx] */
    lf_load_ps(&xm7, (ebx));
    /* 459DA: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 459DD: movaps xmmword ptr [esp + 0x70], xmm7 */
    lf_store_ps_p((esp + 0x70u), &xm7);
    /* 459E2: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 459E6: lea edx, [ecx + 8] */
    edx = (ecx + 0x8u);
    /* 459E9: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 459EB: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 459EF: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 459F2: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 459F6: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 459F9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 459FD: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* 45A02: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 45A04: mov edx, dword ptr [eax*4 + 0x388254] */
    edx = U32((eax * 4 + 0x388254u), 0);
    /* 45A0B: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 45A0E: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 45A14: cvttss2si eax, dword ptr [esp + 0x2c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x2Cu), 0));
    /* 45A1A: mov esi, eax */
    esi = eax;
    /* 45A1C: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* 45A22: cvttss2si eax, dword ptr [esp + 0x34] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x34u), 0));
    /* 45A28: mov edx, eax */
    edx = eax;
    /* 45A2A: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 45A30: cvttss2si eax, dword ptr [esp + 0x3c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x3Cu), 0));
    /* 45A36: mov edi, eax */
    edi = eax;
    /* 45A38: movss dword ptr [esp + 0x44], xmm5 */
    P_U32((esp + 0x44u), 0) = xm5.u[0];
    /* 45A3E: cvttss2si eax, dword ptr [esp + 0x44] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x44u), 0));
    /* 45A44: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 45A4A: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 45A4D: or edx, esi */
    edx = lf_logic(&fl, edx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 45A4F: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 45A52: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 45A55: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 45A5B: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 45A5D: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 45A61: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 45A64: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 45A69: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 45A6B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 45A6F: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 45A72: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 45A76: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45A77: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 45A7A: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 45A7D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 45A7F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 45A83: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 45A87: jl 0x4583c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_4583C; }
    /* 45A8D: mov ecx, edx */
    ecx = edx;
L_45A8F: ;
    /* 45A8F: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 45A91: push 0x754bd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x754BD0u;
    /* 45A96: lea eax, [ecx + ecx] */
    eax = (ecx + ecx);
    /* 45A99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45A9A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 45A9C: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 45AA1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 45AA4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_45AA6: ;
    /* 45AA6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 45AA9: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 45AAD: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 45AB0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45AB1: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 45AB4: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 45AB8: jne 0x457c1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_457C1; }
L_45ABE: ;
    /* 45ABE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 45ABF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 45AC0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 45AC1: mov esp, ebp */
    esp = ebp;
    /* 45AC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 45AC4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
