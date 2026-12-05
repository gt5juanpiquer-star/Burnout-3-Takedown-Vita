/* 0x00227F30 — elevado automáticamente de 705 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002116C0(void);
extern void fn_00228870(void);
extern void fn_00228990(void);
extern void fn_00229160(void);
extern void fn_002292F0(void);
extern void fn_00229540(void);
extern void fn_00229610(void);
extern void fn_00229680(void);
extern void fn_00229770(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00227F30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6066);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 592 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_227F30: ;
    /* 227F30: sub esp, 0x168 */
    esp = lf_sub(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 227F36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F37: mov ebx, dword ptr [esp + 0x170] */
    ebx = P_U32((esp + 0x170u), 0);
    /* 227F3E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 227F40: je 0x2281e4 */
    if (CC_E(fl)) goto L_2281E4;
    /* 227F46: cmp dword ptr [ebx], 0xface */
    (void)lf_sub(&fl, U32((ebx), 0), 0xFACEu, 0xFFFFFFFFu, 0x80000000u);
    /* 227F4C: jne 0x2281e4 */
    if (CC_NE(fl)) goto L_2281E4;
    /* 227F52: cmp byte ptr [ebx + 0xc], 0xb */
    (void)lf_sub(&fl, U8((ebx + 0xCu), 0), 0xBu, 0xFFu, 0x80u);
    /* 227F56: je 0x227f65 */
    if (CC_E(fl)) goto L_227F65;
    /* 227F58: mov eax, 0x17e3 */
    eax = 0x17E3u;
    /* 227F5D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227F5E: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 227F64: ret  */
    goto Lret;
L_227F65: ;
    /* 227F65: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F67: mov esi, dword ptr [esp + 0x17c] */
    esi = P_U32((esp + 0x17Cu), 0);
    /* 227F6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F6F: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 227F72: mov dword ptr [ebx + 0x1c], esi */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 227F75: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 227F77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227F78: call 0x2116c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116C0)(P_U32(esp, 0));
    /* 227F7D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 227F80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227F82: je 0x2280b9 */
    if (CC_E(fl)) goto L_2280B9;
    /* 227F88: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 227F8A: jne 0x227f9c */
    if (CC_NE(fl)) goto L_227F9C;
L_227F8C: ;
    /* 227F8C: mov eax, 0x181a */
    eax = 0x181Au;
L_227F91: ;
    /* 227F91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227F92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227F93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227F94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227F95: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 227F9B: ret  */
    goto Lret;
L_227F9C: ;
    /* 227F9C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 227F9F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227FA1: jne 0x227fb3 */
    if (CC_NE(fl)) goto L_227FB3;
    /* 227FA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227FA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227FA5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227FA6: mov eax, 0x17f2 */
    eax = 0x17F2u;
    /* 227FAB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227FAC: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 227FB2: ret  */
    goto Lret;
L_227FB3: ;
    /* 227FB3: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 227FB6: jne 0x227fc8 */
    if (CC_NE(fl)) goto L_227FC8;
L_227FB8: ;
    /* 227FB8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227FB9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227FBA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227FBB: mov eax, 0x17ed */
    eax = 0x17EDu;
    /* 227FC0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227FC1: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 227FC7: ret  */
    goto Lret;
L_227FC8: ;
    /* 227FC8: mov ax, word ptr [esi + 0xc] */
    SET_LO16(eax, U16((esi + 0xCu), 0));
    /* 227FCC: cmp word ptr [esi + 0xe], ax */
    (void)lf_sub(&fl, U16((esi + 0xEu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 227FD0: jb 0x227fe2 */
    if (CC_B(fl)) goto L_227FE2;
    /* 227FD2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227FD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227FD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227FD5: mov eax, 0x1801 */
    eax = 0x1801u;
    /* 227FDA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227FDB: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 227FE1: ret  */
    goto Lret;
L_227FE2: ;
    /* 227FE2: cmp word ptr [esi + 0x12], ax */
    (void)lf_sub(&fl, U16((esi + 0x12u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 227FE6: jb 0x227ff8 */
    if (CC_B(fl)) goto L_227FF8;
    /* 227FE8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227FE9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227FEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227FEB: mov eax, 0x1806 */
    eax = 0x1806u;
    /* 227FF0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 227FF1: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 227FF7: ret  */
    goto Lret;
L_227FF8: ;
    /* 227FF8: mov al, byte ptr [esi + 0x10] */
    SET_LO8(eax, U8((esi + 0x10u), 0));
    /* 227FFB: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 227FFD: lea ebp, [esi + 0x10] */
    ebp = (esi + 0x10u);
    /* 228000: jbe 0x228012 */
    if (CC_BE(fl)) goto L_228012;
    /* 228002: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228003: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228004: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 228005: mov eax, 0x17f7 */
    eax = 0x17F7u;
    /* 22800A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22800B: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 228011: ret  */
    goto Lret;
L_228012: ;
    /* 228012: cmp byte ptr [esi + 0x14], 7 */
    (void)lf_sub(&fl, U8((esi + 0x14u), 0), 0x7u, 0xFFu, 0x80u);
    /* 228016: jbe 0x228028 */
    if (CC_BE(fl)) goto L_228028;
    /* 228018: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228019: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22801A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22801B: mov eax, 0x17fc */
    eax = 0x17FCu;
    /* 228020: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 228021: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 228027: ret  */
    goto Lret;
L_228028: ;
    /* 228028: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228029: call 0x229770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00229770)(P_U32(esp, 0));
    /* 22802E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 228031: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 228033: je 0x22806f */
    if (CC_E(fl)) goto L_22806F;
    /* 228035: lea ecx, [esp + 0x13] */
    ecx = (esp + 0x13u);
    /* 228039: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22803A: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 22803E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22803F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 228041: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228042: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228043: call 0x229680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00229680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 228048: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22804B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22804D: jne 0x227f91 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_227F91; }
    /* 228053: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 228056: movzx ecx, word ptr [esi + 0xc] */
    ecx = U16((esi + 0xCu), 0);
    /* 22805A: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 22805D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22805E: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 228060: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228061: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228062: lea eax, [esi + 0xe] */
    eax = (esi + 0xEu);
    /* 228065: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228066: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228067: call 0x229610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00229610)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 22806C: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_22806F: ;
    /* 22806F: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 228073: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228074: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 228076: lea ecx, [esp + 0x1b] */
    ecx = (esp + 0x1Bu);
    /* 22807A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22807B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 22807F: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 228087: mov byte ptr [esp + 0x1f], 0 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x0u);
    /* 22808C: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 22808F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228090: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228091: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 228098: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228099: call 0x228870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00228870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48));
    /* 22809E: lea edx, [esp + 0xdc] */
    edx = (esp + 0xDCu);
    /* 2280A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280A6: lea eax, [esp + 0x9c] */
    eax = (esp + 0x9Cu);
    /* 2280AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280AF: call 0x228990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00228990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2280B4: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2280B7: jmp 0x2280ca */
    goto L_2280CA;
L_2280B9: ;
    /* 2280B9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2280BB: je 0x227f8c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_227F8C; }
    /* 2280C1: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2280C4: je 0x227fb8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_227FB8; }
L_2280CA: ;
    /* 2280CA: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2280CC: lea ecx, [esp + 0xc4] */
    ecx = (esp + 0xC4u);
    /* 2280D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280D5: call 0x229160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00229160)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 2280DA: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 2280DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280DF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2280E1: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 2280E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280E6: lea edx, [esi + 4] */
    edx = (esi + 0x4u);
    /* 2280E9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280EB: lea ecx, [esp + 0xdc] */
    ecx = (esp + 0xDCu);
    /* 2280F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280F4: call 0x229540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00229540)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2280F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2280FA: call 0x229770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00229770)(P_U32(esp, 0));
    /* 2280FF: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 228101: movzx eax, al */
    eax = LO8(eax);
    /* 228104: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228105: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228106: call 0x2292f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002292F0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22810B: mov eax, dword ptr [edi + 0x80] */
    eax = U32((edi + 0x80u), 0);
    /* 228111: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 228114: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228116: je 0x2281d7 */
    if (CC_E(fl)) goto L_2281D7;
    /* 22811C: mov eax, dword ptr [esp + 0x184] */
    eax = P_U32((esp + 0x184u), 0);
    /* 228123: fld dword ptr [esp + 0x114] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x114u), 0)));
    /* 22812A: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 22812E: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228130: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 228133: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 228137: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 22813A: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 22813E: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 228142: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 228145: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 228149: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 22814C: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 228150: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 228153: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 228157: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 22815A: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 22815E: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 228161: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 228165: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 228168: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 22816C: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 22816F: mov ecx, dword ptr [esp + 0x74] */
    ecx = P_U32((esp + 0x74u), 0);
    /* 228173: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* 228176: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* 22817A: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 22817D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 228181: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 228184: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 228188: mov dword ptr [eax + 0x34], ecx */
    U32((eax + 0x34u), 0) = (uint32_t)(ecx);
    /* 22818B: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 22818F: add eax, 0x34 */
    eax = lf_add(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 228192: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 228195: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 228199: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 22819C: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 2281A0: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 2281A3: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 2281A7: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 2281AA: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 2281AE: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 2281B1: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 2281B5: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 2281B8: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 2281BC: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2281BF: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 2281C3: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 2281C6: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 2281CA: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 2281CD: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 2281D1: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 2281D4: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
L_2281D7: ;
    /* 2281D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2281D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2281D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2281DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2281DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2281DD: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 2281E3: ret  */
    goto Lret;
L_2281E4: ;
    /* 2281E4: mov eax, 0x17d4 */
    eax = 0x17D4u;
    /* 2281E9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2281EA: add esp, 0x168 */
    esp = lf_add(&fl, esp, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 2281F0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
