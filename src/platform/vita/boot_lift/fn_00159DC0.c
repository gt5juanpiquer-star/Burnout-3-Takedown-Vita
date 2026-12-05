/* 0x00159DC0 — elevado automáticamente de 369 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011B10(void);
extern void fn_000BFF80(void);
extern void fn_00163FD0(void);
extern void fn_001656E0(void);
typedef uint32_t (*lfs_uint32_t_u_f_f)(uint32_t, float, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

float fn_00159DC0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3316);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_159DC0: ;
    /* 159DC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159DC1: mov ebp, esp */
    ebp = esp;
    /* 159DC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 159DC6: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 159DCC: movss xmm7, dword ptr [0x3b1c44] */
    xm7.u[0] = U32(0x003B1C44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 159DD4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159DD5: mov esi, ecx */
    esi = ecx;
    /* 159DD7: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 159DDA: movss xmm0, dword ptr [eax + 0x960] */
    xm0.u[0] = U32((eax + 0x960u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159DE2: mov al, byte ptr [esi + 0x49] */
    SET_LO8(eax, U8((esi + 0x49u), 0));
    /* 159DE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 159DE7: mulss xmm0, dword ptr [esi + 0x34] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x34u), 0);
    /* 159DEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159DED: jne 0x159e34 */
    if (CC_NE(fl)) goto L_159E34;
    /* 159DEF: mov edi, dword ptr [esi + 0x30] */
    edi = U32((esi + 0x30u), 0);
    /* 159DF2: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 159DF5: call 0x1656e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_f)fn_001656E0)(edi, xm0.f[0], xm1.f[0]);
    /* 159DFA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 159DFC: jne 0x159e08 */
    if (CC_NE(fl)) goto L_159E08;
    /* 159DFE: movss xmm0, dword ptr [0x3f74d4] */
    xm0.u[0] = U32(0x003F74D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159E06: jmp 0x159e1d */
    goto L_159E1D;
L_159E08: ;
    /* 159E08: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 159E0B: movss xmm0, dword ptr [0x3f74dc] */
    xm0.u[0] = U32(0x003F74DCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159E13: jg 0x159e1d */
    if (CC_G(fl)) goto L_159E1D;
    /* 159E15: movss xmm0, dword ptr [0x3f74d8] */
    xm0.u[0] = U32(0x003F74D8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_159E1D: ;
    /* 159E1D: subss xmm0, dword ptr [esi + 0x38] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x38u), 0);
    /* 159E22: mulss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D7Cu, 0);
    /* 159E2A: addss xmm0, dword ptr [esi + 0x38] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x38u), 0);
    /* 159E2F: movss dword ptr [esi + 0x38], xmm0 */
    U32((esi + 0x38u), 0) = xm0.u[0];
L_159E34: ;
    /* 159E34: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 159E37: movss xmm0, dword ptr [esi + 0x38] */
    xm0.u[0] = U32((esi + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159E3C: mulss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xCu), 0);
    /* 159E41: divss xmm0, dword ptr [edx + 0x960] */
    xm0.f[0] = xm0.f[0] / F32((edx + 0x960u), 0);
    /* 159E49: addss xmm0, dword ptr [esi + 0x34] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x34u), 0);
    /* 159E4E: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 159E53: divss xmm7, dword ptr [edx + 0x960] */
    xm7.f[0] = xm7.f[0] / F32((edx + 0x960u), 0);
    /* 159E5B: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 159E5F: comiss xmm0, dword ptr [esi + 0x44] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x44u), 0));
    /* 159E63: movss dword ptr [esp + 0xc], xmm7 */
    P_U32((esp + 0xCu), 0) = xm7.u[0];
    /* 159E69: jbe 0x159e6f */
    if (CC_BE(fl)) goto L_159E6F;
    /* 159E6B: mov byte ptr [esi + 0x48], 1 */
    U8((esi + 0x48u), 0) = (uint8_t)(0x1u);
L_159E6F: ;
    /* 159E6F: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159E74: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159E7C: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 159E80: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 159E83: jbe 0x159f29 */
    if (CC_BE(fl)) goto L_159F29;
    /* 159E89: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* 159E8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159E8D: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 159E91: call 0x163fd0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u)fn_00163FD0)(eax, edx, P_U32(esp, 0));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 4;
    /* 159E96: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 159E99: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 159E9C: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 159EA1: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159EA6: addss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xCu), 0);
    /* 159EAC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159EAD: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 159EB1: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 159EB6: call 0x163fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00163FD0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 159EBB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 159EBE: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 159EC1: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 159EC4: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159EC9: subss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A50u, 0);
    /* 159ED1: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 159ED5: push 0x414eb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x414EB0u;
    /* 159EDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159EDB: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 159EDF: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 159EE4: call 0xbff80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BFF80)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 159EE9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 159EEC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 159EEF: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps((esp + 0x18u), &xm0);
    /* 159EF4: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 159EF8: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps((esp + 0x28u), &xm0);
    /* 159EFD: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 159F01: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps((esp + 0x38u), &xm0);
    /* 159F06: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 159F0A: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 159F0D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 159F10: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 159F14: mov ecx, esi */
    ecx = esi;
    /* 159F16: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 159F1B: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 159F20: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 159F25: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
L_159F29: ;
    /* 159F29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 159F2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 159F2B: mov esp, ebp */
    esp = ebp;
    /* 159F2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 159F2E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
