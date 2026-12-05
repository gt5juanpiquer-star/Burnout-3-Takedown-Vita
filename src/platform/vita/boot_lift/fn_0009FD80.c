/* 0x0009FD80 — elevado automáticamente de 414 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000FC190(void);
extern void fn_001048E0(void);
extern void fn_00104B20(void);
extern void fn_00104B90(void);
extern void fn_00242AF0(void);
extern void fn_00242B00(void);
extern void fn_00242B10(void);
extern void fn_00242B20(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009FD80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2288);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_9FD80: ;
    /* 9FD80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FD81: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* 9FD86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FD87: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FD88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FD89: movsx esi, byte ptr [0x4af105] */
    esi = SX8(U8(0x004AF105u, 0));
    /* 9FD90: imul esi, esi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9FD96: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9FD98: add esi, 0x4aeae4 */
    esi = lf_add(&fl, esi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FD9E: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FDA1: mov byte ptr [esp + 0x12], 0 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x0u);
    /* 9FDA6: je 0x9fdc1 */
    if (CC_E(fl)) goto L_9FDC1;
    /* 9FDA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FDA9: call 0x242af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00242AF0)(P_U32(esp, 0));
    /* 9FDAE: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDB1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDB4: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 9FDB6: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 9FDBA: jne 0x9fde6 */
    if (CC_NE(fl)) goto L_9FDE6;
    /* 9FDBC: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
L_9FDC1: ;
    /* 9FDC1: cmp dword ptr [0x57bfd0], ebp */
    (void)lf_sub(&fl, U32(0x0057BFD0u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDC7: jne 0x9fe38 */
    if (CC_NE(fl)) goto L_9FE38;
    /* 9FDC9: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDCB: je 0x9fe38 */
    if (CC_E(fl)) goto L_9FE38;
    /* 9FDCD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9FDCF: push 0x73706b72 */
    esp -= 4;
    P_U32(esp, 0) = 0x73706B72u;
    /* 9FDD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FDD5: call 0x242b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242B20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 9FDDA: mov dword ptr [0x57bfd0], 1 */
    U32(0x0057BFD0u, 0) = (uint32_t)(0x1u);
    /* 9FDE4: jmp 0x9fe35 */
    goto L_9FE35;
L_9FDE6: ;
    /* 9FDE6: mov ecx, dword ptr [0x57bfd0] */
    ecx = U32(0x0057BFD0u, 0);
    /* 9FDEC: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDEE: je 0x9fe38 */
    if (CC_E(fl)) goto L_9FE38;
    /* 9FDF0: cmp dword ptr [0x57bfd4], ebp */
    (void)lf_sub(&fl, U32(0x0057BFD4u, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDF6: jne 0x9fe38 */
    if (CC_NE(fl)) goto L_9FE38;
    /* 9FDF8: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* 9FDFD: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9FDFF: je 0x9fe38 */
    if (CC_E(fl)) goto L_9FE38;
    /* 9FE01: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FE04: jne 0x9fe23 */
    if (CC_NE(fl)) goto L_9FE23;
    /* 9FE06: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 9FE08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FE09: call 0x242b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242B10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 9FE0E: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* 9FE13: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 9FE15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FE16: call 0x242b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242B00)(P_U32(esp, 0), P_U32(esp, 4));
    /* 9FE1B: mov eax, dword ptr [0x57bee8] */
    eax = U32(0x0057BEE8u, 0);
    /* 9FE20: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_9FE23: ;
    /* 9FE23: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FE24: push 0x73706b72 */
    esp -= 4;
    P_U32(esp, 0) = 0x73706B72u;
    /* 9FE29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FE2A: call 0x242b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242B20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 9FE2F: mov dword ptr [0x57bfd0], ebp */
    U32(0x0057BFD0u, 0) = (uint32_t)(ebp);
L_9FE35: ;
    /* 9FE35: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_9FE38: ;
    /* 9FE38: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 9FE3C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FE3D: push 0x9fd50 */
    esp -= 4;
    P_U32(esp, 0) = 0x9FD50u;
    /* 9FE42: mov edi, 0x573cdc */
    edi = 0x573CDCu;
    /* 9FE47: call 0x104b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00104B90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9FE4C: cmp word ptr [esi + 0x72], bp */
    (void)lf_sub(&fl, U16((esi + 0x72u), 0), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 9FE50: je 0x9fe5d */
    if (CC_E(fl)) goto L_9FE5D;
    /* 9FE52: mov eax, edi */
    eax = edi;
    /* 9FE54: call 0x104b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104B20)(eax);
    /* 9FE59: mov word ptr [esi + 0x72], bp */
    U16((esi + 0x72u), 0) = (uint16_t)(LO16(ebp));
L_9FE5D: ;
    /* 9FE5D: mov ebx, dword ptr [0x572d58] */
    ebx = U32(0x00572D58u, 0);
    /* 9FE63: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9FE65: jle 0x9ff19 */
    if (CC_LE(fl)) goto L_9FF19;
    /* 9FE6B: jmp 0x9fe70 */
    goto L_9FE70;
L_9FE70: ;
    /* 9FE70: mov edi, dword ptr [ebp*4 + 0x572d38] */
    edi = U32((ebp * 4 + 0x572D38u), 0);
    /* 9FE77: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9FE79: je 0x9fef4 */
    if (CC_E(fl)) goto L_9FEF4;
    /* 9FE7B: mov al, byte ptr [edi + 0xc6c] */
    SET_LO8(eax, U8((edi + 0xC6Cu), 0));
    /* 9FE81: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 9FE83: je 0x9fe99 */
    if (CC_E(fl)) goto L_9FE99;
    /* 9FE85: mov cl, byte ptr [edi + 0xc7c] */
    SET_LO8(ecx, U8((edi + 0xC7Cu), 0));
    /* 9FE8B: and al, 0xfe */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFEu, 0xFFu, 0x80u));
    /* 9FE8D: mov byte ptr [edi + 0xc6c], al */
    U8((edi + 0xC6Cu), 0) = (uint8_t)(LO8(eax));
    /* 9FE93: mov byte ptr [edi + 0x4e8], cl */
    U8((edi + 0x4E8u), 0) = (uint8_t)(LO8(ecx));
L_9FE99: ;
    /* 9FE99: mov al, byte ptr [edi + 0x4b0] */
    SET_LO8(eax, U8((edi + 0x4B0u), 0));
    /* 9FE9F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FEA1: je 0x9fef4 */
    if (CC_E(fl)) goto L_9FEF4;
    /* 9FEA3: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 9FEA7: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9FEAF: subss xmm0, dword ptr [edx + 0x139c] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0x139Cu), 0);
    /* 9FEB7: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 9FEBE: jb 0x9fef4 */
    if (CC_B(fl)) goto L_9FEF4;
    /* 9FEC0: mov esi, 0x573cdc */
    esi = 0x573CDCu;
    /* 9FEC5: call 0x1048e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001048E0)(esi);
    /* 9FECA: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FECD: ja 0x9feef */
    if (CC_A(fl)) goto L_9FEEF;
    /* 9FECF: jmp dword ptr [eax*4 + 0x9ff24] */
    switch (eax) {
    case 0: goto L_9FED6;
    case 1: goto L_9FED6;
    case 2: goto L_9FEDE;
    case 3: goto L_9FED6;
    case 4: goto L_9FEDA;
    case 5: goto L_9FEE2;
    default: goto Lret;
    }
L_9FED6: ;
    /* 9FED6: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 9FED8: jmp 0x9fee4 */
    goto L_9FEE4;
L_9FEDA: ;
    /* 9FEDA: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* 9FEDC: jmp 0x9fee4 */
    goto L_9FEE4;
L_9FEDE: ;
    /* 9FEDE: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 9FEE0: jmp 0x9fee4 */
    goto L_9FEE4;
L_9FEE2: ;
    /* 9FEE2: mov dl, 2 */
    SET_LO8(edx, 0x2u);
L_9FEE4: ;
    /* 9FEE4: lea eax, [edi + 0xc58] */
    eax = (edi + 0xC58u);
    /* 9FEEA: call 0xfc190 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000FC190)(eax, edx);      /* EAXT: fn_000FC190 no escribe EAX en x86 (17-nov) */
L_9FEEF: ;
    /* 9FEEF: mov byte ptr [esp + 0x12], 1 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x1u);
L_9FEF4: ;
    /* 9FEF4: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9FEF5: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9FEF7: jl 0x9fe70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9FE70; }
    /* 9FEFD: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 9FF01: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FF03: je 0x9ff19 */
    if (CC_E(fl)) goto L_9FF19;
    /* 9FF05: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 9FF09: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9FF11: movss dword ptr [eax + 0x139c], xmm0 */
    U32((eax + 0x139Cu), 0) = xm0.u[0];
L_9FF19: ;
    /* 9FF19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FF1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FF1B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FF1C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9FF1D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 9FF1E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
