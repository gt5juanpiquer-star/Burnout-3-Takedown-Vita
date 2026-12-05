/* 0x002D0C1C — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002D0C1C(uint32_t ecx, uint32_t edx)
{
    XB_COV(7023);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2D0C1C: ;
    /* 2D0C1C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0C1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0C1E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0C1F: mov esi, edx */
    esi = edx;
    /* 2D0C21: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D0C22: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 2D0C25: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 2D0C28: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2D0C2A: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
L_2D0C2D: ;
    /* 2D0C2D: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C30: mov ch, cl */
    SET_HI8(ecx, LO8(ecx));
    /* 2D0C32: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C34: jg 0x2d0c3e */
    if (CC_G(fl)) goto L_2D0C3E;
    /* 2D0C36: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2D0C38: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C3B: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_2D0C3E: ;
    /* 2D0C3E: cmp bl, cl */
    (void)lf_sub(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u);
    /* 2D0C40: jl 0x2d0c4c */
    if (CC_L(fl)) goto L_2D0C4C;
    /* 2D0C42: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 2D0C44: add cl, bl */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u));
    /* 2D0C46: mov eax, edx */
    eax = edx;
    /* 2D0C48: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C4A: jmp 0x2d0c5e */
    goto L_2D0C5E;
L_2D0C4C: ;
    /* 2D0C4C: mov eax, edx */
    eax = edx;
    /* 2D0C4E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C51: mov ax, word ptr [edi + 2] */
    SET_LO16(eax, U16((edi + 0x2u), 0));
    /* 2D0C55: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 2D0C57: add cl, bl */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u));
    /* 2D0C59: add cl, 0x10 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x10u, 0xFFu, 0x80u));
    /* 2D0C5C: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
L_2D0C5E: ;
    /* 2D0C5E: mov cl, 0x20 */
    SET_LO8(ecx, 0x20u);
    /* 2D0C60: sub cl, ch */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), HI8(ecx), 0xFFu, 0x80u));
    /* 2D0C62: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C64: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C66: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D0C67: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C69: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C6B: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 2D0C6E: mov ecx, eax */
    ecx = eax;
    /* 2D0C70: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C73: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C76: jne 0x2d0c88 */
    if (CC_NE(fl)) goto L_2D0C88;
    /* 2D0C78: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C7A: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C7C: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 2D0C7F: mov eax, ecx */
    eax = ecx;
    /* 2D0C81: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C84: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C86: jmp 0x2d0c2d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D0C2D; }
L_2D0C88: ;
    /* 2D0C88: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C8A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2D0C8B: jg 0x2d0c95 */
    if (CC_G(fl)) goto L_2D0C95;
    /* 2D0C8D: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2D0C8F: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0C92: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_2D0C95: ;
    /* 2D0C95: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 2D0C98: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 2D0C9B: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 2D0C9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D0C9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D0C9F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D0CA0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
