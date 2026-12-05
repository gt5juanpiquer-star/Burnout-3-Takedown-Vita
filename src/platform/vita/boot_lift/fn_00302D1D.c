/* 0x00302D1D — elevado automáticamente de 381 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00302624(void);
extern void fn_00304955(void);
extern void fn_00304973(void);
extern void fn_00304991(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00302D1D(uint32_t a_s0)
{
    XB_COV(7480);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_302D1D: ;
    /* 302D1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302D1E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302D1F: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 302D23: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 302D25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302D26: je 0x302e91 */
    if (CC_E(fl)) goto L_302E91;
    /* 302D2C: cmp dword ptr [esi + 0x158], 0 */
    (void)lf_sub(&fl, U32((esi + 0x158u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 302D33: je 0x302e91 */
    if (CC_E(fl)) goto L_302E91;
    /* 302D39: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 302D3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 302D3C: mov ebx, 0x80040004 */
    ebx = 0x80040004u;
L_302D41: ;
    /* 302D41: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 302D47: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 302D49: je 0x302dcf */
    if (CC_E(fl)) goto L_302DCF;
    /* 302D4F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 302D50: je 0x302d60 */
    if (CC_E(fl)) goto L_302D60;
    /* 302D52: call 0x302624 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00302624)(esi);
    /* 302D57: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302D59: je 0x302d41 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_302D41; }
    /* 302D5B: jmp 0x302e94 */
    goto L_302E94;
L_302D60: ;
    /* 302D60: lea eax, [esi + 0x15c] */
    eax = (esi + 0x15Cu);
    /* 302D66: cmp byte ptr [eax], 1 */
    (void)lf_sub(&fl, U8((eax), 0), 0x1u, 0xFFu, 0x80u);
    /* 302D69: jne 0x302d74 */
    if (CC_NE(fl)) goto L_302D74;
    /* 302D6B: mov dword ptr [esi + 0xc8], edi */
    U32((esi + 0xC8u), 0) = (uint32_t)(edi);
    /* 302D71: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_302D74: ;
    /* 302D74: push dword ptr [esi + 0x158] */
    { uint32_t lf_v = U32((esi + 0x158u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302D7A: call 0x304991 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00304991)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 302D7F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 302D82: jne 0x302d8b */
    if (CC_NE(fl)) goto L_302D8B;
    /* 302D84: mov byte ptr [esi + 0x15d], 1 */
    U8((esi + 0x15Du), 0) = (uint8_t)(0x1u);
L_302D8B: ;
    /* 302D8B: mov ecx, 0x80040001 */
    ecx = 0x80040001u;
    /* 302D90: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 302D92: jne 0x302da3 */
    if (CC_NE(fl)) goto L_302DA3;
    /* 302D94: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302D96: mov byte ptr [esi + 0x15d], 1 */
    U8((esi + 0x15Du), 0) = (uint8_t)(0x1u);
    /* 302D9D: mov dword ptr [esi + 0xc8], edi */
    U32((esi + 0xC8u), 0) = (uint32_t)(edi);
L_302DA3: ;
    /* 302DA3: cmp eax, 0x80040002 */
    (void)lf_sub(&fl, eax, 0x80040002u, 0xFFFFFFFFu, 0x80000000u);
    /* 302DA8: jne 0x302e41 */
    if (CC_NE(fl)) goto L_302E41;
    /* 302DAE: push dword ptr [esi + 0x158] */
    { uint32_t lf_v = U32((esi + 0x158u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302DB4: call 0x304955 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00304955)(P_U32(esp, 0)); esp += 4;
    /* 302DB9: mov byte ptr [esi + 0x15d], 1 */
    U8((esi + 0x15Du), 0) = (uint8_t)(0x1u);
    /* 302DC0: mov dword ptr [esi + 0xc8], 8 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x8u);
    /* 302DCA: jmp 0x302d41 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_302D41; }
L_302DCF: ;
    /* 302DCF: mov al, byte ptr [esi + 0x15c] */
    SET_LO8(eax, U8((esi + 0x15Cu), 0));
    /* 302DD5: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 302DD7: jne 0x302de8 */
    if (CC_NE(fl)) goto L_302DE8;
L_302DD9: ;
    /* 302DD9: mov dword ptr [esi + 0xc8], 7 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x7u);
    /* 302DE3: jmp 0x302d41 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_302D41; }
L_302DE8: ;
    /* 302DE8: mov cl, byte ptr [esi + 0x15d] */
    SET_LO8(ecx, U8((esi + 0x15Du), 0));
    /* 302DEE: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 302DF1: je 0x302e00 */
    if (CC_E(fl)) goto L_302E00;
    /* 302DF3: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 302DF5: je 0x302e04 */
    if (CC_E(fl)) goto L_302E04;
    /* 302DF7: cmp byte ptr [esi + 0x15e], 0 */
    (void)lf_sub(&fl, U8((esi + 0x15Eu), 0), 0x0u, 0xFFu, 0x80u);
    /* 302DFE: jne 0x302dd9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_302DD9; }
L_302E00: ;
    /* 302E00: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 302E02: jne 0x302e0d */
    if (CC_NE(fl)) goto L_302E0D;
L_302E04: ;
    /* 302E04: mov byte ptr [esi + 0x15c], 0 */
    U8((esi + 0x15Cu), 0) = (uint8_t)(0x0u);
    /* 302E0B: jmp 0x302e19 */
    goto L_302E19;
L_302E0D: ;
    /* 302E0D: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 302E10: jne 0x302e19 */
    if (CC_NE(fl)) goto L_302E19;
    /* 302E12: mov byte ptr [esi + 0x15d], 0 */
    U8((esi + 0x15Du), 0) = (uint8_t)(0x0u);
L_302E19: ;
    /* 302E19: push dword ptr [esi + 0x158] */
    { uint32_t lf_v = U32((esi + 0x158u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302E1F: mov byte ptr [esi + 0x15e], 1 */
    U8((esi + 0x15Eu), 0) = (uint8_t)(0x1u);
    /* 302E26: call 0x304973 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00304973)(P_U32(esp, 0));
    esp += 4;
    /* 302E2B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302E2D: je 0x302e80 */
    if (CC_E(fl)) goto L_302E80;
    /* 302E2F: cmp eax, 0x80040001 */
    (void)lf_sub(&fl, eax, 0x80040001u, 0xFFFFFFFFu, 0x80000000u);
    /* 302E34: jne 0x302e38 */
    if (CC_NE(fl)) goto L_302E38;
    /* 302E36: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_302E38: ;
    /* 302E38: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302E3A: jge 0x302dd9 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_302DD9; }
    /* 302E3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302E3E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 302E3F: jmp 0x302e94 */
    goto L_302E94;
L_302E41: ;
    /* 302E41: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302E43: jne 0x302e56 */
    if (CC_NE(fl)) goto L_302E56;
    /* 302E45: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 302E48: cmp eax, dword ptr [esi + 0x24] */
    (void)lf_sub(&fl, eax, U32((esi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 302E4B: ja 0x302e5f */
    if (CC_A(fl)) goto L_302E5F;
    /* 302E4D: mov byte ptr [esi + 0x15c], 1 */
    U8((esi + 0x15Cu), 0) = (uint8_t)(0x1u);
    /* 302E54: jmp 0x302e7c */
    goto L_302E7C;
L_302E56: ;
    /* 302E56: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302E58: je 0x302e7c */
    if (CC_E(fl)) goto L_302E7C;
    /* 302E5A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 302E5D: jne 0x302e63 */
    if (CC_NE(fl)) goto L_302E63;
L_302E5F: ;
    /* 302E5F: mov eax, edi */
    eax = edi;
    /* 302E61: jmp 0x302e94 */
    goto L_302E94;
L_302E63: ;
    /* 302E63: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 302E65: je 0x302e7c */
    if (CC_E(fl)) goto L_302E7C;
    /* 302E67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302E69: jge 0x302e76 */
    if (CC_GE(fl)) goto L_302E76;
    /* 302E6B: push dword ptr [esi + 0x158] */
    { uint32_t lf_v = U32((esi + 0x158u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302E71: call 0x304955 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00304955)(P_U32(esp, 0)); esp += 4;
L_302E76: ;
    /* 302E76: mov dword ptr [esi + 0xc8], edi */
    U32((esi + 0xC8u), 0) = (uint32_t)(edi);
L_302E7C: ;
    /* 302E7C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 302E7E: jmp 0x302e94 */
    goto L_302E94;
L_302E80: ;
    /* 302E80: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 302E83: cmp eax, dword ptr [esi + 0x24] */
    (void)lf_sub(&fl, eax, U32((esi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 302E86: ja 0x302e5f */
    if (CC_A(fl)) { XB_PUNTO(); goto L_302E5F; }
    /* 302E88: mov byte ptr [esi + 0x15c], 2 */
    U8((esi + 0x15Cu), 0) = (uint8_t)(0x2u);
    /* 302E8F: jmp 0x302e7c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_302E7C; }
L_302E91: ;
    /* 302E91: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 302E93: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_302E94: ;
    /* 302E94: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 302E95: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 302E96: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 302E97: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
