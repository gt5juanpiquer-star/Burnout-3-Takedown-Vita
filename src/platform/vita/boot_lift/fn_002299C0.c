/* 0x002299C0 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002299C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6107);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2299C0: ;
    /* 2299C0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2299C3: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2299C7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 2299CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2299CC: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 2299CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2299CF: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 2299D3: mov eax, 1 */
    eax = 0x1u;
    /* 2299D8: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2299DA: mov cx, word ptr [edx + 4] */
    SET_LO16(ecx, U16((edx + 0x4u), 0));
    /* 2299DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2299DF: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 2299E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2299E3: movzx edi, word ptr [esi] */
    edi = U16((esi), 0);
    /* 2299E6: mov word ptr [esp + 0x14], cx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(ecx));
    /* 2299EB: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 2299EE: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2299F2: mov cl, byte ptr [ecx] */
    SET_LO8(ecx, U8((ecx), 0));
    /* 2299F4: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2299F6: movzx ebx, cl */
    ebx = LO8(ecx);
    /* 2299F9: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2299FB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2299FC: test ebx, 0xfffffff8 */
    (void)lf_logic(&fl, ebx & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229A02: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 229A06: je 0x229a58 */
    if (CC_E(fl)) goto L_229A58;
    /* 229A08: movzx ebx, cl */
    ebx = LO8(ecx);
    /* 229A0B: mov ebp, 8 */
    ebp = 0x8u;
    /* 229A10: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 229A12: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 229A14: shr bl, cl */
    SET_LO8(ebx, lf_shr(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u));
    /* 229A16: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229A17: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 229A19: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 229A1D: mov byte ptr [ebx], cl */
    U8((ebx), 0) = (uint8_t)(LO8(ecx));
    /* 229A1F: mov cx, word ptr [esp + 0x14] */
    SET_LO16(ecx, P_U16((esp + 0x14u), 0));
    /* 229A24: inc word ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U16((esi), 0) = (uint16_t)(lf_inc(&fl, U16((esi), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 229A27: cmp word ptr [esi], cx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 229A2A: jb 0x229a33 */
    if (CC_B(fl)) goto L_229A33;
    /* 229A2C: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 229A31: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
L_229A33: ;
    /* 229A33: mov dl, byte ptr [ebx] */
    SET_LO8(edx, U8((ebx), 0));
    /* 229A35: mov ecx, ebp */
    ecx = ebp;
    /* 229A37: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 229A39: and al, byte ptr [edi] */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & U8((edi), 0), 0xFFu, 0x80u));
    /* 229A3B: mov ecx, ebp */
    ecx = ebp;
    /* 229A3D: shl al, cl */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 229A3F: or dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | LO8(eax), 0xFFu, 0x80u));
    /* 229A41: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 229A45: mov byte ptr [ebx], dl */
    U8((ebx), 0) = (uint8_t)(LO8(edx));
    /* 229A47: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_229A4A: ;
    /* 229A4A: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 229A4E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229A4F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229A50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229A51: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 229A53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229A54: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229A57: ret  */
    goto Lret;
L_229A58: ;
    /* 229A58: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 229A5A: shr dl, cl */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 229A5C: and dl, al */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & LO8(eax), 0xFFu, 0x80u));
    /* 229A5E: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 229A62: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 229A64: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 229A68: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229A6B: jne 0x229a4a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_229A4A; }
    /* 229A6D: mov cx, word ptr [esp + 0x14] */
    SET_LO16(ecx, P_U16((esp + 0x14u), 0));
    /* 229A72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 229A74: inc word ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U16((esi), 0) = (uint16_t)(lf_inc(&fl, U16((esi), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 229A77: cmp word ptr [esi], cx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 229A7A: jb 0x229a8d */
    if (CC_B(fl)) goto L_229A8D;
    /* 229A7C: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 229A80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229A81: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 229A84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229A85: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229A86: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 229A88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229A89: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229A8C: ret  */
    goto Lret;
L_229A8D: ;
    /* 229A8D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 229A91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229A92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229A93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229A94: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 229A96: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229A97: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229A9A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
