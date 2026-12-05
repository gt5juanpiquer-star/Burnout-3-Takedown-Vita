/* 0x00367DE7 — elevado automáticamente de 377 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00367B94(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00367DE7(uint32_t ecx, uint32_t edx)
{
    XB_COV(8754);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_367DE7: ;
    /* 367DE7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367DE8: mov ebp, esp */
    ebp = esp;
    /* 367DEA: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 367DED: mov ax, word ptr [edx + 0x22] */
    SET_LO16(eax, U16((edx + 0x22u), 0));
    /* 367DF1: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 367DF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367DF6: mov bl, byte ptr [edx + 0x12] */
    SET_LO8(ebx, U8((edx + 0x12u), 0));
    /* 367DF9: mov word ptr [ebp - 0x10], ax */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(eax));
    /* 367DFD: movzx eax, bl */
    eax = LO8(ebx);
    /* 367E00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367E01: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367E04: mov esi, ecx */
    esi = ecx;
    /* 367E06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367E07: lea edi, [eax + esi + 0xc] */
    edi = (eax + esi + 0xCu);
    /* 367E0B: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 367E0E: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 367E11: mov byte ptr [ebp - 0xc], bl */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(LO8(ebx));
L_367E14: ;
    /* 367E14: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 367E16: je 0x367e22 */
    if (CC_E(fl)) goto L_367E22;
    /* 367E18: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 367E1B: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 367E1E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 367E20: jne 0x367e14 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_367E14; }
L_367E22: ;
    /* 367E22: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 367E25: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367E27: jne 0x367e5d */
    if (CC_NE(fl)) goto L_367E5D;
    /* 367E29: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 367E2C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 367E2E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 367E30: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 367E33: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 367E36: je 0x367e65 */
    if (CC_E(fl)) goto L_367E65;
    /* 367E38: mov dl, bl */
    SET_LO8(edx, LO8(ebx));
    /* 367E3A: jmp 0x367e40 */
    goto L_367E40;
L_367E3C: ;
    /* 367E3C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 367E3E: je 0x367e4f */
    if (CC_E(fl)) goto L_367E4F;
L_367E40: ;
    /* 367E40: shr dl, 1 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u));
    /* 367E42: movzx ecx, dl */
    ecx = LO8(edx);
    /* 367E45: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367E48: cmp dword ptr [ecx + esi + 0x14], 0 */
    (void)lf_sub(&fl, U32((ecx + esi + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 367E4D: je 0x367e3c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_367E3C; }
L_367E4F: ;
    /* 367E4F: movzx ecx, dl */
    ecx = LO8(edx);
    /* 367E52: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367E55: mov ecx, dword ptr [ecx + esi + 0x14] */
    ecx = U32((ecx + esi + 0x14u), 0);
    /* 367E59: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367E5B: je 0x367e62 */
    if (CC_E(fl)) goto L_367E62;
L_367E5D: ;
    /* 367E5D: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 367E60: jmp 0x367e65 */
    goto L_367E65;
L_367E62: ;
    /* 367E62: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
L_367E65: ;
    /* 367E65: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 367E68: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367E6A: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 367E6D: jne 0x367e7e */
    if (CC_NE(fl)) goto L_367E7E;
    /* 367E6F: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367E72: mov ecx, esi */
    ecx = esi;
    /* 367E74: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 367E77: call 0x367b94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00367B94)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 367E7C: jmp 0x367e84 */
    goto L_367E84;
L_367E7E: ;
    /* 367E7E: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 367E81: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
L_367E84: ;
    /* 367E84: mov ax, word ptr [ebp - 0x10] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF0u), 0));
    /* 367E88: sub word ptr [edi + 2], ax */
    U16((edi + 0x2u), 0) = (uint16_t)(lf_sub(&fl, U16((edi + 0x2u), 0), LO16(eax), 0xFFFFu, 0x8000u));
    /* 367E8C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 367E8E: jne 0x367f57 */
    if (CC_NE(fl)) goto L_367F57;
    /* 367E94: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 367E96: mov cl, al */
    SET_LO8(ecx, LO8(eax));
L_367E98: ;
    /* 367E98: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 367E9A: ja 0x367ec4 */
    if (CC_A(fl)) goto L_367EC4;
    /* 367E9C: movzx edx, cl */
    edx = LO8(ecx);
    /* 367E9F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367EA2: lea edi, [edx + esi + 0x12] */
    edi = (edx + esi + 0x12u);
    /* 367EA6: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 367EA8: sub dl, cl */
    SET_LO8(edx, lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 367EAA: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367EAC: movzx edx, dl */
    edx = LO8(edx);
    /* 367EAF: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_367EB2: ;
    /* 367EB2: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 367EB5: mov dx, word ptr [edx + 0x22] */
    SET_LO16(edx, U16((edx + 0x22u), 0));
    /* 367EB9: sub word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(lf_sub(&fl, U16((edi), 0), LO16(edx), 0xFFFFu, 0x8000u));
    /* 367EBC: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 367EBF: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 367EC2: jne 0x367eb2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_367EB2; }
L_367EC4: ;
    /* 367EC4: shl al, 1 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367EC6: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 367EC8: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367ECA: cmp al, 0x40 */
    (void)lf_sub(&fl, LO8(eax), 0x40u, 0xFFu, 0x80u);
    /* 367ECC: jbe 0x367e98 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_367E98; }
    /* 367ECE: cmp bl, 1 */
    (void)lf_sub(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u);
    /* 367ED1: jbe 0x367f44 */
    if (CC_BE(fl)) goto L_367F44;
L_367ED3: ;
    /* 367ED3: mov dl, bl */
    SET_LO8(edx, LO8(ebx));
    /* 367ED5: xor dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ 0x1u, 0xFFu, 0x80u));
    /* 367ED8: movzx ecx, dl */
    ecx = LO8(edx);
    /* 367EDB: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367EDE: lea ecx, [ecx + esi + 0xc] */
    ecx = (ecx + esi + 0xCu);
    /* 367EE2: movzx edi, word ptr [ecx + 4] */
    edi = U16((ecx + 0x4u), 0);
    /* 367EE6: movzx ecx, word ptr [ecx + 2] */
    ecx = U16((ecx + 0x2u), 0);
    /* 367EEA: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367EEC: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 367EEF: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367EF2: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 367EF5: lea ecx, [ecx + esi + 0xc] */
    ecx = (ecx + esi + 0xCu);
    /* 367EF9: movzx edi, word ptr [ecx + 4] */
    edi = U16((ecx + 0x4u), 0);
    /* 367EFD: movzx ecx, word ptr [ecx + 2] */
    ecx = U16((ecx + 0x2u), 0);
    /* 367F01: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 367F03: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367F05: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 367F07: cmp edi, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 367F0A: jg 0x367f1e */
    if (CC_G(fl)) goto L_367F1E;
    /* 367F0C: movzx ecx, al */
    ecx = LO8(eax);
    /* 367F0F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367F12: movzx ecx, word ptr [ecx + esi + 0x10] */
    ecx = U16((ecx + esi + 0x10u), 0);
    /* 367F17: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367F1A: je 0x367f41 */
    if (CC_E(fl)) goto L_367F41;
    /* 367F1C: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
L_367F1E: ;
    /* 367F1E: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 367F21: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367F24: lea ecx, [ecx + esi + 0xc] */
    ecx = (ecx + esi + 0xCu);
    /* 367F28: mov dx, word ptr [ecx + 4] */
    SET_LO16(edx, U16((ecx + 0x4u), 0));
    /* 367F2C: add dx, word ptr [ecx + 2] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((ecx + 0x2u), 0), 0xFFFFu, 0x8000u));
    /* 367F30: movzx ecx, al */
    ecx = LO8(eax);
    /* 367F33: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 367F36: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 367F38: mov word ptr [ecx + esi + 0x10], dx */
    U16((ecx + esi + 0x10u), 0) = (uint16_t)(LO16(edx));
    /* 367F3D: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 367F3F: ja 0x367ed3 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_367ED3; }
L_367F41: ;
    /* 367F41: cmp bl, 1 */
    (void)lf_sub(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u);
L_367F44: ;
    /* 367F44: jne 0x367f52 */
    if (CC_NE(fl)) goto L_367F52;
    /* 367F46: mov ax, word ptr [esi + 0x20] */
    SET_LO16(eax, U16((esi + 0x20u), 0));
    /* 367F4A: add ax, word ptr [esi + 0x1e] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((esi + 0x1Eu), 0), 0xFFFFu, 0x8000u));
    /* 367F4E: mov word ptr [esi + 0x10], ax */
    U16((esi + 0x10u), 0) = (uint16_t)(LO16(eax));
L_367F52: ;
    /* 367F52: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 367F53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 367F54: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 367F55: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 367F56: ret  */
    goto Lret;
L_367F57: ;
    /* 367F57: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 367F59: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 367F5B: jmp 0x367ec4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_367EC4; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
