/* 0x00025C50 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — event reset `FUN_00025AB0 @0x00025AE5`; gate `FUN_00025850 @0x00025890` || | `0x000258BF` | `FUN_00025850` "OnVehicleWrecked" (`vtbl+0x0A4`) | a car wrecks | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv4)(uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_000261B0(void);
extern void fn_0017B080(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00025C50(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1323);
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
L_25C50: ;
    /* 25C50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25C51: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 25C55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25C56: mov esi, dword ptr [ebx + 0x13f4] */
    esi = U32((ebx + 0x13F4u), 0);
    /* 25C5C: mov al, byte ptr [esi + 0x15d6] */
    SET_LO8(eax, U8((esi + 0x15D6u), 0));
    /* 25C62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25C64: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25C65: mov edi, ecx */
    edi = ecx;
    /* 25C67: je 0x25c81 */
    if (CC_E(fl)) goto L_25C81;
    /* 25C69: mov eax, dword ptr [esi + 0x15dc] */
    eax = U32((esi + 0x15DCu), 0);
    /* 25C6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25C71: je 0x25c81 */
    if (CC_E(fl)) goto L_25C81;
    /* 25C73: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 25C75: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 25C77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25C78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25C79: call dword ptr [edx + 0x100] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv4, U32((edx + 0x100u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 25C7F: jmp 0x25c90 */
    goto L_25C90;
L_25C81: ;
    /* 25C81: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 25C83: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 25C85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25C87: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25C88: mov ecx, edi */
    ecx = edi;
    /* 25C8A: call dword ptr [eax + 0x100] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0x100u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_25C90: ;
    /* 25C90: mov eax, dword ptr [esi + 0x16c8] */
    eax = U32((esi + 0x16C8u), 0);
    /* 25C96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25C98: je 0x25cc4 */
    if (CC_E(fl)) goto L_25CC4;
    /* 25C9A: movss xmm0, dword ptr [esi + 0x16c4] */
    xm0.u[0] = U32((esi + 0x16C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25CA2: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 25CA9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 25CAA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 25CAD: jp 0x25cc4 */
    if (CC_P(fl)) goto L_25CC4;
    /* 25CAF: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 25CB5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25CB7: jne 0x25cc4 */
    if (CC_NE(fl)) goto L_25CC4;
    /* 25CB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25CBB: mov eax, esi */
    eax = esi;
    /* 25CBD: mov ecx, edi */
    ecx = edi;
    /* 25CBF: call 0x261b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u)fn_000261B0)(eax, ecx, P_U32(esp, 0));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    esp += 4;
L_25CC4: ;
    /* 25CC4: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 25CCA: mov eax, dword ptr [ecx + 0x1348] */
    eax = U32((ecx + 0x1348u), 0);
    /* 25CD0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25CD2: je 0x25cd9 */
    if (CC_E(fl)) goto L_25CD9;
    /* 25CD4: call 0x17b080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017B080)(eax);
L_25CD9: ;
    /* 25CD9: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 25CDF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25CE1: jne 0x25d27 */
    if (CC_NE(fl)) goto L_25D27;
    /* 25CE3: mov edx, dword ptr [esi + 0x27d0] */
    edx = U32((esi + 0x27D0u), 0);
    /* 25CE9: mov cl, byte ptr [edx + edi + 0x68] */
    SET_LO8(ecx, U8((edx + edi + 0x68u), 0));
    /* 25CED: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 25CEF: lea eax, [edx + edi + 0x68] */
    eax = (edx + edi + 0x68u);
    /* 25CF3: je 0x25d27 */
    if (CC_E(fl)) goto L_25D27;
    /* 25CF5: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 25CF8: mov ecx, dword ptr [0x73a574] */
    ecx = U32(0x0073A574u, 0);
    /* 25CFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25D00: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25D02: jle 0x25d27 */
    if (CC_LE(fl)) goto L_25D27;
    /* 25D04: mov ecx, 0x741938 */
    ecx = 0x741938u;
    /* 25D09: lea esp, [esp] */
    esp = (esp);
L_25D10: ;
    /* 25D10: mov dword ptr [ecx], 2 */
    U32((ecx), 0) = (uint32_t)(0x2u);
    /* 25D16: mov edx, dword ptr [0x73a574] */
    edx = U32(0x0073A574u, 0);
    /* 25D1C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25D1D: add ecx, 0x2470 */
    ecx = lf_add(&fl, ecx, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 25D23: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25D25: jl 0x25d10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25D10; }
L_25D27: ;
    /* 25D27: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25D28: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25D29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25D2A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
