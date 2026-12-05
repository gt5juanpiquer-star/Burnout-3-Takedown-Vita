/* 0x00309C55 — elevado automáticamente de 343 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00307948(void);
extern void fn_003079B7(void);
extern void fn_00307ACF(void);
extern void fn_0030CC31(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00309C55(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7554);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_309C55: ;
    /* 309C55: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C56: mov ebp, esp */
    ebp = esp;
    /* 309C58: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 309C5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C5D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C5E: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 309C61: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 309C64: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 309C66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309C68: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309C6A: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 309C6D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 309C70: je 0x309c7c */
    if (CC_E(fl)) goto L_309C7C;
    /* 309C72: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 309C75: je 0x309cbf */
    if (CC_E(fl)) goto L_309CBF;
    /* 309C77: jmp 0x309da5 */
    goto L_309DA5;
L_309C7C: ;
    /* 309C7C: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 309C7F: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 309C82: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C83: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 309C86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C87: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 309C8A: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
    /* 309C8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C8F: push dword ptr [ebx + 0x14] */
    { uint32_t lf_v = U32((ebx + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309C92: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 309C95: call 0x30cc31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0030CC31)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 20;
    /* 309C9A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309C9C: jl 0x309da5 */
    if (CC_L(fl)) goto L_309DA5;
    /* 309CA2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309CA5: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309CA8: call 0x3079b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003079B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 309CAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309CAF: jl 0x309da5 */
    if (CC_L(fl)) goto L_309DA5;
    /* 309CB5: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 309CB9: jne 0x309d48 */
    if (CC_NE(fl)) goto L_309D48;
L_309CBF: ;
    /* 309CBF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309CC1: mov dword ptr [edi + 0x20], 3 */
    U32((edi + 0x20u), 0) = (uint32_t)(0x3u);
    /* 309CC8: mov ax, word ptr [esi + 0x314] */
    SET_LO16(eax, U16((esi + 0x314u), 0));
    /* 309CCF: add ax, word ptr [esi + 0x3c] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((esi + 0x3Cu), 0), 0xFFFFu, 0x8000u));
    /* 309CD3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309CD4: movzx ebx, ax */
    ebx = LO16(eax);
    /* 309CD7: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
    /* 309CDA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309CDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309CDC: call 0x307948 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307948)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 309CE1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309CE3: jl 0x309da5 */
    if (CC_L(fl)) goto L_309DA5;
    /* 309CE9: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 309CEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309CED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309CEE: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
    /* 309CF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309CF2: call 0x307acf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00307ACF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 12;
    /* 309CF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309CF9: jl 0x309da5 */
    if (CC_L(fl)) goto L_309DA5;
    /* 309CFF: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 309D01: mov cx, word ptr [ecx + 0x314] */
    SET_LO16(ecx, U16((ecx + 0x314u), 0));
    /* 309D08: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 309D0B: inc cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_inc(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 309D0D: movzx edx, cx */
    edx = LO16(ecx);
    /* 309D10: mov ecx, edx */
    ecx = edx;
    /* 309D12: shr ebx, cl */
    ebx = lf_shr(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 309D14: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 309D16: mov word ptr [esi + 0x20], bx */
    U16((esi + 0x20u), 0) = (uint16_t)(LO16(ebx));
    /* 309D1A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 309D1D: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309D20: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309D21: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 309D24: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 309D25: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 309D27: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309D2A: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 309D2C: movsx ecx, dx */
    ecx = SX16(LO16(edx));
    /* 309D2F: movsx edx, word ptr [ebp + 8] */
    edx = SX16(U16((ebp + 0x8u), 0));
    /* 309D33: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309D35: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309D37: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 309D39: and ecx, 0x7fffffff */
    ecx = lf_logic(&fl, ecx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309D3F: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 309D42: and dword ptr [edi + 0x20], 0 */
    U32((edi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 309D46: jmp 0x309da5 */
    goto L_309DA5;
L_309D48: ;
    /* 309D48: cmp dword ptr [ebp - 4], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309D4C: jne 0x309d6a */
    if (CC_NE(fl)) goto L_309D6A;
    /* 309D4E: and word ptr [esi + 0x20], 0 */
    U16((esi + 0x20u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x20u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 309D53: or dword ptr [esi + 0x28], 0xffffffff */
    U32((esi + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x28u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 309D57: or dword ptr [esi + 0x2c], 0xffffffff */
    U32((esi + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x2Cu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 309D5B: movsx ecx, word ptr [esi + 0x74] */
    ecx = SX16(U16((esi + 0x74u), 0));
    /* 309D5F: mov edx, dword ptr [ebx + 0x20] */
    edx = U32((ebx + 0x20u), 0);
    /* 309D62: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309D64: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309D65: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 309D68: jmp 0x309da5 */
    goto L_309DA5;
L_309D6A: ;
    /* 309D6A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 309D6C: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309D6F: call 0x3079b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003079B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 309D74: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309D76: jl 0x309da5 */
    if (CC_L(fl)) goto L_309DA5;
    /* 309D78: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 309D7B: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 309D7E: movzx ecx, word ptr [ecx + edx*2 - 4] */
    ecx = U16((ecx + edx * 2 + 0xFFFFFFFCu), 0);
    /* 309D83: and ecx, 0x7fffffff */
    ecx = lf_logic(&fl, ecx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309D89: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 309D8C: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
    /* 309D8F: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 309D92: mov cx, word ptr [ecx + edx*2 - 4] */
    SET_LO16(ecx, U16((ecx + edx * 2 + 0xFFFFFFFCu), 0));
    /* 309D97: mov word ptr [esi + 0x20], cx */
    U16((esi + 0x20u), 0) = (uint16_t)(LO16(ecx));
    /* 309D9B: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 309D9E: shr ecx, 0x1f */
    ecx = lf_shr(&fl, ecx, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 309DA1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309DA2: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
L_309DA5: ;
    /* 309DA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 309DA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 309DA7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 309DA8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 309DA9: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
