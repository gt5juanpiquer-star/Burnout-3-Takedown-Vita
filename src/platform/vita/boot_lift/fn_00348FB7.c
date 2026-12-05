/* 0x00348FB7 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00340FFB(void);
extern void fn_00341ADC(void);
extern void fn_00348153(void);
extern void fn_003489AA(void);
extern void fn_00348D5E(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00348FB7(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8353);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_348FB7: ;
    /* 348FB7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348FB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348FB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348FBA: mov ebx, ecx */
    ebx = ecx;
    /* 348FBC: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 348FC2: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 348FC6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 348FC8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348FC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348FCA: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 348FCD: call 0x3489aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003489AA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 348FD2: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 348FD6: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 348FD9: jne 0x348ff4 */
    if (CC_NE(fl)) goto L_348FF4;
    /* 348FDB: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 348FDE: and eax, 0xfffffff9 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 348FE1: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 348FE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348FE5: mov ecx, ebx */
    ecx = ebx;
    /* 348FE7: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 348FEA: call 0x340ffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00340FFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 348FEF: jmp 0x34907f */
    goto L_34907F;
L_348FF4: ;
    /* 348FF4: cmp eax, 0x6488 */
    (void)lf_sub(&fl, eax, 0x6488u, 0xFFFFFFFFu, 0x80000000u);
    /* 348FF9: je 0x34904b */
    if (CC_E(fl)) goto L_34904B;
    /* 348FFB: cmp eax, 0x133c */
    (void)lf_sub(&fl, eax, 0x133Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 349000: je 0x34904b */
    if (CC_E(fl)) goto L_34904B;
    /* 349002: cmp eax, 0x6388 */
    (void)lf_sub(&fl, eax, 0x6388u, 0xFFFFFFFFu, 0x80000000u);
    /* 349007: je 0x34904b */
    if (CC_E(fl)) goto L_34904B;
    /* 349009: cmp eax, 0x123c */
    (void)lf_sub(&fl, eax, 0x123Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34900E: je 0x34904b */
    if (CC_E(fl)) goto L_34904B;
    /* 349010: cmp eax, 0x608 */
    (void)lf_sub(&fl, eax, 0x608u, 0xFFFFFFFFu, 0x80000000u);
    /* 349015: jne 0x349021 */
    if (CC_NE(fl)) goto L_349021;
    /* 349017: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349018: mov ecx, ebx */
    ecx = ebx;
    /* 34901A: call 0x348d5e */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00348D5E)(ecx, P_U32(esp, 0)); esp += 4;
    /* 34901F: jmp 0x34907f */
    goto L_34907F;
L_349021: ;
    /* 349021: cmp dword ptr [ebx + 0x8b4], edi */
    (void)lf_sub(&fl, U32((ebx + 0x8B4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349027: je 0x34907f */
    if (CC_E(fl)) goto L_34907F;
    /* 349029: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 34902C: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 349030: shr eax, 0x13 */
    eax = lf_shr(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 349033: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 349036: lea eax, [ecx + eax*8 + 0xe] */
    eax = (ecx + eax * 8 + 0xEu);
    /* 34903A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34903B: mov ecx, esi */
    ecx = esi;
    /* 34903D: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 349042: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349043: call dword ptr [ebx + 0x8b4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ebx + 0x8B4u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 349049: jmp 0x34907f */
    goto L_34907F;
L_34904B: ;
    /* 34904B: movzx edi, word ptr [esi + 4] */
    edi = U16((esi + 0x4u), 0);
    /* 34904F: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 349052: jb 0x34907f */
    if (CC_B(fl)) goto L_34907F;
    /* 349054: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 349056: mov ax, word ptr [ecx + 4] */
    SET_LO16(eax, U16((ecx + 0x4u), 0));
    /* 34905A: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 34905C: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 34905E: movzx eax, dx */
    eax = LO16(edx);
    /* 349061: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 349064: cmp byte ptr [ecx], 0x11 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x11u, 0xFFu, 0x80u);
    /* 349067: jne 0x34907f */
    if (CC_NE(fl)) goto L_34907F;
    /* 349069: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34906B: ja 0x34907f */
    if (CC_A(fl)) goto L_34907F;
    /* 34906D: jae 0x349073 */
    if (CC_AE(fl)) goto L_349073;
    /* 34906F: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
L_349073: ;
    /* 349073: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349077: mov ecx, ebx */
    ecx = ebx;
    /* 349079: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34907A: call 0x348153 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00348153)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_34907F: ;
    /* 34907F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349080: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349081: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349082: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
