/* 0x00348BC3 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341653(void);
extern void fn_00348B0C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00348BC3(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8349);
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_348BC3: ;
    /* 348BC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348BC4: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 348BC8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348BC9: mov edi, ecx */
    edi = ecx;
    /* 348BCB: mov eax, dword ptr [edi + 0x29c] */
    eax = U32((edi + 0x29Cu), 0);
    /* 348BD1: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 348BD3: je 0x348ca6 */
    if (CC_E(fl)) goto L_348CA6;
    /* 348BD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348BDA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 348BDC: push 0x3b */
    esp -= 4;
    P_U32(esp, 0) = 0x3Bu;
    /* 348BDE: mov eax, ebx */
    eax = ebx;
    /* 348BE0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 348BE1: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 348BE3: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 348BE6: lea eax, [edx + edx*2] */
    eax = (edx + edx * 2);
    /* 348BE9: lea esi, [edi + eax*8] */
    esi = (edi + eax * 8);
    /* 348BEC: cmp dword ptr [esi], ebx */
    (void)lf_sub(&fl, U32((esi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 348BEE: je 0x348c9d */
    if (CC_E(fl)) goto L_348C9D;
    /* 348BF4: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
    /* 348BF7: mov ecx, esi */
    ecx = esi;
    /* 348BF9: lea eax, [esi + 0x78] */
    eax = (esi + 0x78u);
    /* 348BFC: mov esi, edx */
    esi = edx;
    /* 348BFE: jmp 0x348c0b */
    goto L_348C0B;
L_348C00: ;
    /* 348C00: cmp dword ptr [esi], ebx */
    (void)lf_sub(&fl, U32((esi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 348C02: je 0x348c9d */
    if (CC_E(fl)) goto L_348C9D;
    /* 348C08: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_348C0B: ;
    /* 348C0B: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348C0D: jb 0x348c00 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_348C00; }
    /* 348C0F: cmp dword ptr [esp + 0x14], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348C14: jne 0x348c1d */
    if (CC_NE(fl)) goto L_348C1D;
L_348C16: ;
    /* 348C16: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348C18: jmp 0x348ca5 */
    goto L_348CA5;
L_348C1D: ;
    /* 348C1D: cmp word ptr [ecx + 0x16], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x16u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 348C22: mov esi, ecx */
    esi = ecx;
    /* 348C24: je 0x348c52 */
    if (CC_E(fl)) goto L_348C52;
    /* 348C26: mov esi, edx */
    esi = edx;
    /* 348C28: jmp 0x348c34 */
    goto L_348C34;
L_348C2A: ;
    /* 348C2A: cmp word ptr [esi + 0x16], 0 */
    (void)lf_sub(&fl, U16((esi + 0x16u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 348C2F: je 0x348c38 */
    if (CC_E(fl)) goto L_348C38;
    /* 348C31: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_348C34: ;
    /* 348C34: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348C36: jb 0x348c2a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_348C2A; }
L_348C38: ;
    /* 348C38: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348C3A: jne 0x348c52 */
    if (CC_NE(fl)) goto L_348C52;
    /* 348C3C: mov esi, edx */
    esi = edx;
    /* 348C3E: jmp 0x348c4a */
    goto L_348C4A;
L_348C40: ;
    /* 348C40: cmp word ptr [esi + 0x16], 3 */
    (void)lf_sub(&fl, U16((esi + 0x16u), 0), 0x3u, 0xFFFFu, 0x8000u);
    /* 348C45: jb 0x348c4e */
    if (CC_B(fl)) goto L_348C4E;
    /* 348C47: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_348C4A: ;
    /* 348C4A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348C4C: jb 0x348c40 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_348C40; }
L_348C4E: ;
    /* 348C4E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348C50: je 0x348c16 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_348C16; }
L_348C52: ;
    /* 348C52: cmp dword ptr [esp + 0x14], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 348C57: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 348C59: jne 0x348c97 */
    if (CC_NE(fl)) goto L_348C97;
    /* 348C5B: movzx ax, byte ptr [edi + 0x11] */
    SET_LO16(eax, U8((edi + 0x11u), 0));
    /* 348C60: mov ecx, edi */
    ecx = edi;
    /* 348C62: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 348C65: mov word ptr [esi + 0x16], ax */
    U16((esi + 0x16u), 0) = (uint16_t)(LO16(eax));
    /* 348C69: movzx eax, byte ptr [edi + 0x12] */
    eax = U8((edi + 0x12u), 0);
    /* 348C6D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 348C70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348C71: lea eax, [edi + 0x8a0] */
    eax = (edi + 0x8A0u);
    /* 348C77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348C78: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 348C7D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 348C7F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348C80: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 348C83: push dword ptr [edi + 0x268] */
    { uint32_t lf_v = U32((edi + 0x268u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348C89: mov ecx, edi */
    ecx = edi;
    /* 348C8B: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 348C90: call 0x348b0c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00348B0C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 348C95: jmp 0x348c9d */
    goto L_348C9D;
L_348C97: ;
    /* 348C97: mov word ptr [esi + 0x16], 3 */
    U16((esi + 0x16u), 0) = (uint16_t)(0x3u);
L_348C9D: ;
    /* 348C9D: mov dword ptr [edi + 0x29c], esi */
    U32((edi + 0x29Cu), 0) = (uint32_t)(esi);
    /* 348CA3: mov eax, esi */
    eax = esi;
L_348CA5: ;
    /* 348CA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_348CA6: ;
    /* 348CA6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 348CA7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 348CA8: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
