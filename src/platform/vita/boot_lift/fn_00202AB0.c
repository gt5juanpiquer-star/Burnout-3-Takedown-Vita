/* 0x00202AB0 — elevado automáticamente de 1465 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_00200230(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00202AB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5353);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_202AB0: ;
    /* 202AB0: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 202AB6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202AB7: mov ebx, dword ptr [esp + 0x88] */
    ebx = P_U32((esp + 0x88u), 0);
    /* 202ABE: mov eax, dword ptr [ebx + 0x12c] */
    eax = U32((ebx + 0x12Cu), 0);
    /* 202AC4: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 202AC7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202AC8: mov ebp, dword ptr [eax + 0x14] */
    ebp = U32((eax + 0x14u), 0);
    /* 202ACB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202ACC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202ACE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202ACF: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* 202AD3: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 202AD7: mov dword ptr [esp + 0x8c], edx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* 202ADE: mov dword ptr [esp + 0x7c], ebp */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ebp);
    /* 202AE2: jmp 0x202af0 */
    goto L_202AF0;
L_202AF0: ;
    /* 202AF0: mov eax, dword ptr [ebx + 0x170] */
    eax = U32((ebx + 0x170u), 0);
    /* 202AF6: mov ecx, dword ptr [ebx + 0x15c] */
    ecx = U32((ebx + 0x15Cu), 0);
    /* 202AFC: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 202AFF: test byte ptr [ecx + eax*4 + 0x10], 2 */
    (void)lf_logic(&fl, U8((ecx + eax * 4 + 0x10u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 202B04: je 0x203073 */
    if (CC_E(fl)) goto L_203073;
    /* 202B0A: mov eax, dword ptr [ebx + 0x170] */
    eax = U32((ebx + 0x170u), 0);
    /* 202B10: mov edi, dword ptr [ebx + 0x158] */
    edi = U32((ebx + 0x158u), 0);
    /* 202B16: imul eax, edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202B19: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 202B1B: mov edi, dword ptr [ebx + 0x17c] */
    edi = U32((ebx + 0x17Cu), 0);
    /* 202B21: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 202B25: mov eax, dword ptr [ebx + 0x188] */
    eax = U32((ebx + 0x188u), 0);
    /* 202B2B: imul eax, edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202B2E: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 202B30: mov edi, dword ptr [ebx + 0x180] */
    edi = U32((ebx + 0x180u), 0);
    /* 202B36: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 202B3A: mov eax, dword ptr [ebx + 0x170] */
    eax = U32((ebx + 0x170u), 0);
    /* 202B40: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 202B43: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 202B46: mov eax, dword ptr [ebx + 0x188] */
    eax = U32((ebx + 0x188u), 0);
    /* 202B4C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 202B4F: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 202B52: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* 202B59: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 202B5C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 202B5E: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 202B62: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 202B65: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 202B67: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
    /* 202B6B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202B6D: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202B6F: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 202B73: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 202B77: jbe 0x20306b */
    if (CC_BE(fl)) goto L_20306B;
    /* 202B7D: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202B7E: mov dword ptr [esp + 0x54], ebp */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ebp);
    /* 202B82: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 202B86: jmp 0x202b90 */
    goto L_202B90;
L_202B90: ;
    /* 202B90: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 202B94: mov edi, dword ptr [ecx + 0x18] */
    edi = U32((ecx + 0x18u), 0);
    /* 202B97: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 202B9B: mov eax, dword ptr [edi + ebp + 0x14] */
    eax = U32((edi + ebp + 0x14u), 0);
    /* 202B9F: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* 202BA2: mov dx, word ptr [edi + ebp + 0x1c] */
    SET_LO16(edx, U16((edi + ebp + 0x1Cu), 0));
    /* 202BA7: add edi, ebp */
    edi = lf_add(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 202BA9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202BAB: mov cx, word ptr [edi + 0x18] */
    SET_LO16(ecx, U16((edi + 0x18u), 0));
    /* 202BAF: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 202BB3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202BB5: mov ax, word ptr [edi + 0x1a] */
    SET_LO16(eax, U16((edi + 0x1Au), 0));
    /* 202BB9: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 202BBB: movzx ebp, ax */
    ebp = LO16(eax);
    /* 202BBE: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 202BC2: mov esi, ebp */
    esi = ebp;
    /* 202BC4: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 202BC8: jne 0x202bd6 */
    if (CC_NE(fl)) goto L_202BD6;
    /* 202BCA: mov dword ptr [esp + 0x1c], 2 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x2u);
    /* 202BD2: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 202BD4: jmp 0x202c11 */
    goto L_202C11;
L_202BD6: ;
    /* 202BD6: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 202BD8: jne 0x202be7 */
    if (CC_NE(fl)) goto L_202BE7;
    /* 202BDA: mov dword ptr [esp + 0x1c], 3 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x3u);
    /* 202BE2: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 202BE5: jmp 0x202c11 */
    goto L_202C11;
L_202BE7: ;
    /* 202BE7: test al, 7 */
    (void)lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u);
    /* 202BE9: jne 0x202bf8 */
    if (CC_NE(fl)) goto L_202BF8;
    /* 202BEB: mov dword ptr [esp + 0x1c], 4 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x4u);
    /* 202BF3: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 202BF6: jmp 0x202c11 */
    goto L_202C11;
L_202BF8: ;
    /* 202BF8: test al, 0xf */
    (void)lf_logic(&fl, LO8(eax) & 0xFu, 0xFFu, 0x80u);
    /* 202BFA: jne 0x202c09 */
    if (CC_NE(fl)) goto L_202C09;
    /* 202BFC: mov dword ptr [esp + 0x1c], 5 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x5u);
    /* 202C04: shr esi, 4 */
    esi = lf_shr(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 202C07: jmp 0x202c11 */
    goto L_202C11;
L_202C09: ;
    /* 202C09: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
L_202C11: ;
    /* 202C11: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 202C14: movzx eax, dx */
    eax = LO16(edx);
    /* 202C17: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202C1A: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 202C1E: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 202C22: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C23: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 202C27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C29: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 202C2D: mov eax, dword ptr [esp + 0x74] */
    eax = P_U32((esp + 0x74u), 0);
    /* 202C31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C32: call 0x200230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00200230)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 202C37: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 202C3B: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 202C3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C40: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* 202C47: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 202C4B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C4E: call 0x200230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00200230)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 202C53: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* 202C57: mov al, byte ptr [edx + 0x10] */
    SET_LO8(eax, U8((edx + 0x10u), 0));
    /* 202C5A: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 202C5E: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 202C61: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 202C63: je 0x202c94 */
    if (CC_E(fl)) goto L_202C94;
    /* 202C65: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 202C69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C6A: mov eax, dword ptr [ebx + 0x100] */
    eax = U32((ebx + 0x100u), 0);
    /* 202C70: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 202C74: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202C77: call 0x200230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00200230)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 202C7C: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 202C80: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202C82: lea eax, [ecx + ebp - 1] */
    eax = (ecx + ebp + 0xFFFFFFFFu);
    /* 202C86: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 202C88: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 202C8B: imul eax, ebp */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202C8E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 202C92: jmp 0x202c98 */
    goto L_202C98;
L_202C94: ;
    /* 202C94: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_202C98: ;
    /* 202C98: movzx ebx, word ptr [edi + 0x1a] */
    ebx = U16((edi + 0x1Au), 0);
    /* 202C9C: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 202CA0: lea eax, [ebx + eax - 1] */
    eax = (ebx + eax + 0xFFFFFFFFu);
    /* 202CA4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CA6: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 202CA8: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 202CAC: mov ecx, eax */
    ecx = eax;
    /* 202CAE: imul ecx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202CB1: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 202CB5: movzx ebp, word ptr [edi + 0x1a] */
    ebp = U16((edi + 0x1Au), 0);
    /* 202CB9: lea eax, [edx + ebp - 1] */
    eax = (edx + ebp + 0xFFFFFFFFu);
    /* 202CBD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CBF: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 202CC1: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 202CC5: mov ebx, eax */
    ebx = eax;
    /* 202CC7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 202CCB: imul ebx, ebp */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)ebp; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202CCE: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CD0: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CD2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CD4: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 202CD8: mov ebp, edx */
    ebp = edx;
    /* 202CDA: ja 0x202cde */
    if (CC_A(fl)) goto L_202CDE;
    /* 202CDC: mov ebp, eax */
    ebp = eax;
L_202CDE: ;
    /* 202CDE: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 202CE2: cmp dword ptr [esp + 0x54], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202CE6: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
    /* 202CEA: jne 0x202d11 */
    if (CC_NE(fl)) goto L_202D11;
    /* 202CEC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202CEE: lea edx, [ecx + ebp] */
    edx = (ecx + ebp);
    /* 202CF1: cmp dword ptr [esp + 0x18], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CF5: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 202CF8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CFA: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 202CFC: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 202D03: cmp dword ptr [esp + 0x14], ebp */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 202D07: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 202D0A: mov dword ptr [esp + 0x84], edx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(edx);
L_202D11: ;
    /* 202D11: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202D13: mov eax, ecx */
    eax = ecx;
    /* 202D15: div dword ptr [esp + 0x30] */
    { uint32_t lf_d = P_U32((esp + 0x30u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 202D19: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202D1B: mov edi, dword ptr [edi + 0x24] */
    edi = U32((edi + 0x24u), 0);
    /* 202D1E: mov ebp, eax */
    ebp = eax;
    /* 202D20: imul eax, dword ptr [esp + 0x20] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x20u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202D25: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202D27: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 202D2A: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 202D2E: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 202D32: mov eax, ebx */
    eax = ebx;
    /* 202D34: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 202D36: movzx ebp, bp */
    ebp = LO16(ebp);
    /* 202D39: movzx eax, ax */
    eax = LO16(eax);
    /* 202D3C: mov edx, eax */
    edx = eax;
    /* 202D3E: imul edx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202D41: movzx ecx, byte ptr [esp + 0x13] */
    ecx = P_U8((esp + 0x13u), 0);
    /* 202D46: imul ebp, ecx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202D49: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 202D4D: mov eax, ebx */
    eax = ebx;
    /* 202D4F: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 202D53: imul ebp, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202D56: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202D58: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 202D5B: imul edx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202D5E: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 202D60: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 202D64: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 202D68: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202D6A: add ebp, dword ptr [esp + 0x70] */
    ebp = lf_add(&fl, ebp, P_U32((esp + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 202D6E: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 202D72: mov ebp, ecx */
    ebp = ecx;
    /* 202D74: imul ebp, dword ptr [esp + 0x4c] */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)P_U32((esp + 0x4Cu), 0); uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202D79: imul ebp, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 202D7C: mov bl, byte ptr [esp + 0x13] */
    SET_LO8(ebx, P_U8((esp + 0x13u), 0));
    /* 202D80: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 202D82: mov edi, dword ptr [esp + 0x5c] */
    edi = P_U32((esp + 0x5Cu), 0);
    /* 202D86: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202D88: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 202D8A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 202D8C: jbe 0x202f06 */
    if (CC_BE(fl)) goto L_202F06;
    /* 202D92: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 202D96: mov ebx, edi */
    ebx = edi;
    /* 202D98: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202D9A: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202D9C: mov dword ptr [esp + 0x78], ebx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ebx);
    /* 202DA0: mov dword ptr [esp + 0x74], edi */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edi);
    /* 202DA4: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 202DA8: jmp 0x202db0 */
    goto L_202DB0;
L_202DAA: ;
    /* 202DAA: mov edi, dword ptr [esp + 0x74] */
    edi = P_U32((esp + 0x74u), 0);
    /* 202DAE: mov edi, edi */
    edi = edi;
L_202DB0: ;
    /* 202DB0: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 202DB4: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 202DB7: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 202DBB: mov ecx, ebp */
    ecx = ebp;
    /* 202DBD: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 202DC1: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 202DC5: je 0x202ede */
    if (CC_E(fl)) goto L_202EDE;
L_202DCB: ;
    /* 202DCB: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 202DCE: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 202DD2: jne 0x202ddc */
    if (CC_NE(fl)) goto L_202DDC;
    /* 202DD4: mov edi, dword ptr [esp + 0x48] */
    edi = P_U32((esp + 0x48u), 0);
    /* 202DD8: mov ebx, edx */
    ebx = edx;
    /* 202DDA: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_202DDC: ;
    /* 202DDC: cmp word ptr [esp + 0x2c], 0 */
    (void)lf_sub(&fl, P_U16((esp + 0x2Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 202DE2: jne 0x202dec */
    if (CC_NE(fl)) goto L_202DEC;
    /* 202DE4: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 202DE8: add ecx, dword ptr [esp + 0x48] */
    ecx = lf_add(&fl, ecx, P_U32((esp + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
L_202DEC: ;
    /* 202DEC: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 202DF0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202DF1: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 202DF4: ja 0x202eb9 */
    if (CC_A(fl)) goto L_202EB9;
    /* 202DFA: jmp dword ptr [edx*4 + 0x203080] */
    switch (edx) {
    case 0: goto L_202E01;
    case 1: goto L_202E23;
    case 2: goto L_202E46;
    case 3: goto L_202E64;
    case 4: goto L_202E8A;
    default: goto Lret;
    }
L_202E01: ;
    /* 202E01: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E03: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E05: jbe 0x202eb9 */
    if (CC_BE(fl)) goto L_202EB9;
    /* 202E0B: jmp 0x202e10 */
    goto L_202E10;
L_202E10: ;
    /* 202E10: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 202E12: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202E13: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 202E15: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202E16: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202E17: movzx edx, di */
    edx = LO16(edi);
    /* 202E1A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E1C: jb 0x202e10 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_202E10; }
    /* 202E1E: jmp 0x202eb9 */
    goto L_202EB9;
L_202E23: ;
    /* 202E23: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202E25: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E27: jbe 0x202eb9 */
    if (CC_BE(fl)) goto L_202EB9;
    /* 202E2D: lea ecx, [ecx] */
    ecx = (ecx);
L_202E30: ;
    /* 202E30: mov di, word ptr [eax] */
    SET_LO16(edi, U16((eax), 0));
    /* 202E33: mov word ptr [ecx], di */
    U16((ecx), 0) = (uint16_t)(LO16(edi));
    /* 202E36: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 202E39: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 202E3C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202E3D: movzx edi, dx */
    edi = LO16(edx);
    /* 202E40: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E42: jb 0x202e30 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_202E30; }
    /* 202E44: jmp 0x202eb9 */
    goto L_202EB9;
L_202E46: ;
    /* 202E46: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202E48: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E4A: jbe 0x202eb9 */
    if (CC_BE(fl)) goto L_202EB9;
    /* 202E4C: lea esp, [esp] */
    esp = (esp);
L_202E50: ;
    /* 202E50: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 202E52: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 202E54: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 202E57: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 202E5A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202E5B: movzx edi, dx */
    edi = LO16(edx);
    /* 202E5E: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E60: jb 0x202e50 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_202E50; }
    /* 202E62: jmp 0x202eb9 */
    goto L_202EB9;
L_202E64: ;
    /* 202E64: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202E66: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E68: jbe 0x202eb9 */
    if (CC_BE(fl)) goto L_202EB9;
    /* 202E6A: lea ebx, [ebx] */
    ebx = (ebx);
L_202E70: ;
    /* 202E70: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 202E72: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 202E74: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 202E77: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 202E7A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202E7D: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202E80: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202E81: movzx edi, dx */
    edi = LO16(edx);
    /* 202E84: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E86: jb 0x202e70 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_202E70; }
    /* 202E88: jmp 0x202eb9 */
    goto L_202EB9;
L_202E8A: ;
    /* 202E8A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202E8C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202E8E: jbe 0x202eb9 */
    if (CC_BE(fl)) goto L_202EB9;
L_202E90: ;
    /* 202E90: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 202E92: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 202E94: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 202E97: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 202E9A: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 202E9D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202EA0: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202EA3: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 202EA5: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 202EA8: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 202EAB: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202EAE: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202EB1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202EB2: movzx edi, dx */
    edi = LO16(edx);
    /* 202EB5: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 202EB7: jb 0x202e90 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_202E90; }
L_202EB9: ;
    /* 202EB9: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 202EBD: sub dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(lf_sub(&fl, P_U32((esp + 0x2Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 202EC1: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
    /* 202EC5: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202EC7: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202EC9: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 202ECC: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* 202ED0: jne 0x202dcb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_202DCB; }
    /* 202ED6: mov ebx, dword ptr [esp + 0x78] */
    ebx = P_U32((esp + 0x78u), 0);
    /* 202EDA: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
L_202EDE: ;
    /* 202EDE: mov ax, word ptr [esp + 0x50] */
    SET_LO16(eax, P_U16((esp + 0x50u), 0));
    /* 202EE3: cmp ax, word ptr [esp + 0x20] */
    (void)lf_sub(&fl, LO16(eax), P_U16((esp + 0x20u), 0), 0xFFFFu, 0x8000u);
    /* 202EE8: jbe 0x202ef2 */
    if (CC_BE(fl)) goto L_202EF2;
    /* 202EEA: add dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x24u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 202EEE: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202EF0: jmp 0x202efc */
    goto L_202EFC;
L_202EF2: ;
    /* 202EF2: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 202EF6: add dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x24u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 202EFA: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
L_202EFC: ;
    /* 202EFC: dec dword ptr [esp + 0x54] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x54u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 202F00: jne 0x202daa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_202DAA; }
L_202F06: ;
    /* 202F06: mov ebp, dword ptr [esp + 0x7c] */
    ebp = P_U32((esp + 0x7Cu), 0);
    /* 202F0A: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 202F0E: mov ebx, dword ptr [esp + 0x94] */
    ebx = P_U32((esp + 0x94u), 0);
    /* 202F15: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 202F18: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202F1A: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 202F1E: jne 0x203044 */
    if (CC_NE(fl)) goto L_203044;
    /* 202F24: mov edi, dword ptr [esp + 0x58] */
    edi = P_U32((esp + 0x58u), 0);
    /* 202F28: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 202F2A: mov eax, dword ptr [esp + 0x80] */
    eax = P_U32((esp + 0x80u), 0);
    /* 202F31: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 202F33: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 202F36: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 202F39: mov ecx, dword ptr [ebx + 0x104] */
    ecx = U32((ebx + 0x104u), 0);
    /* 202F3F: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 202F46: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 202F49: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202F4B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202F4D: je 0x202f86 */
    if (CC_E(fl)) goto L_202F86;
    /* 202F4F: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 202F53: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 202F56: mov dword ptr [eax + 0x10], 2 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x2u);
    /* 202F5D: mov eax, dword ptr [ebx + 0x188] */
    eax = U32((ebx + 0x188u), 0);
    /* 202F63: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202F64: mov dword ptr [ebx + 0x188], eax */
    U32((ebx + 0x188u), 0) = (uint32_t)(eax);
    /* 202F6A: mov eax, dword ptr [ebx + 0x190] */
    eax = U32((ebx + 0x190u), 0);
    /* 202F70: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 202F74: mov edx, dword ptr [ebx + 0x188] */
    edx = U32((ebx + 0x188u), 0);
    /* 202F7A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202F7C: jne 0x202fb1 */
    if (CC_NE(fl)) goto L_202FB1;
    /* 202F7E: mov dword ptr [ebx + 0x188], ecx */
    U32((ebx + 0x188u), 0) = (uint32_t)(ecx);
    /* 202F84: jmp 0x202fb1 */
    goto L_202FB1;
L_202F86: ;
    /* 202F86: lea esi, [eax + 0xc] */
    esi = (eax + 0xCu);
    /* 202F89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202F8A: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 202F8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202F8F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202F91: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 202F94: div dword ptr [esp + 0x1c] */
    { uint32_t lf_d = P_U32((esp + 0x1Cu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 202F98: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 202F9C: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 202FA0: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202FA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202FA3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202FA4: call 0x200230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00200230)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 202FA9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 202FAB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 202FAE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202FAF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_202FB1: ;
    /* 202FB1: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 202FB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 202FBA: je 0x203019 */
    if (CC_E(fl)) goto L_203019;
    /* 202FBC: mov eax, dword ptr [ebx + 0x1a4] */
    eax = U32((ebx + 0x1A4u), 0);
    /* 202FC2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 202FC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202FC5: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 202FCA: mov dword ptr [edi + 0xc], 0 */
    U32((edi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 202FD1: mov dword ptr [edi + 0x10], 1 */
    U32((edi + 0x10u), 0) = (uint32_t)(0x1u);
    /* 202FD8: mov ecx, dword ptr [ebx + 0x170] */
    ecx = U32((ebx + 0x170u), 0);
    /* 202FDE: mov edx, dword ptr [ebx + 0x178] */
    edx = U32((ebx + 0x178u), 0);
    /* 202FE4: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 202FE7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 202FE9: jne 0x202fed */
    if (CC_NE(fl)) goto L_202FED;
    /* 202FEB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_202FED: ;
    /* 202FED: mov dword ptr [ebx + 0x170], eax */
    U32((ebx + 0x170u), 0) = (uint32_t)(eax);
    /* 202FF3: cmp dword ptr [ebx + 0x168], ecx */
    (void)lf_sub(&fl, U32((ebx + 0x168u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 202FF9: jne 0x203007 */
    if (CC_NE(fl)) goto L_203007;
    /* 202FFB: mov dword ptr [ebx + 0x168], eax */
    U32((ebx + 0x168u), 0) = (uint32_t)(eax);
    /* 203001: mov dword ptr [ebx + 0x16c], eax */
    U32((ebx + 0x16Cu), 0) = (uint32_t)(eax);
L_203007: ;
    /* 203007: mov ecx, dword ptr [ebx + 0x1a4] */
    ecx = U32((ebx + 0x1A4u), 0);
    /* 20300D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20300F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203011: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203012: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203017: jmp 0x203044 */
    goto L_203044;
L_203019: ;
    /* 203019: lea esi, [edi + 0xc] */
    esi = (edi + 0xCu);
    /* 20301C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20301D: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 203021: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203022: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203025: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203027: div dword ptr [esp + 0x1c] */
    { uint32_t lf_d = P_U32((esp + 0x1Cu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20302B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 20302F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203030: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 203034: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203036: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203037: call 0x200230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00200230)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 20303C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20303E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 203041: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203042: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_203044: ;
    /* 203044: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 203048: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 20304C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20304D: add edx, 0x28 */
    edx = lf_add(&fl, edx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 203050: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 203052: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 203056: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 20305A: jb 0x202b90 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_202B90; }
    /* 203060: mov edx, dword ptr [esp + 0x8c] */
    edx = P_U32((esp + 0x8Cu), 0);
    /* 203067: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
L_20306B: ;
    /* 20306B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20306D: je 0x202af0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_202AF0; }
L_203073: ;
    /* 203073: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203074: mov eax, esi */
    eax = esi;
    /* 203076: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203077: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203078: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203079: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 20307F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
