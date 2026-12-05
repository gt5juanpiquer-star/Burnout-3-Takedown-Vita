/* 0x00321870 — elevado automáticamente de 148 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0032A5F8(void);
extern void fn_0032A69F(void);
extern void fn_0032B5B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00321870(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7691);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321870: ;
    /* 321870: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 321874: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321875: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321876: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321878: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32187A: cmp dword ptr [eax + 0x58], ebp */
    (void)lf_sub(&fl, U32((eax + 0x58u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32187D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32187E: mov esi, ecx */
    esi = ecx;
    /* 321880: je 0x3218fe */
    if (CC_E(fl)) goto L_3218FE;
    /* 321882: mov dword ptr [eax + 0x58], ebp */
    U32((eax + 0x58u), 0) = (uint32_t)(ebp);
    /* 321885: mov eax, dword ptr [esi + 0x14d4] */
    eax = U32((esi + 0x14D4u), 0);
    /* 32188B: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 32188D: je 0x3218c1 */
    if (CC_E(fl)) goto L_3218C1;
    /* 32188F: mov ecx, dword ptr [esi + 0x14d8] */
    ecx = U32((esi + 0x14D8u), 0);
    /* 321895: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 321897: je 0x3218c1 */
    if (CC_E(fl)) goto L_3218C1;
    /* 321899: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32189A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32189B: mov ecx, esi */
    ecx = esi;
    /* 32189D: call 0x32b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B5B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3218A2: mov ebx, eax */
    ebx = eax;
    /* 3218A4: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3218A6: jl 0x3218c1 */
    if (CC_L(fl)) goto L_3218C1;
    /* 3218A8: mov dword ptr [esi + 0x14d4], ebp */
    U32((esi + 0x14D4u), 0) = (uint32_t)(ebp);
L_3218AE: ;
    /* 3218AE: push dword ptr [esi + 0x14d8] */
    { uint32_t lf_v = U32((esi + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3218B4: mov ecx, esi */
    ecx = esi;
    /* 3218B6: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3218BB: mov ebx, eax */
    ebx = eax;
    /* 3218BD: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3218BF: je 0x3218ae */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3218AE; }
L_3218C1: ;
    /* 3218C1: mov eax, dword ptr [esi + 0x14d4] */
    eax = U32((esi + 0x14D4u), 0);
    /* 3218C7: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3218C9: je 0x3218d9 */
    if (CC_E(fl)) goto L_3218D9;
    /* 3218CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3218CC: mov ecx, esi */
    ecx = esi;
    /* 3218CE: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 3218D3: mov dword ptr [esi + 0x14d4], ebp */
    U32((esi + 0x14D4u), 0) = (uint32_t)(ebp);
L_3218D9: ;
    /* 3218D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3218DA: lea edi, [esi + 0x14d8] */
    edi = (esi + 0x14D8u);
    /* 3218E0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3218E2: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3218E4: je 0x3218f0 */
    if (CC_E(fl)) goto L_3218F0;
    /* 3218E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3218E7: mov ecx, esi */
    ecx = esi;
    /* 3218E9: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3218EE: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
L_3218F0: ;
    /* 3218F0: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3218F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3218F3: jge 0x3218fe */
    if (CC_GE(fl)) goto L_3218FE;
    /* 3218F5: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3218F7: mov ecx, esi */
    ecx = esi;
    /* 3218F9: call 0x32a5f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032A5F8)(ecx, P_U32(esp, 0));
    esp += 4;
L_3218FE: ;
    /* 3218FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3218FF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 321900: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 321901: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
