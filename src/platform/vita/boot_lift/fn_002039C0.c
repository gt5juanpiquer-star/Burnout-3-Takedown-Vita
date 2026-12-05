/* 0x002039C0 — elevado automáticamente de 744 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_00203430(void);
extern void fn_00209E40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002039C0(uint32_t a_s0)
{
    XB_COV(5364);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2039C0: ;
    /* 2039C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2039C1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2039C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2039C3: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 2039C7: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 2039CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2039CE: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 2039D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2039D1: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2039D6: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 2039DC: mov edx, dword ptr [esi + 0x15c] */
    edx = U32((esi + 0x15Cu), 0);
    /* 2039E2: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 2039E5: mov eax, dword ptr [edx + ecx*4 + 0x10] */
    eax = U32((edx + ecx * 4 + 0x10u), 0);
    /* 2039E9: mov edi, 1 */
    edi = 0x1u;
    /* 2039EE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2039F0: jne 0x203aae */
    if (CC_NE(fl)) goto L_203AAE;
    /* 2039F6: jmp 0x203a00 */
    goto L_203A00;
L_203A00: ;
    /* 203A00: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 203A06: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 203A09: mov ecx, dword ptr [esi + 0x160] */
    ecx = U32((esi + 0x160u), 0);
    /* 203A0F: cmp ecx, dword ptr [esi + 0x168] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x168u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 203A15: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 203A19: jne 0x203a23 */
    if (CC_NE(fl)) goto L_203A23;
    /* 203A1B: mov eax, dword ptr [esi + 0x178] */
    eax = U32((esi + 0x178u), 0);
    /* 203A21: jmp 0x203a3f */
    goto L_203A3F;
L_203A23: ;
    /* 203A23: jbe 0x203a37 */
    if (CC_BE(fl)) goto L_203A37;
    /* 203A25: mov eax, dword ptr [esi + 0x178] */
    eax = U32((esi + 0x178u), 0);
    /* 203A2B: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203A2D: mov ecx, dword ptr [esi + 0x168] */
    ecx = U32((esi + 0x168u), 0);
    /* 203A33: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203A35: jmp 0x203a3f */
    goto L_203A3F;
L_203A37: ;
    /* 203A37: mov eax, dword ptr [esi + 0x168] */
    eax = U32((esi + 0x168u), 0);
    /* 203A3D: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_203A3F: ;
    /* 203A3F: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* 203A45: sub ecx, dword ptr [esi + 0x19c] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x19Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 203A4B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203A4D: jb 0x203ac7 */
    if (CC_B(fl)) goto L_203AC7;
    /* 203A4F: mov ecx, dword ptr [esi + 0x10c] */
    ecx = U32((esi + 0x10Cu), 0);
    /* 203A55: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203A57: jne 0x203af1 */
    if (CC_NE(fl)) goto L_203AF1;
    /* 203A5D: mov edx, dword ptr [esi + 0x1a4] */
    edx = U32((esi + 0x1A4u), 0);
    /* 203A63: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203A65: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203A66: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203A67: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203A6C: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 203A72: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 203A74: jns 0x203ae7 */
    if (CC_NS(fl)) goto L_203AE7;
    /* 203A76: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203A78: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203A7A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203A7B: call 0x203430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00203430)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 203A80: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 203A83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203A85: je 0x203ae0 */
    if (CC_E(fl)) goto L_203AE0;
    /* 203A87: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 203A8D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 203A8F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203A90: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 203A95: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 203A9B: mov edx, dword ptr [esi + 0x15c] */
    edx = U32((esi + 0x15Cu), 0);
    /* 203AA1: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 203AA4: cmp dword ptr [edx + ecx*4 + 0x10], edi */
    (void)lf_sub(&fl, U32((edx + ecx * 4 + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 203AA8: je 0x203a00 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_203A00; }
L_203AAE: ;
    /* 203AAE: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 203AB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203AB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203AB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203AB8: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203ABD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203ABE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203ABF: mov eax, 3 */
    eax = 0x3u;
    /* 203AC4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203AC5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 203AC6: ret  */
    goto Lret;
L_203AC7: ;
    /* 203AC7: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 203ACD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203ACF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203AD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203AD1: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203AD6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203AD7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203AD8: mov eax, 3 */
    eax = 0x3u;
    /* 203ADD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203ADE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 203ADF: ret  */
    goto Lret;
L_203AE0: ;
    /* 203AE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203AE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203AE2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203AE4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203AE5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 203AE6: ret  */
    goto Lret;
L_203AE7: ;
    /* 203AE7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203AE8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203AE9: mov eax, 4 */
    eax = 0x4u;
    /* 203AEE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203AEF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 203AF0: ret  */
    goto Lret;
L_203AF1: ;
    /* 203AF1: mov ecx, dword ptr [esi + 0x198] */
    ecx = U32((esi + 0x198u), 0);
    /* 203AF7: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203AF9: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 203AFD: jbe 0x203b01 */
    if (CC_BE(fl)) goto L_203B01;
    /* 203AFF: mov ecx, eax */
    ecx = eax;
L_203B01: ;
    /* 203B01: mov eax, dword ptr [esi + 0x10c] */
    eax = U32((esi + 0x10Cu), 0);
    /* 203B07: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203B09: jbe 0x203b0d */
    if (CC_BE(fl)) goto L_203B0D;
    /* 203B0B: mov ecx, eax */
    ecx = eax;
L_203B0D: ;
    /* 203B0D: cmp ecx, 0x7fffffff */
    (void)lf_sub(&fl, ecx, 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203B13: jbe 0x203b1a */
    if (CC_BE(fl)) goto L_203B1A;
    /* 203B15: mov ecx, 0x7fffffff */
    ecx = 0x7FFFFFFFu;
L_203B1A: ;
    /* 203B1A: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 203B20: imul ecx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 203B23: mov edi, dword ptr [esi + 0x174] */
    edi = U32((esi + 0x174u), 0);
    /* 203B29: imul eax, edx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 203B2C: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203B2E: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203B30: jbe 0x203b34 */
    if (CC_BE(fl)) goto L_203B34;
    /* 203B32: mov edi, ecx */
    edi = ecx;
L_203B34: ;
    /* 203B34: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B35: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 203B37: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 203B39: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 203B3B: mov ebp, ecx */
    ebp = ecx;
    /* 203B3D: je 0x203b66 */
    if (CC_E(fl)) goto L_203B66;
    /* 203B3F: mov edx, dword ptr [esi + 0x158] */
    edx = U32((esi + 0x158u), 0);
    /* 203B45: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 203B47: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B48: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B49: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203B4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B4C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B4D: lea eax, [esi + 0xa0] */
    eax = (esi + 0xA0u);
    /* 203B53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B54: call 0x209e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00209E40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 203B59: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 203B5C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203B5E: je 0x203b93 */
    if (CC_E(fl)) goto L_203B93;
    /* 203B60: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 203B64: mov ebx, edi */
    ebx = edi;
L_203B66: ;
    /* 203B66: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 203B68: je 0x203bb6 */
    if (CC_E(fl)) goto L_203BB6;
    /* 203B6A: mov edx, dword ptr [esi + 0x158] */
    edx = U32((esi + 0x158u), 0);
    /* 203B70: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 203B72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203B74: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203B76: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B77: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B78: lea eax, [esi + 0xa0] */
    eax = (esi + 0xA0u);
    /* 203B7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B7F: call 0x209e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00209E40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 203B84: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 203B88: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 203B8B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203B8D: je 0x203bae */
    if (CC_E(fl)) goto L_203BAE;
    /* 203B8F: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 203B91: jmp 0x203bb6 */
    goto L_203BB6;
L_203B93: ;
    /* 203B93: mov ecx, dword ptr [esi + 0x1a4] */
    ecx = U32((esi + 0x1A4u), 0);
    /* 203B99: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203B9B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203B9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203B9E: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203BA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203BA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203BA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203BA6: mov eax, 2 */
    eax = 0x2u;
    /* 203BAB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203BAC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 203BAD: ret  */
    goto Lret;
L_203BAE: ;
    /* 203BAE: mov dword ptr [esp + 0x10], 2 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x2u);
L_203BB6: ;
    /* 203BB6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 203BB8: je 0x203c5d */
    if (CC_E(fl)) goto L_203C5D;
    /* 203BBE: mov edi, 8 */
    edi = 0x8u;
    /* 203BC3: jmp 0x203bd0 */
    goto L_203BD0;
L_203BD0: ;
    /* 203BD0: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 203BD6: mov ebp, dword ptr [esi + 0x10c] */
    ebp = U32((esi + 0x10Cu), 0);
    /* 203BDC: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 203BDF: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 203BE5: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 203BE8: mov ecx, dword ptr [esi + 0x114] */
    ecx = U32((esi + 0x114u), 0);
    /* 203BEE: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 203BF0: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 203BF3: mov ecx, dword ptr [esi + 0x150] */
    ecx = U32((esi + 0x150u), 0);
    /* 203BF9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 203BFB: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 203BFE: mov ecx, dword ptr [esi + 0x108] */
    ecx = U32((esi + 0x108u), 0);
    /* 203C04: cmp dword ptr [esi + 0x104], ecx */
    (void)lf_sub(&fl, U32((esi + 0x104u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203C0A: je 0x203c1d */
    if (CC_E(fl)) goto L_203C1D;
    /* 203C0C: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 203C0F: mov ecx, dword ptr [esi + 0x108] */
    ecx = U32((esi + 0x108u), 0);
    /* 203C15: mov dword ptr [esi + 0x104], ecx */
    U32((esi + 0x104u), 0) = (uint32_t)(ecx);
    /* 203C1B: jmp 0x203c24 */
    goto L_203C24;
L_203C1D: ;
    /* 203C1D: mov dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x0u);
L_203C24: ;
    /* 203C24: mov ecx, dword ptr [esi + 0x104] */
    ecx = U32((esi + 0x104u), 0);
    /* 203C2A: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 203C2D: mov eax, dword ptr [esi + 0x10c] */
    eax = U32((esi + 0x10Cu), 0);
    /* 203C33: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* 203C39: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203C3B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203C3C: mov dword ptr [esi + 0x10c], eax */
    U32((esi + 0x10Cu), 0) = (uint32_t)(eax);
    /* 203C42: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 203C48: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203C49: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203C4B: jne 0x203c4f */
    if (CC_NE(fl)) goto L_203C4F;
    /* 203C4D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_203C4F: ;
    /* 203C4F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 203C51: mov dword ptr [esi + 0x160], eax */
    U32((esi + 0x160u), 0) = (uint32_t)(eax);
    /* 203C57: jne 0x203bd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_203BD0; }
L_203C5D: ;
    /* 203C5D: mov eax, dword ptr [esi + 0x10c] */
    eax = U32((esi + 0x10Cu), 0);
    /* 203C63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203C65: jne 0x203ca1 */
    if (CC_NE(fl)) goto L_203CA1;
    /* 203C67: cmp dword ptr [esi + 0x100], -1 */
    (void)lf_sub(&fl, U32((esi + 0x100u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203C6E: je 0x203ca1 */
    if (CC_E(fl)) goto L_203CA1;
    /* 203C70: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 203C76: test ah, ah */
    (void)lf_logic(&fl, HI8(eax) & HI8(eax), 0xFFu, 0x80u);
    /* 203C78: jns 0x203ca1 */
    if (CC_NS(fl)) goto L_203CA1;
    /* 203C7A: mov eax, dword ptr [esi + 0x160] */
    eax = U32((esi + 0x160u), 0);
    /* 203C80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203C82: ja 0x203c8a */
    if (CC_A(fl)) goto L_203C8A;
    /* 203C84: mov eax, dword ptr [esi + 0x178] */
    eax = U32((esi + 0x178u), 0);
L_203C8A: ;
    /* 203C8A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203C8B: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 203C8E: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 203C94: mov ecx, dword ptr [eax + edx*4 + 0x10] */
    ecx = U32((eax + edx * 4 + 0x10u), 0);
    /* 203C98: lea eax, [eax + edx*4 + 0x10] */
    eax = (eax + edx * 4 + 0x10u);
    /* 203C9C: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 203C9F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_203CA1: ;
    /* 203CA1: mov edx, dword ptr [esi + 0x1a4] */
    edx = U32((esi + 0x1A4u), 0);
    /* 203CA7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203CA9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203CAB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203CAC: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203CB1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 203CB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203CB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203CB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203CB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203CB9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 203CBA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
