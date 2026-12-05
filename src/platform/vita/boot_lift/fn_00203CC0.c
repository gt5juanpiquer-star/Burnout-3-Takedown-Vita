/* 0x00203CC0 — elevado automáticamente de 2765 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_001DF270(void);
extern void fn_001FCD30(void);
extern void fn_001FCD80(void);
extern void fn_001FD340(void);
extern void fn_001FD5C0(void);
extern void fn_001FD610(void);
extern void fn_001FE630(void);
extern void fn_001FE790(void);
extern void fn_00202850(void);
extern void fn_00202A20(void);
extern void fn_00203370(void);
extern void fn_00203430(void);
extern void fn_00203810(void);
extern void fn_002038A0(void);
extern void fn_00209EE0(void);
extern void fn_00209FA0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00203CC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5365);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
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
    esp = lf_base + 560 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_203CC0: ;
    /* 203CC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203CC1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203CC2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203CC3: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 203CC7: test byte ptr [esi + 0x1a0], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x1A0u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 203CCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203CCF: je 0x203de3 */
    if (CC_E(fl)) goto L_203DE3;
    /* 203CD5: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 203CDB: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 203CE1: mov edx, dword ptr [esi + 0x1a4] */
    edx = U32((esi + 0x1A4u), 0);
    /* 203CE7: mov edi, dword ptr [eax + 0x20] */
    edi = U32((eax + 0x20u), 0);
    /* 203CEA: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203CED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203CEE: and ecx, 0xffffffef */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203CF1: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 203CF7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203CF8: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 203CFD: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 203D03: test ah, 0x40 */
    (void)lf_logic(&fl, HI8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 203D06: je 0x203d1d */
    if (CC_E(fl)) goto L_203D1D;
    /* 203D08: mov eax, dword ptr [esi + 0x1a4] */
    eax = U32((esi + 0x1A4u), 0);
    /* 203D0E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203D10: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203D12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203D13: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 203D18: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203D19: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203D1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203D1B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203D1C: ret  */
    goto Lret;
L_203D1D: ;
    /* 203D1D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 203D21: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 203D23: je 0x203da6 */
    if (CC_E(fl)) goto L_203DA6;
    /* 203D29: mov ebp, 0x12 */
    ebp = 0x12u;
    /* 203D2E: mov edi, edi */
    edi = edi;
L_203D30: ;
    /* 203D30: mov ecx, dword ptr [esi + 0x164] */
    ecx = U32((esi + 0x164u), 0);
    /* 203D36: mov eax, dword ptr [esi + 0x15c] */
    eax = U32((esi + 0x15Cu), 0);
    /* 203D3C: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 203D3F: test byte ptr [eax + ecx*4 + 0x10], 0x10 */
    (void)lf_logic(&fl, U8((eax + ecx * 4 + 0x10u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 203D44: mov ecx, dword ptr [esi + 0x164] */
    ecx = U32((esi + 0x164u), 0);
    /* 203D4A: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 203D4D: je 0x203d81 */
    if (CC_E(fl)) goto L_203D81;
    /* 203D4F: mov dword ptr [eax + ecx*4 + 0x10], ebp */
    U32((eax + ecx * 4 + 0x10u), 0) = (uint32_t)(ebp);
    /* 203D53: mov eax, dword ptr [esi + 0x17c] */
    eax = U32((esi + 0x17Cu), 0);
    /* 203D59: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203D5B: je 0x203d89 */
    if (CC_E(fl)) goto L_203D89;
    /* 203D5D: cmp dword ptr [esi + 0x100], ebx */
    (void)lf_sub(&fl, U32((esi + 0x100u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 203D63: je 0x203d89 */
    if (CC_E(fl)) goto L_203D89;
    /* 203D65: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 203D6B: mov ecx, dword ptr [esi + 0x15c] */
    ecx = U32((esi + 0x15Cu), 0);
    /* 203D71: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 203D74: lea eax, [ecx + eax*4 + 0x10] */
    eax = (ecx + eax * 4 + 0x10u);
    /* 203D78: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 203D7A: or ecx, 4 */
    ecx = lf_logic(&fl, ecx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 203D7D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 203D7F: jmp 0x203d89 */
    goto L_203D89;
L_203D81: ;
    /* 203D81: mov dword ptr [eax + ecx*4 + 0x10], 2 */
    U32((eax + ecx * 4 + 0x10u), 0) = (uint32_t)(0x2u);
L_203D89: ;
    /* 203D89: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 203D8F: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* 203D95: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 203D96: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 203D98: jne 0x203d9c */
    if (CC_NE(fl)) goto L_203D9C;
    /* 203D9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_203D9C: ;
    /* 203D9C: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 203D9E: mov dword ptr [esi + 0x164], eax */
    U32((esi + 0x164u), 0) = (uint32_t)(eax);
    /* 203DA4: jne 0x203d30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_203D30; }
L_203DA6: ;
    /* 203DA6: mov edx, dword ptr [esi + 0x1a4] */
    edx = U32((esi + 0x1A4u), 0);
    /* 203DAC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 203DAE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 203DB0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203DB1: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_203DB6: ;
    /* 203DB6: test dword ptr [esi + 0x1a0], 0x40000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 203DC0: je 0x204741 */
    if (CC_E(fl)) goto L_204741;
    /* 203DC6: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 203DCB: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 203DCE: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 203DD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203DD2: call dword ptr [eax + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x28u), 0))(P_U32(esp, 0));
    /* 203DD5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 203DD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203DD9: mov dword ptr [esi + 0x1a8], eax */
    U32((esi + 0x1A8u), 0) = (uint32_t)(eax);
    /* 203DDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203DE0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203DE1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203DE2: ret  */
    goto Lret;
L_203DE3: ;
    /* 203DE3: test byte ptr [esi + 0x1a0], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x1A0u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 203DEA: je 0x203dfd */
    if (CC_E(fl)) goto L_203DFD;
    /* 203DEC: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 203DF2: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203DF5: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 203DFB: jmp 0x203db6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_203DB6; }
L_203DFD: ;
    /* 203DFD: test byte ptr [esi + 0x1a0], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x1A0u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 203E04: je 0x203e93 */
    if (CC_E(fl)) goto L_203E93;
    /* 203E0A: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 203E10: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 203E14: and ecx, 0xffffffdf */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFDFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203E17: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 203E1A: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 203E20: jne 0x203e49 */
    if (CC_NE(fl)) goto L_203E49;
    /* 203E22: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 203E28: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203E2A: je 0x2046c4 */
    if (CC_E(fl)) goto L_2046C4;
    /* 203E30: mov edx, dword ptr [esi + 0x128] */
    edx = U32((esi + 0x128u), 0);
    /* 203E36: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203E37: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 203E39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203E3A: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 203E3C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 203E3F: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 203E44: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203E45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203E46: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203E47: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203E48: ret  */
    goto Lret;
L_203E49: ;
    /* 203E49: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 203E4F: mov edx, dword ptr [esi + 0x94] */
    edx = U32((esi + 0x94u), 0);
    /* 203E55: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 203E58: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 203E5E: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 203E64: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203E65: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 203E6A: lea eax, [esi + 0x94] */
    eax = (esi + 0x94u);
    /* 203E70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203E71: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 203E74: or ecx, 0x80 */
    ecx = lf_logic(&fl, ecx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 203E7A: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 203E80: lea ecx, [esi + 0x28] */
    ecx = (esi + 0x28u);
    /* 203E83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203E84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203E85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203E86: call 0x1fd5c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FD5C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 203E8B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 203E8E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203E8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203E90: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203E91: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203E92: ret  */
    goto Lret;
L_203E93: ;
    /* 203E93: mov al, byte ptr [esi + 0x1a0] */
    SET_LO8(eax, U8((esi + 0x1A0u), 0));
    /* 203E99: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 203E9B: jns 0x203f68 */
    if (CC_NS(fl)) goto L_203F68;
    /* 203EA1: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 203EA7: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 203EAB: and ecx, 0xffffff7f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 203EB1: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 203EB4: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 203EBA: je 0x203f3f */
    if (CC_E(fl)) goto L_203F3F;
    /* 203EC0: mov eax, dword ptr [esi + 0x94] */
    eax = U32((esi + 0x94u), 0);
    /* 203EC6: cmp eax, 0x80e */
    (void)lf_sub(&fl, eax, 0x80Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 203ECB: lea ecx, [esi + 0x94] */
    ecx = (esi + 0x94u);
    /* 203ED1: je 0x203eda */
    if (CC_E(fl)) goto L_203EDA;
    /* 203ED3: cmp eax, 0x80d */
    (void)lf_sub(&fl, eax, 0x80Du, 0xFFFFFFFFu, 0x80000000u);
    /* 203ED8: jne 0x203f3f */
    if (CC_NE(fl)) goto L_203F3F;
L_203EDA: ;
    /* 203EDA: cmp eax, 0x80d */
    (void)lf_sub(&fl, eax, 0x80Du, 0xFFFFFFFFu, 0x80000000u);
    /* 203EDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203EE0: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 203EE5: jne 0x203f13 */
    if (CC_NE(fl)) goto L_203F13;
    /* 203EE7: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 203EED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203EEE: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 203EF1: push 0x80e */
    esp -= 4;
    P_U32(esp, 0) = 0x80Eu;
    /* 203EF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203EF7: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 203EF9: or edx, 0x80 */
    edx = lf_logic(&fl, edx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 203EFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203F00: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 203F06: call 0x1fd5c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FD5C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 203F0B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 203F0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203F0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203F10: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203F11: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203F12: ret  */
    goto Lret;
L_203F13: ;
    /* 203F13: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 203F19: or ecx, 0x100 */
    ecx = lf_logic(&fl, ecx | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 203F1F: lea edx, [esi + 0x130] */
    edx = (esi + 0x130u);
    /* 203F25: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 203F27: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 203F2D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203F2E: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 203F31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203F32: call 0x1fd340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FD340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 203F37: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 203F3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203F3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203F3C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203F3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203F3E: ret  */
    goto Lret;
L_203F3F: ;
    /* 203F3F: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 203F45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203F47: je 0x2046c4 */
    if (CC_E(fl)) goto L_2046C4;
    /* 203F4D: mov ecx, dword ptr [esi + 0x128] */
    ecx = U32((esi + 0x128u), 0);
    /* 203F53: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203F54: or edx, 1 */
    edx = lf_logic(&fl, edx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 203F57: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203F58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203F59: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 203F5B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 203F5E: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 203F63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203F64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203F65: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203F66: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203F67: ret  */
    goto Lret;
L_203F68: ;
    /* 203F68: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 203F6E: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 203F71: je 0x20404d */
    if (CC_E(fl)) goto L_20404D;
    /* 203F77: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 203F7D: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 203F81: and edx, 0xfffffeff */
    edx = lf_logic(&fl, edx & 0xFFFFFEFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203F87: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 203F89: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 203F8C: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 203F92: jne 0x203fbb */
    if (CC_NE(fl)) goto L_203FBB;
    /* 203F94: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 203F9A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203F9C: je 0x2046c4 */
    if (CC_E(fl)) goto L_2046C4;
    /* 203FA2: mov ecx, dword ptr [esi + 0x128] */
    ecx = U32((esi + 0x128u), 0);
    /* 203FA8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203FA9: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 203FAB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203FAC: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 203FAE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 203FB1: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 203FB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203FB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 203FB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 203FB9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 203FBA: ret  */
    goto Lret;
L_203FBB: ;
    /* 203FBB: mov eax, dword ptr [esi + 0x148] */
    eax = U32((esi + 0x148u), 0);
    /* 203FC1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203FC3: jne 0x203fe9 */
    if (CC_NE(fl)) goto L_203FE9;
    /* 203FC5: mov eax, dword ptr [esi + 0x144] */
    eax = U32((esi + 0x144u), 0);
    /* 203FCB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203FCD: jne 0x203fe9 */
    if (CC_NE(fl)) goto L_203FE9;
    /* 203FCF: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 203FD5: mov edi, dword ptr [esi + 0x130] */
    edi = U32((esi + 0x130u), 0);
    /* 203FDB: or edx, 0x200 */
    edx = lf_logic(&fl, edx | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 203FE1: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 203FE7: jmp 0x204015 */
    goto L_204015;
L_203FE9: ;
    /* 203FE9: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* 203FEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203FF1: je 0x203ff8 */
    if (CC_E(fl)) goto L_203FF8;
    /* 203FF3: mov edi, 0x10 */
    edi = 0x10u;
L_203FF8: ;
    /* 203FF8: mov eax, dword ptr [esi + 0x140] */
    eax = U32((esi + 0x140u), 0);
    /* 203FFE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204000: je 0x204004 */
    if (CC_E(fl)) goto L_204004;
    /* 204002: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_204004: ;
    /* 204004: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 20400A: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20400F: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
L_204015: ;
    /* 204015: mov ecx, dword ptr [esi + 0x120] */
    ecx = U32((esi + 0x120u), 0);
    /* 20401B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20401C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20401D: call dword ptr [esi + 0x118] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x118u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 204023: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204026: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204028: mov dword ptr [esi + 0x12c], eax */
    U32((esi + 0x12Cu), 0) = (uint32_t)(eax);
    /* 20402E: je 0x2046a9 */
    if (CC_E(fl)) goto L_2046A9;
    /* 204034: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204035: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 20403A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20403B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20403C: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20403F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204040: call 0x1fd340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FD340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 204045: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 204048: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204049: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20404A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20404B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20404C: ret  */
    goto Lret;
L_20404D: ;
    /* 20404D: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 204053: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 204056: je 0x2041e8 */
    if (CC_E(fl)) goto L_2041E8;
    /* 20405C: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 204062: and eax, 0xffffefff */
    eax = lf_logic(&fl, eax & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 204067: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 20406D: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 204071: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 204073: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 204075: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204077: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204079: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20407C: jne 0x2040be */
    if (CC_NE(fl)) goto L_2040BE;
    /* 20407E: mov ecx, dword ptr [esi + 0x120] */
    ecx = U32((esi + 0x120u), 0);
    /* 204084: mov edx, dword ptr [esi + 0x12c] */
    edx = U32((esi + 0x12Cu), 0);
    /* 20408A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20408B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20408C: call dword ptr [esi + 0x11c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x11Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 204092: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 204098: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20409B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20409D: mov dword ptr [esi + 0x12c], ebx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 2040A3: je 0x2040b4 */
    if (CC_E(fl)) goto L_2040B4;
    /* 2040A5: mov ecx, dword ptr [esi + 0x128] */
    ecx = U32((esi + 0x128u), 0);
    /* 2040AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2040AC: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2040AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2040AF: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2040B1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2040B4: ;
    /* 2040B4: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 2040B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2040BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2040BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2040BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2040BD: ret  */
    goto Lret;
L_2040BE: ;
    /* 2040BE: mov eax, dword ptr [esi + 0x138] */
    eax = U32((esi + 0x138u), 0);
    /* 2040C4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2040C6: je 0x2040ce */
    if (CC_E(fl)) goto L_2040CE;
    /* 2040C8: mov ecx, dword ptr [esi + 0x12c] */
    ecx = U32((esi + 0x12Cu), 0);
L_2040CE: ;
    /* 2040CE: cmp dword ptr [esi + 0x140], ebx */
    (void)lf_sub(&fl, U32((esi + 0x140u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2040D4: je 0x2040de */
    if (CC_E(fl)) goto L_2040DE;
    /* 2040D6: mov edi, dword ptr [esi + 0x12c] */
    edi = U32((esi + 0x12Cu), 0);
    /* 2040DC: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_2040DE: ;
    /* 2040DE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2040E0: je 0x2040ff */
    if (CC_E(fl)) goto L_2040FF;
    /* 2040E2: mov eax, dword ptr [esi + 0x144] */
    eax = U32((esi + 0x144u), 0);
    /* 2040E8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2040EA: je 0x2040ff */
    if (CC_E(fl)) goto L_2040FF;
    /* 2040EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2040ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2040EE: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2040F3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2040F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2040F8: jne 0x2040ff */
    if (CC_NE(fl)) goto L_2040FF;
    /* 2040FA: mov ebp, 1 */
    ebp = 0x1u;
L_2040FF: ;
    /* 2040FF: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 204101: je 0x204121 */
    if (CC_E(fl)) goto L_204121;
    /* 204103: mov eax, dword ptr [esi + 0x148] */
    eax = U32((esi + 0x148u), 0);
    /* 204109: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20410B: je 0x204121 */
    if (CC_E(fl)) goto L_204121;
    /* 20410D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20410E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20410F: call dword ptr [0x759774] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759774u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 204115: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204118: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20411A: jne 0x204121 */
    if (CC_NE(fl)) goto L_204121;
    /* 20411C: mov ebp, 1 */
    ebp = 0x1u;
L_204121: ;
    /* 204121: mov edx, dword ptr [esi + 0x120] */
    edx = U32((esi + 0x120u), 0);
    /* 204127: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 20412D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20412E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20412F: call dword ptr [esi + 0x11c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x11Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 204135: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204138: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20413A: mov dword ptr [esi + 0x12c], ebx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(ebx);
    /* 204140: je 0x204194 */
    if (CC_E(fl)) goto L_204194;
    /* 204142: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 204148: lea edx, [esi + 0x144] */
    edx = (esi + 0x144u);
    /* 20414E: or ecx, 0x100 */
    ecx = lf_logic(&fl, ecx | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 204154: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204155: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 20415B: call 0x1fe790 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FE790)(P_U32(esp, 0));
    /* 204160: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204163: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204164: lea edi, [esi + 0x28] */
    edi = (esi + 0x28u);
    /* 204167: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 20416C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20416D: call 0x1fcd80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FCD80)(P_U32(esp, 0));
    /* 204172: mov ebp, dword ptr [esi + 0x138] */
    ebp = U32((esi + 0x138u), 0);
    /* 204178: mov ebx, dword ptr [esi + 0x140] */
    ebx = U32((esi + 0x140u), 0);
    /* 20417E: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204180: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204183: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 204185: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204186: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204187: call 0x1fcd30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FCD30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 20418C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_20418F: ;
    /* 20418F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204190: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204191: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204192: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204193: ret  */
    goto Lret;
L_204194: ;
    /* 204194: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 20419A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20419B: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20419E: lea edi, [esi + 0x28] */
    edi = (esi + 0x28u);
    /* 2041A1: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 2041A6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2041A7: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 2041AD: mov dword ptr [esi + 0x94], 0x80d */
    U32((esi + 0x94u), 0) = (uint32_t)(0x80Du);
    /* 2041B7: call 0x1fcd80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FCD80)(P_U32(esp, 0));
    /* 2041BC: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 2041C2: mov ebp, dword ptr [esi + 0x138] */
    ebp = U32((esi + 0x138u), 0);
    /* 2041C8: mov ebx, dword ptr [esi + 0x140] */
    ebx = U32((esi + 0x140u), 0);
    /* 2041CE: sub ecx, ebp */
    ecx = lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2041D0: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2041D2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2041D5: lea edx, [eax + ecx - 0x14] */
    edx = (eax + ecx + 0xFFFFFFECu);
    /* 2041D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2041DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2041DB: call 0x1fcd30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FCD30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2041E0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2041E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2041E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2041E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2041E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2041E7: ret  */
    goto Lret;
L_2041E8: ;
    /* 2041E8: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 2041EE: test ah, 2 */
    (void)lf_logic(&fl, HI8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2041F1: je 0x2042cf */
    if (CC_E(fl)) goto L_2042CF;
    /* 2041F7: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 2041FD: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 204201: and eax, 0xfffffdff */
    eax = lf_logic(&fl, eax & 0xFFFFFDFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 204206: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204209: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 20420F: jne 0x204234 */
    if (CC_NE(fl)) goto L_204234;
    /* 204211: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 204217: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204219: je 0x20422a */
    if (CC_E(fl)) goto L_20422A;
    /* 20421B: mov ecx, dword ptr [esi + 0x128] */
    ecx = U32((esi + 0x128u), 0);
    /* 204221: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204222: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 204224: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204225: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204227: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_20422A: ;
    /* 20422A: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 20422F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204230: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204231: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204232: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204233: ret  */
    goto Lret;
L_204234: ;
    /* 204234: mov edx, dword ptr [esi + 0x12c] */
    edx = U32((esi + 0x12Cu), 0);
    /* 20423A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20423B: call 0x209fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00209FA0)(P_U32(esp, 0));
    /* 204240: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204243: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204245: jne 0x20428d */
    if (CC_NE(fl)) goto L_20428D;
    /* 204247: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 20424D: mov ecx, dword ptr [esi + 0x12c] */
    ecx = U32((esi + 0x12Cu), 0);
    /* 204253: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204254: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204255: call dword ptr [esi + 0x11c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x11Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 20425B: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 204261: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204264: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204266: mov dword ptr [esi + 0x12c], 0 */
    U32((esi + 0x12Cu), 0) = (uint32_t)(0x0u);
    /* 204270: je 0x204283 */
    if (CC_E(fl)) goto L_204283;
    /* 204272: mov edx, dword ptr [esi + 0x128] */
    edx = U32((esi + 0x128u), 0);
    /* 204278: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204279: or edi, 1 */
    edi = lf_logic(&fl, edi | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20427C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20427D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20427E: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204280: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_204283: ;
    /* 204283: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 204288: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204289: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20428A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20428B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20428C: ret  */
    goto Lret;
L_20428D: ;
    /* 20428D: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 204293: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204294: or eax, 0x400 */
    eax = lf_logic(&fl, eax | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 204299: lea edi, [esi + 0x28] */
    edi = (esi + 0x28u);
    /* 20429C: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 2042A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2042A2: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 2042A8: call 0x1fcd80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FCD80)(P_U32(esp, 0));
    /* 2042AD: mov ecx, dword ptr [esi + 0x98] */
    ecx = U32((esi + 0x98u), 0);
    /* 2042B3: sub ecx, dword ptr [esi + 0x130] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x130u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2042B9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2042BC: lea edx, [eax + ecx - 0x14] */
    edx = (eax + ecx + 0xFFFFFFECu);
    /* 2042C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2042C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2042C2: call 0x1fcd30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FCD30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2042C7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2042CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2042CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2042CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2042CD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2042CE: ret  */
    goto Lret;
L_2042CF: ;
    /* 2042CF: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 2042D5: test ah, 4 */
    (void)lf_logic(&fl, HI8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2042D8: je 0x20436a */
    if (CC_E(fl)) goto L_20436A;
    /* 2042DE: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 2042E4: and eax, 0xfffffbff */
    eax = lf_logic(&fl, eax & 0xFFFFFBFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2042E9: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 2042EF: cmp dword ptr [esp + 0x1c], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2042F4: jne 0x20433a */
    if (CC_NE(fl)) goto L_20433A;
    /* 2042F6: mov ecx, dword ptr [esi + 0x120] */
    ecx = U32((esi + 0x120u), 0);
    /* 2042FC: mov edx, dword ptr [esi + 0x12c] */
    edx = U32((esi + 0x12Cu), 0);
    /* 204302: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204303: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204304: call dword ptr [esi + 0x11c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x11Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 20430A: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 204310: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204313: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204315: mov dword ptr [esi + 0x12c], 0 */
    U32((esi + 0x12Cu), 0) = (uint32_t)(0x0u);
    /* 20431F: je 0x204330 */
    if (CC_E(fl)) goto L_204330;
    /* 204321: mov ecx, dword ptr [esi + 0x128] */
    ecx = U32((esi + 0x128u), 0);
    /* 204327: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204328: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 20432A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20432B: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20432D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_204330: ;
    /* 204330: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 204335: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204336: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204337: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204338: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204339: ret  */
    goto Lret;
L_20433A: ;
    /* 20433A: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 204340: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204341: or edx, 0x800 */
    edx = lf_logic(&fl, edx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 204347: lea eax, [esi + 0x94] */
    eax = (esi + 0x94u);
    /* 20434D: push 0x203cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x203CC0u;
    /* 204352: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 204358: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204359: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20435C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20435D: call 0x1fd610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FD610)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 204362: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 204365: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204366: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204367: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204368: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204369: ret  */
    goto Lret;
L_20436A: ;
    /* 20436A: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 204370: test ah, 8 */
    (void)lf_logic(&fl, HI8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 204373: je 0x2046ce */
    if (CC_E(fl)) goto L_2046CE;
    /* 204379: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 20437F: mov eax, dword ptr [esi + 0x12c] */
    eax = U32((esi + 0x12Cu), 0);
    /* 204385: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 204389: mov edi, dword ptr [eax + 0x20] */
    edi = U32((eax + 0x20u), 0);
    /* 20438C: and ecx, 0xfffff7ff */
    ecx = lf_logic(&fl, ecx & 0xFFFFF7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 204392: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204395: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 20439B: je 0x20468e */
    if (CC_E(fl)) goto L_20468E;
    /* 2043A1: cmp dword ptr [esi + 0x94], 0x80f */
    (void)lf_sub(&fl, U32((esi + 0x94u), 0), 0x80Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2043AB: jne 0x20468e */
    if (CC_NE(fl)) goto L_20468E;
    /* 2043B1: mov eax, dword ptr [esi + 0x158] */
    eax = U32((esi + 0x158u), 0);
    /* 2043B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2043B9: lea ebx, [esi + 0x158] */
    ebx = (esi + 0x158u);
    /* 2043BF: jne 0x20442f */
    if (CC_NE(fl)) goto L_20442F;
    /* 2043C1: mov eax, dword ptr [esi + 0x174] */
    eax = U32((esi + 0x174u), 0);
    /* 2043C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2043C9: jne 0x2043f6 */
    if (CC_NE(fl)) goto L_2043F6;
    /* 2043CB: mov eax, dword ptr [esi + 0x198] */
    eax = U32((esi + 0x198u), 0);
    /* 2043D1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2043D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2043D5: jne 0x2043dc */
    if (CC_NE(fl)) goto L_2043DC;
    /* 2043D7: mov eax, 2 */
    eax = 0x2u;
L_2043DC: ;
    /* 2043DC: mov edx, dword ptr [esi + 0x15c] */
    edx = U32((esi + 0x15Cu), 0);
    /* 2043E2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2043E4: jne 0x2043eb */
    if (CC_NE(fl)) goto L_2043EB;
    /* 2043E6: mov ecx, 0x38 */
    ecx = 0x38u;
L_2043EB: ;
    /* 2043EB: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2043ED: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2043F0: mov dword ptr [esi + 0x174], ecx */
    U32((esi + 0x174u), 0) = (uint32_t)(ecx);
L_2043F6: ;
    /* 2043F6: mov eax, dword ptr [esi + 0x174] */
    eax = U32((esi + 0x174u), 0);
    /* 2043FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2043FD: mov ecx, esi */
    ecx = esi;
    /* 2043FF: call 0x203810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00203810)(eax, ecx, P_U32(esp, 0));
    /* 204404: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204407: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204409: jne 0x20442f */
    if (CC_NE(fl)) goto L_20442F;
    /* 20440B: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 204411: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204413: je 0x20418f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20418F; }
    /* 204419: mov edx, dword ptr [esi + 0x128] */
    edx = U32((esi + 0x128u), 0);
    /* 20441F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204420: or ebp, 1 */
    ebp = lf_logic(&fl, ebp | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 204423: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204424: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204425: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204427: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20442A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20442B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20442C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20442D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20442E: ret  */
    goto Lret;
L_20442F: ;
    /* 20442F: mov eax, dword ptr [esi + 0x184] */
    eax = U32((esi + 0x184u), 0);
    /* 204435: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204437: ja 0x204443 */
    if (CC_A(fl)) goto L_204443;
    /* 204439: mov ecx, dword ptr [esi + 0x190] */
    ecx = U32((esi + 0x190u), 0);
    /* 20443F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 204441: jbe 0x2044a6 */
    if (CC_BE(fl)) goto L_2044A6;
L_204443: ;
    /* 204443: mov edx, dword ptr [esi + 0x17c] */
    edx = U32((esi + 0x17Cu), 0);
    /* 204449: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20444B: lea ecx, [esi + 0x17c] */
    ecx = (esi + 0x17Cu);
    /* 204451: jne 0x2044a6 */
    if (CC_NE(fl)) goto L_2044A6;
    /* 204453: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204455: jne 0x20446d */
    if (CC_NE(fl)) goto L_20446D;
    /* 204457: mov eax, dword ptr [esi + 0x190] */
    eax = U32((esi + 0x190u), 0);
    /* 20445D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20445F: jbe 0x20446d */
    if (CC_BE(fl)) goto L_20446D;
    /* 204461: lea edx, [edi + 0x14] */
    edx = (edi + 0x14u);
    /* 204464: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 204467: mov dword ptr [esi + 0x184], edx */
    U32((esi + 0x184u), 0) = (uint32_t)(edx);
L_20446D: ;
    /* 20446D: mov eax, dword ptr [esi + 0x184] */
    eax = U32((esi + 0x184u), 0);
    /* 204473: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204474: mov ecx, esi */
    ecx = esi;
    /* 204476: call 0x203810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00203810)(eax, ecx, P_U32(esp, 0));
    /* 20447B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20447E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204480: jne 0x2044a6 */
    if (CC_NE(fl)) goto L_2044A6;
    /* 204482: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 204488: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20448A: je 0x20418f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20418F; }
    /* 204490: mov ecx, dword ptr [esi + 0x128] */
    ecx = U32((esi + 0x128u), 0);
    /* 204496: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204497: or ebp, 1 */
    ebp = lf_logic(&fl, ebp | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20449A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20449B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20449C: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20449E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2044A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2044A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2044A3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2044A4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2044A5: ret  */
    goto Lret;
L_2044A6: ;
    /* 2044A6: mov eax, dword ptr [esi + 0x194] */
    eax = U32((esi + 0x194u), 0);
    /* 2044AC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2044AE: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2044B1: mov eax, dword ptr [esi + 0x174] */
    eax = U32((esi + 0x174u), 0);
    /* 2044B7: jne 0x2044cd */
    if (CC_NE(fl)) goto L_2044CD;
    /* 2044B9: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2044BB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2044BD: mov dword ptr [esi + 0x178], eax */
    U32((esi + 0x178u), 0) = (uint32_t)(eax);
    /* 2044C3: mov eax, dword ptr [esi + 0x184] */
    eax = U32((esi + 0x184u), 0);
    /* 2044C9: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2044CB: jmp 0x2044e5 */
    goto L_2044E5;
L_2044CD: ;
    /* 2044CD: lea ecx, [edi + 0x38] */
    ecx = (edi + 0x38u);
    /* 2044D0: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2044D2: lea ecx, [edi + 0x14] */
    ecx = (edi + 0x14u);
    /* 2044D5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2044D7: mov dword ptr [esi + 0x178], eax */
    U32((esi + 0x178u), 0) = (uint32_t)(eax);
    /* 2044DD: mov eax, dword ptr [esi + 0x184] */
    eax = U32((esi + 0x184u), 0);
    /* 2044E3: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
L_2044E5: ;
    /* 2044E5: mov edx, dword ptr [esi + 0x15c] */
    edx = U32((esi + 0x15Cu), 0);
    /* 2044EB: mov dword ptr [esi + 0x190], eax */
    U32((esi + 0x190u), 0) = (uint32_t)(eax);
    /* 2044F1: mov eax, dword ptr [esi + 0x178] */
    eax = U32((esi + 0x178u), 0);
    /* 2044F7: mov ecx, eax */
    ecx = eax;
    /* 2044F9: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2044FC: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2044FE: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204500: mov dword ptr [esi + 0x174], ecx */
    U32((esi + 0x174u), 0) = (uint32_t)(ecx);
    /* 204506: jne 0x204512 */
    if (CC_NE(fl)) goto L_204512;
    /* 204508: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 20450A: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20450C: mov dword ptr [esi + 0x15c], edx */
    U32((esi + 0x15Cu), 0) = (uint32_t)(edx);
L_204512: ;
    /* 204512: mov edx, dword ptr [esi + 0x15c] */
    edx = U32((esi + 0x15Cu), 0);
    /* 204518: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 20451B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20451E: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 204521: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 204523: mov dword ptr [esi + 0x1b0], eax */
    U32((esi + 0x1B0u), 0) = (uint32_t)(eax);
    /* 204529: mov eax, dword ptr [esi + 0x190] */
    eax = U32((esi + 0x190u), 0);
    /* 20452F: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 204532: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204534: mov dword ptr [esi + 0x1ac], ecx */
    U32((esi + 0x1ACu), 0) = (uint32_t)(ecx);
    /* 20453A: mov dword ptr [esi + 0x184], eax */
    U32((esi + 0x184u), 0) = (uint32_t)(eax);
    /* 204540: jne 0x204564 */
    if (CC_NE(fl)) goto L_204564;
    /* 204542: test byte ptr [esi + 0x1a0], 2 */
    (void)lf_logic(&fl, U8((esi + 0x1A0u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 204549: jne 0x20455e */
    if (CC_NE(fl)) goto L_20455E;
    /* 20454B: mov eax, dword ptr [esi + 0x17c] */
    eax = U32((esi + 0x17Cu), 0);
    /* 204551: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204553: je 0x20455e */
    if (CC_E(fl)) goto L_20455E;
    /* 204555: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204556: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 20455B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_20455E: ;
    /* 20455E: mov dword ptr [esi + 0x17c], ebp */
    U32((esi + 0x17Cu), 0) = (uint32_t)(ebp);
L_204564: ;
    /* 204564: mov eax, dword ptr [esi + 0x17c] */
    eax = U32((esi + 0x17Cu), 0);
    /* 20456A: add eax, dword ptr [esi + 0x184] */
    eax = lf_add(&fl, eax, U32((esi + 0x184u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 204570: mov dword ptr [esi + 0x180], eax */
    U32((esi + 0x180u), 0) = (uint32_t)(eax);
    /* 204576: cmp dword ptr [esi + 0x19c], ebp */
    (void)lf_sub(&fl, U32((esi + 0x19Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20457C: mov edx, 1 */
    edx = 0x1u;
    /* 204581: jne 0x20459b */
    if (CC_NE(fl)) goto L_20459B;
    /* 204583: mov eax, dword ptr [esi + 0x178] */
    eax = U32((esi + 0x178u), 0);
    /* 204589: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20458B: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20458D: mov dword ptr [esi + 0x19c], eax */
    U32((esi + 0x19Cu), 0) = (uint32_t)(eax);
    /* 204593: jne 0x20459b */
    if (CC_NE(fl)) goto L_20459B;
    /* 204595: mov dword ptr [esi + 0x19c], edx */
    U32((esi + 0x19Cu), 0) = (uint32_t)(edx);
L_20459B: ;
    /* 20459B: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* 2045A1: cmp dword ptr [esi + 0x19c], ecx */
    (void)lf_sub(&fl, U32((esi + 0x19Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2045A7: jb 0x2045af */
    if (CC_B(fl)) goto L_2045AF;
    /* 2045A9: mov dword ptr [esi + 0x19c], ecx */
    U32((esi + 0x19Cu), 0) = (uint32_t)(ecx);
L_2045AF: ;
    /* 2045AF: cmp dword ptr [esi + 0x198], ebp */
    (void)lf_sub(&fl, U32((esi + 0x198u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2045B5: jne 0x2045dd */
    if (CC_NE(fl)) goto L_2045DD;
    /* 2045B7: mov eax, ecx */
    eax = ecx;
    /* 2045B9: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2045BB: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2045BD: mov dword ptr [esi + 0x198], eax */
    U32((esi + 0x198u), 0) = (uint32_t)(eax);
    /* 2045C3: jne 0x2045cb */
    if (CC_NE(fl)) goto L_2045CB;
    /* 2045C5: mov dword ptr [esi + 0x198], edx */
    U32((esi + 0x198u), 0) = (uint32_t)(edx);
L_2045CB: ;
    /* 2045CB: mov eax, dword ptr [esi + 0x198] */
    eax = U32((esi + 0x198u), 0);
    /* 2045D1: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2045D3: jne 0x2045d7 */
    if (CC_NE(fl)) goto L_2045D7;
    /* 2045D5: mov eax, edx */
    eax = edx;
L_2045D7: ;
    /* 2045D7: mov dword ptr [esi + 0x198], eax */
    U32((esi + 0x198u), 0) = (uint32_t)(eax);
L_2045DD: ;
    /* 2045DD: cmp dword ptr [esi + 0x198], ecx */
    (void)lf_sub(&fl, U32((esi + 0x198u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2045E3: jb 0x2045eb */
    if (CC_B(fl)) goto L_2045EB;
    /* 2045E5: mov dword ptr [esi + 0x198], ecx */
    U32((esi + 0x198u), 0) = (uint32_t)(ecx);
L_2045EB: ;
    /* 2045EB: mov ecx, dword ptr [esi + 0x190] */
    ecx = U32((esi + 0x190u), 0);
    /* 2045F1: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2045F3: jbe 0x20461a */
    if (CC_BE(fl)) goto L_20461A;
    /* 2045F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2045F7: jmp 0x204600 */
    goto L_204600;
L_204600: ;
    /* 204600: mov edi, dword ptr [esi + 0x180] */
    edi = U32((esi + 0x180u), 0);
    /* 204606: mov dword ptr [eax + edi + 0xc], ebp */
    U32((eax + edi + 0xCu), 0) = (uint32_t)(ebp);
    /* 20460A: mov edi, dword ptr [esi + 0x180] */
    edi = U32((esi + 0x180u), 0);
    /* 204610: mov dword ptr [eax + edi + 0x10], edx */
    U32((eax + edi + 0x10u), 0) = (uint32_t)(edx);
    /* 204614: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 204617: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204618: jne 0x204600 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_204600; }
L_20461A: ;
    /* 20461A: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* 204620: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204622: jbe 0x204653 */
    if (CC_BE(fl)) goto L_204653;
    /* 204624: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204626: jmp 0x204630 */
    goto L_204630;
L_204630: ;
    /* 204630: mov edi, dword ptr [esi + 0x1b0] */
    edi = U32((esi + 0x1B0u), 0);
    /* 204636: mov dword ptr [eax + edi], ebp */
    U32((eax + edi), 0) = (uint32_t)(ebp);
    /* 204639: mov edi, dword ptr [esi + 0x15c] */
    edi = U32((esi + 0x15Cu), 0);
    /* 20463F: mov dword ptr [eax + edi + 0xc], ebp */
    U32((eax + edi + 0xCu), 0) = (uint32_t)(ebp);
    /* 204643: mov edi, dword ptr [esi + 0x15c] */
    edi = U32((esi + 0x15Cu), 0);
    /* 204649: mov dword ptr [eax + edi + 0x10], edx */
    U32((eax + edi + 0x10u), 0) = (uint32_t)(edx);
    /* 20464D: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 204650: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204651: jne 0x204630 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_204630; }
L_204653: ;
    /* 204653: mov ecx, dword ptr [esi + 0x12c] */
    ecx = U32((esi + 0x12Cu), 0);
    /* 204659: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 20465C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20465D: mov dword ptr [esi + 0x150], eax */
    U32((esi + 0x150u), 0) = (uint32_t)(eax);
    /* 204663: mov dword ptr [esi + 0x154], eax */
    U32((esi + 0x154u), 0) = (uint32_t)(eax);
    /* 204669: call 0x203370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00203370)(P_U32(esp, 0));
    /* 20466E: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 204674: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204677: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204678: or edx, 0x100000 */
    edx = lf_logic(&fl, edx | 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20467E: mov dword ptr [esi + 0x100], eax */
    U32((esi + 0x100u), 0) = (uint32_t)(eax);
    /* 204684: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 20468A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20468B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20468C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20468D: ret  */
    goto Lret;
L_20468E: ;
    /* 20468E: mov ecx, dword ptr [esi + 0x120] */
    ecx = U32((esi + 0x120u), 0);
    /* 204694: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204695: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204696: call dword ptr [esi + 0x11c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x11Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 20469C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20469F: mov dword ptr [esi + 0x12c], 0 */
    U32((esi + 0x12Cu), 0) = (uint32_t)(0x0u);
L_2046A9: ;
    /* 2046A9: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 2046AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2046B1: je 0x2046c4 */
    if (CC_E(fl)) goto L_2046C4;
    /* 2046B3: mov edx, dword ptr [esi + 0x128] */
    edx = U32((esi + 0x128u), 0);
    /* 2046B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2046BA: or ebp, 1 */
    ebp = lf_logic(&fl, ebp | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2046BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2046BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2046BF: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2046C1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2046C4: ;
    /* 2046C4: call 0x202850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202850)(esi);
    /* 2046C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2046CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2046CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2046CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2046CD: ret  */
    goto Lret;
L_2046CE: ;
    /* 2046CE: test dword ptr [esi + 0x1a0], 0x100000 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2046D8: je 0x203db6 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_203DB6; }
    /* 2046DE: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 2046E4: and eax, 0xffefffff */
    eax = lf_logic(&fl, eax & 0xFFEFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2046E9: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 2046EF: mov ecx, dword ptr [esi + 0x1a0] */
    ecx = U32((esi + 0x1A0u), 0);
    /* 2046F5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2046F7: or ecx, 0x10000 */
    ecx = lf_logic(&fl, ecx | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2046FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2046FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204700: mov dword ptr [esi + 0x1a0], ecx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(ecx);
    /* 204706: call 0x203430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00203430)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20470B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20470C: call 0x2038a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002038A0)(P_U32(esp, 0));
    /* 204711: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 204717: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20471A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20471C: je 0x20418f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20418F; }
    /* 204722: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 204726: mov edx, dword ptr [esi + 0x128] */
    edx = U32((esi + 0x128u), 0);
    /* 20472C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20472E: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204731: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 204734: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204735: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204736: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204737: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204739: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20473C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20473D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20473E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20473F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204740: ret  */
    goto Lret;
L_204741: ;
    /* 204741: mov dx, word ptr [esi + 0xa6] */
    SET_LO16(edx, U16((esi + 0xA6u), 0));
    /* 204748: cmp dx, word ptr [esi + 0xa8] */
    (void)lf_sub(&fl, LO16(edx), U16((esi + 0xA8u), 0), 0xFFFFu, 0x8000u);
    /* 20474F: jne 0x204769 */
    if (CC_NE(fl)) goto L_204769;
    /* 204751: cmp word ptr [esi + 0xaa], 0 */
    (void)lf_sub(&fl, U16((esi + 0xAAu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 204759: jne 0x204769 */
    if (CC_NE(fl)) goto L_204769;
    /* 20475B: mov eax, dword ptr [esi + 0xfc] */
    eax = U32((esi + 0xFCu), 0);
    /* 204761: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204763: je 0x20418f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20418F; }
L_204769: ;
    /* 204769: mov eax, dword ptr [esi + 0xfc] */
    eax = U32((esi + 0xFCu), 0);
    /* 20476F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204771: jne 0x204791 */
    if (CC_NE(fl)) goto L_204791;
    /* 204773: lea eax, [esi + 0xec] */
    eax = (esi + 0xECu);
    /* 204779: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20477A: lea ecx, [esi + 0xa0] */
    ecx = (esi + 0xA0u);
    /* 204780: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204781: call 0x209ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00209EE0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204786: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204789: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20478B: je 0x20418f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20418F; }
L_204791: ;
    /* 204791: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204792: mov eax, esi */
    eax = esi;
    /* 204794: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204795: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204796: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204797: jmp 0x202a20 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202A20)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
