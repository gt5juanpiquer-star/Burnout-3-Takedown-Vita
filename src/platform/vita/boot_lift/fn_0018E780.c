/* 0x0018E780 — elevado automáticamente de 655 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00040CF0(void);
extern void fn_000BFEF0(void);
extern void fn_00174A80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0018E780(uint32_t a_s0)
{
    XB_COV(3653);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18E780: ;
    /* 18E780: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E781: mov ebp, esp */
    ebp = esp;
    /* 18E783: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E786: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E78C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E78D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 18E790: mov ecx, dword ptr [ebx + 0x18c4] */
    ecx = U32((ebx + 0x18C4u), 0);
    /* 18E796: movzx eax, word ptr [ebx + 0x18c8] */
    eax = U16((ebx + 0x18C8u), 0);
    /* 18E79D: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 18E7A0: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 18E7A3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 18E7A6: movzx eax, byte ptr [ecx + eax*2 + 3] */
    eax = U8((ecx + eax * 2 + 0x3u), 0);
    /* 18E7AB: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E7AE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18E7AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E7B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E7B1: je 0x18e7ca */
    if (CC_E(fl)) goto L_18E7CA;
    /* 18E7B3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18E7B4: je 0x18e7c0 */
    if (CC_E(fl)) goto L_18E7C0;
    /* 18E7B6: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18E7BE: jmp 0x18e7d2 */
    goto L_18E7D2;
L_18E7C0: ;
    /* 18E7C0: movss xmm2, dword ptr [0x3a59c0] */
    xm2.u[0] = U32(0x003A59C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18E7C8: jmp 0x18e7d2 */
    goto L_18E7D2;
L_18E7CA: ;
    /* 18E7CA: movss xmm2, dword ptr [0x3a6d74] */
    xm2.u[0] = U32(0x003A6D74u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_18E7D2: ;
    /* 18E7D2: mov eax, dword ptr [ebx + 0x18c4] */
    eax = U32((ebx + 0x18C4u), 0);
    /* 18E7D8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 18E7DB: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 18E7DD: movzx edx, word ptr [ebx + 0x18c8] */
    edx = U16((ebx + 0x18C8u), 0);
    /* 18E7E4: mov cx, word ptr [eax + edx*4 + 2] */
    SET_LO16(ecx, U16((eax + edx * 4 + 0x2u), 0));
    /* 18E7E9: movzx edi, word ptr [eax + edx*4] */
    edi = U16((eax + edx * 4), 0);
    /* 18E7ED: mov si, word ptr [eax + edx*4 + 6] */
    SET_LO16(esi, U16((eax + edx * 4 + 0x6u), 0));
    /* 18E7F2: movss xmm0, dword ptr [ebx + 0x18cc] */
    xm0.u[0] = U32((ebx + 0x18CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E7FA: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
    /* 18E7FD: mov dx, word ptr [eax + 4] */
    SET_LO16(edx, U16((eax + 0x4u), 0));
    /* 18E801: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 18E806: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 18E809: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 18E80F: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E812: movaps xmm0, xmmword ptr [edi + eax] */
    lf_load_ps(&xm0, (edi + eax));
    /* 18E816: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E819: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 18E81E: movaps xmm0, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm0, (ecx + eax));
    /* 18E822: movzx edx, dx */
    edx = LO16(edx);
    /* 18E825: movzx ecx, si */
    ecx = LO16(esi);
    /* 18E828: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E82B: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 18E830: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 18E834: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E837: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 18E83C: movaps xmm0, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm0, (ecx + eax));
    /* 18E840: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
    /* 18E847: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 18E84B: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 18E853: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 18E859: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 18E85D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 18E861: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 18E865: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 18E869: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 18E86C: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 18E86F: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E875: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18E879: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 18E87C: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 18E87F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 18E884: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 18E888: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 18E88C: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 18E890: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 18E894: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 18E898: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 18E89C: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 18E8A0: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 18E8A4: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 18E8A8: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 18E8AC: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 18E8B2: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 18E8B6: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 18E8BA: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 18E8BE: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 18E8C2: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 18E8C5: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 18E8C8: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E8CE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18E8D2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 18E8D5: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 18E8D8: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 18E8DD: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 18E8E1: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 18E8E5: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 18E8E9: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 18E8ED: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 18E8F1: mov eax, dword ptr [ebx + 0x18c4] */
    eax = U32((ebx + 0x18C4u), 0);
    /* 18E8F7: lea edx, [esp + 0xb0] */
    edx = (esp + 0xB0u);
    /* 18E8FE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E8FF: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 18E903: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 18E907: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E908: mov ax, word ptr [ebx + 0x18c8] */
    SET_LO16(eax, U16((ebx + 0x18C8u), 0));
    /* 18E90F: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 18E913: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18E918: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 18E91F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 18E924: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 18E92C: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E934: movaps xmmword ptr [ebx + 0x18e0], xmm0 */
    lf_store_ps((ebx + 0x18E0u), &xm0);
    /* 18E93B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18E93E: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 18E942: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 18E949: lea ebx, [esp + 0xd0] */
    ebx = (esp + 0xD0u);
    /* 18E950: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 18E956: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 18E95C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18E962: call 0xbfef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BFEF0)(eax, ecx, ebx);
    /* 18E967: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18E96D: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 18E971: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 18E975: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 18E97B: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 18E97F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 18E983: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 18E987: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 18E98B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 18E98E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 18E991: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18E997: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18E99B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 18E99E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 18E9A1: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 18E9A6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 18E9A9: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 18E9B0: movaps xmm0, xmmword ptr [esp + 0xd0] */
    lf_load_ps_p(&xm0, (esp + 0xD0u));
    /* 18E9B8: movaps xmm1, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm1, (esp + 0xE0u));
    /* 18E9C0: movaps xmm2, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm2, (esp + 0xF0u));
    /* 18E9C8: movaps xmm3, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm3, (esp + 0x20u));
    /* 18E9CD: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 18E9D0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18E9D3: mov ecx, dword ptr [ecx + 0x64b73c] */
    ecx = U32((ecx + 0x64B73Cu), 0);
    /* 18E9D9: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* 18E9DF: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 18E9E2: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 18E9E6: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 18E9EA: movaps xmmword ptr [eax + 0x30], xmm3 */
    lf_store_ps((eax + 0x30u), &xm3);
    /* 18E9EE: lea eax, [ecx + 0x70] */
    eax = (ecx + 0x70u);
    /* 18E9F1: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 18E9F4: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 18E9F8: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 18E9FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18E9FD: movaps xmmword ptr [eax + 0x30], xmm3 */
    lf_store_ps((eax + 0x30u), &xm3);
    /* 18EA01: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 18EA06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18EA07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18EA08: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18EA09: mov esp, ebp */
    esp = ebp;
    /* 18EA0B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18EA0C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
