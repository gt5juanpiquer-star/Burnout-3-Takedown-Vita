/* 0x00236EC0 — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00236EC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6249);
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
L_236EC0: ;
    /* 236EC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236EC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236EC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236EC3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236EC4: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 236EC8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 236ECC: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 236ED0: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236ED3: jl 0x236f9d */
    if (CC_L(fl)) goto L_236F9D;
    /* 236ED9: lea esi, [edi + ecx*2] */
    esi = (edi + ecx * 2);
    /* 236EDC: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 236EDF: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 236EE2: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236EE5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236EE7: je 0x236f85 */
    if (CC_E(fl)) goto L_236F85;
    /* 236EED: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 236EF3: jne 0x236f40 */
    if (CC_NE(fl)) goto L_236F40;
    /* 236EF5: lea esp, [esp] */
    esp = (esp);
    /* 236EFC: lea esp, [esp] */
    esp = (esp);
L_236F00: ;
    /* 236F00: movlps xmm0, qword ptr [edi + ecx*2] */
    xm0.u[0] = U32((edi + ecx * 2), 0); xm0.u[1] = U32((edi + ecx * 2), 4);
    /* 236F04: movlps xmm1, qword ptr [esi + ecx*2] */
    xm1.u[0] = U32((esi + ecx * 2), 0); xm1.u[1] = U32((esi + ecx * 2), 4);
    /* 236F08: movlps xmm2, qword ptr [edi + edx*2] */
    xm2.u[0] = U32((edi + edx * 2), 0); xm2.u[1] = U32((edi + edx * 2), 4);
    /* 236F0C: movlps xmm3, qword ptr [esi + edx*2] */
    xm3.u[0] = U32((esi + edx * 2), 0); xm3.u[1] = U32((esi + edx * 2), 4);
    /* 236F10: unpcklps xmm0, xmm1 */
    lf_unpcklps(&xm0, &xm1);
    /* 236F13: movhps qword ptr [esi + edx*2], xmm0 */
    U32((esi + edx * 2), 0) = xm0.u[2]; U32((esi + edx * 2), 4) = xm0.u[3];
    /* 236F17: movlps qword ptr [edi + edx*2], xmm0 */
    U32((edi + edx * 2), 0) = xm0.u[0]; U32((edi + edx * 2), 4) = xm0.u[1];
    /* 236F1B: unpcklps xmm2, xmm3 */
    lf_unpcklps(&xm2, &xm3);
    /* 236F1E: movhps qword ptr [esi + ecx*2], xmm2 */
    U32((esi + ecx * 2), 0) = xm2.u[2]; U32((esi + ecx * 2), 4) = xm2.u[3];
    /* 236F22: movlps qword ptr [edi + ecx*2], xmm2 */
    U32((edi + ecx * 2), 0) = xm2.u[0]; U32((edi + ecx * 2), 4) = xm2.u[1];
    /* 236F26: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 236F29: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 236F2C: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236F2F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236F31: jne 0x236f00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_236F00; }
    /* 236F33: jmp 0x236f85 */
    goto L_236F85;
L_236F40: ;
    /* 236F40: mov eax, dword ptr [edi + ecx*2] */
    eax = U32((edi + ecx * 2), 0);
    /* 236F43: mov ebx, dword ptr [edi + edx*2] */
    ebx = U32((edi + edx * 2), 0);
    /* 236F46: mov dword ptr [edi + edx*2], eax */
    U32((edi + edx * 2), 0) = (uint32_t)(eax);
    /* 236F49: mov dword ptr [edi + ecx*2], ebx */
    U32((edi + ecx * 2), 0) = (uint32_t)(ebx);
    /* 236F4C: mov eax, dword ptr [edi + ecx*2 + 4] */
    eax = U32((edi + ecx * 2 + 0x4u), 0);
    /* 236F50: mov ebx, dword ptr [esi + edx*2] */
    ebx = U32((esi + edx * 2), 0);
    /* 236F53: mov dword ptr [esi + edx*2], eax */
    U32((esi + edx * 2), 0) = (uint32_t)(eax);
    /* 236F56: mov dword ptr [edi + ecx*2 + 4], ebx */
    U32((edi + ecx * 2 + 0x4u), 0) = (uint32_t)(ebx);
    /* 236F5A: mov eax, dword ptr [esi + ecx*2] */
    eax = U32((esi + ecx * 2), 0);
    /* 236F5D: mov ebx, dword ptr [edi + edx*2 + 4] */
    ebx = U32((edi + edx * 2 + 0x4u), 0);
    /* 236F61: mov dword ptr [edi + edx*2 + 4], eax */
    U32((edi + edx * 2 + 0x4u), 0) = (uint32_t)(eax);
    /* 236F65: mov dword ptr [esi + ecx*2], ebx */
    U32((esi + ecx * 2), 0) = (uint32_t)(ebx);
    /* 236F68: mov eax, dword ptr [esi + ecx*2 + 4] */
    eax = U32((esi + ecx * 2 + 0x4u), 0);
    /* 236F6C: mov ebx, dword ptr [esi + edx*2 + 4] */
    ebx = U32((esi + edx * 2 + 0x4u), 0);
    /* 236F70: mov dword ptr [esi + edx*2 + 4], eax */
    U32((esi + edx * 2 + 0x4u), 0) = (uint32_t)(eax);
    /* 236F74: mov dword ptr [esi + ecx*2 + 4], ebx */
    U32((esi + ecx * 2 + 0x4u), 0) = (uint32_t)(ebx);
    /* 236F78: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 236F7B: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 236F7E: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 236F81: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236F83: jne 0x236f40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_236F40; }
L_236F85: ;
    /* 236F85: mov eax, dword ptr [edi + ecx*2 + 4] */
    eax = U32((edi + ecx * 2 + 0x4u), 0);
    /* 236F89: mov ebx, dword ptr [esi + ecx*2] */
    ebx = U32((esi + ecx * 2), 0);
    /* 236F8C: mov dword ptr [esi + ecx*2], eax */
    U32((esi + ecx * 2), 0) = (uint32_t)(eax);
    /* 236F8F: mov dword ptr [edi + ecx*2 + 4], ebx */
    U32((edi + ecx * 2 + 0x4u), 0) = (uint32_t)(ebx);
    /* 236F93: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 236F96: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 236F99: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 236F9B: jne 0x236f85 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_236F85; }
L_236F9D: ;
    /* 236F9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 236F9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236F9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236FA0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236FA1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
