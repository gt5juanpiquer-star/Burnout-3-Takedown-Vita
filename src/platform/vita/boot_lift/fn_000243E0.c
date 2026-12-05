/* 0x000243E0 — elevado automáticamente de 185 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
extern float xb_xm0_ret;
extern void fn_0001B5B0(void);
extern void fn_0001D3D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000243E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1299);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_243E0: ;
    /* 243E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243E1: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 243E7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 243E9: je 0x24495 */
    if (CC_E(fl)) goto L_24495;
    /* 243EF: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 243F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243F2: call dword ptr [eax + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((eax + 0xB0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 243F8: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 243FC: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 243FE: mov eax, 0x44d9e0 */
    eax = 0x44D9E0u;
    /* 24403: call 0x1b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0001B5B0)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 24408: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2440D: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 24412: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 24418: je 0x24494 */
    if (CC_E(fl)) goto L_24494;
    /* 2441A: cmp ecx, 0x4d50b4 */
    (void)lf_sub(&fl, ecx, 0x4D50B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24420: je 0x24494 */
    if (CC_E(fl)) goto L_24494;
    /* 24422: cmp ecx, 0x4d510c */
    (void)lf_sub(&fl, ecx, 0x4D510Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24428: je 0x24494 */
    if (CC_E(fl)) goto L_24494;
    /* 2442A: cmp ecx, 0x4d51bc */
    (void)lf_sub(&fl, ecx, 0x4D51BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24430: je 0x24494 */
    if (CC_E(fl)) goto L_24494;
    /* 24432: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24433: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 24437: mov eax, dword ptr [ebp + 0x1920] */
    eax = U32((ebp + 0x1920u), 0);
    /* 2443D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2443F: jne 0x24493 */
    if (CC_NE(fl)) goto L_24493;
    /* 24441: mov eax, dword ptr [ebp + 0x27d0] */
    eax = U32((ebp + 0x27D0u), 0);
    /* 24447: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24449: jne 0x24493 */
    if (CC_NE(fl)) goto L_24493;
    /* 2444B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2444C: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 2444E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_24450: ;
    /* 24450: mov al, byte ptr [edi + 0x44d9e0] */
    SET_LO8(eax, U8((edi + 0x44D9E0u), 0));
    /* 24456: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24458: jne 0x2446e */
    if (CC_NE(fl)) goto L_2446E;
    /* 2445A: mov edx, esi */
    edx = esi;
    /* 2445C: call 0x1d3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0001D3D0)(edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 24461: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24463: je 0x2446e */
    if (CC_E(fl)) goto L_2446E;
    /* 24465: mov byte ptr [edi + 0x44d9e0], 1 */
    U8((edi + 0x44D9E0u), 0) = (uint8_t)(0x1u);
    /* 2446C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_2446E: ;
    /* 2446E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2446F: cmp edi, 0x14 */
    (void)lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 24472: jl 0x24450 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24450; }
    /* 24474: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 24476: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24477: je 0x24493 */
    if (CC_E(fl)) goto L_24493;
    /* 24479: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 24481: mov dword ptr [ebp + 0x1334], 0x91 */
    U32((ebp + 0x1334u), 0) = (uint32_t)(0x91u);
    /* 2448B: movss dword ptr [ebp + 0x1338], xmm0 */
    U32((ebp + 0x1338u), 0) = xm0.u[0];
L_24493: ;
    /* 24493: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_24494: ;
    /* 24494: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24495: ;
    /* 24495: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24496: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
