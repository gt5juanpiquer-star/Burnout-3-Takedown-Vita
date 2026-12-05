/* 0x00322E32 — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00321F00(void);
extern void fn_00322AD5(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00322E32(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7728);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_322E32: ;
    /* 322E32: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E33: mov ebp, esp */
    ebp = esp;
    /* 322E35: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E37: mov dx, word ptr [ebp + 0xc] */
    SET_LO16(edx, U16((ebp + 0xCu), 0));
    /* 322E3B: cmp dx, 0x64 */
    (void)lf_sub(&fl, LO16(edx), 0x64u, 0xFFFFu, 0x8000u);
    /* 322E3F: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 322E42: jbe 0x322e4e */
    if (CC_BE(fl)) goto L_322E4E;
    /* 322E44: mov eax, 0x80150001 */
    eax = 0x80150001u;
    /* 322E49: jmp 0x322f2d */
    goto L_322F2D;
L_322E4E: ;
    /* 322E4E: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 322E51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E52: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E53: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 322E56: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 322E59: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322E5B: and dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 322E5E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E5F: mov ecx, 0xb54 */
    ecx = 0xB54u;
    /* 322E64: lea edi, [esi + 0x30] */
    edi = (esi + 0x30u);
    /* 322E67: mov word ptr [esi + 0xc], dx */
    U16((esi + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 322E6B: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 322E6D: movzx eax, dx */
    eax = LO16(edx);
    /* 322E70: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322E72: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 322E75: jbe 0x322f10 */
    if (CC_BE(fl)) goto L_322F10;
    /* 322E7B: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 322E7E: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
L_322E81: ;
    /* 322E81: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 322E83: lea ecx, [esi + 0xb] */
    ecx = (esi + 0xBu);
    /* 322E86: cmp ecx, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322E89: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 322E8B: ja 0x322f31 */
    if (CC_A(fl)) goto L_322F31;
    /* 322E91: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 322E93: mov dword ptr [eax - 0x1c], ecx */
    U32((eax + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 322E96: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 322E99: mov dword ptr [eax - 0x18], ecx */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 322E9C: mov cl, byte ptr [esi + 0xa] */
    SET_LO8(ecx, U8((esi + 0xAu), 0));
    /* 322E9F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 322EA1: jne 0x322ea8 */
    if (CC_NE(fl)) goto L_322EA8;
    /* 322EA3: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 322EA6: jmp 0x322ec0 */
    goto L_322EC0;
L_322EA8: ;
    /* 322EA8: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 322EAB: jne 0x322eb5 */
    if (CC_NE(fl)) goto L_322EB5;
    /* 322EAD: mov dword ptr [eax], 0x40000000 */
    U32((eax), 0) = (uint32_t)(0x40000000u);
    /* 322EB3: jmp 0x322ec0 */
    goto L_322EC0;
L_322EB5: ;
    /* 322EB5: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 322EB8: jne 0x322f38 */
    if (CC_NE(fl)) goto L_322F38;
    /* 322EBA: mov dword ptr [eax], 0x80000000 */
    U32((eax), 0) = (uint32_t)(0x80000000u);
L_322EC0: ;
    /* 322EC0: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 322EC3: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 322EC6: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 322EC9: cmp cx, 0x10 */
    (void)lf_sub(&fl, LO16(ecx), 0x10u, 0xFFFFu, 0x8000u);
    /* 322ECD: ja 0x322f31 */
    if (CC_A(fl)) goto L_322F31;
    /* 322ECF: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 322ED1: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 322ED4: lea edi, [ecx + esi] */
    edi = (ecx + esi);
    /* 322ED7: cmp edi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322EDA: ja 0x322f31 */
    if (CC_A(fl)) goto L_322F31;
    /* 322EDC: mov ebx, ecx */
    ebx = ecx;
    /* 322EDE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 322EE1: lea edi, [eax - 0x10] */
    edi = (eax + 0xFFFFFFF0u);
    /* 322EE4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322EE6: mov ecx, ebx */
    ecx = ebx;
    /* 322EE8: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 322EEB: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 322EED: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 322EF0: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* 322EF3: add dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(lf_add(&fl, U32((edx), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 322EF5: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 322EF8: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 322EFB: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
    /* 322EFE: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 322F01: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 322F04: cmp ecx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322F07: jb 0x322e81 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_322E81; }
    /* 322F0D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_322F10: ;
    /* 322F10: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 322F13: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 322F15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322F16: call 0x321f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321F00)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 322F1B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322F1D: je 0x322f38 */
    if (CC_E(fl)) goto L_322F38;
    /* 322F1F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 322F22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322F23: call 0x322ad5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00322AD5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322F28: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_322F2A: ;
    /* 322F2A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322F2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322F2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_322F2D: ;
    /* 322F2D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 322F2E: ret 0x14 */
    goto Lret;
L_322F31: ;
    /* 322F31: mov eax, 0x80150001 */
    eax = 0x80150001u;
    /* 322F36: jmp 0x322f2a */
    XB_PUNTO();
    goto L_322F2A;
L_322F38: ;
    /* 322F38: mov eax, 0x80150007 */
    eax = 0x80150007u;
    /* 322F3D: jmp 0x322f2a */
    XB_PUNTO();
    goto L_322F2A;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
