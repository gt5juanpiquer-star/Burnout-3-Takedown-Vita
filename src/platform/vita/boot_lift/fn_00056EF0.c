/* 0x00056EF0 — elevado automáticamente de 188 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00056EF0(uint32_t a_s0)
{
    XB_COV(1662);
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_56EF0: ;
    /* 56EF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56EF1: mov ebp, esp */
    ebp = esp;
    /* 56EF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 56EF6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 56EF9: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56F01: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56F02: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 56F05: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 56F08: mov dl, byte ptr [eax + 0x31] */
    SET_LO8(edx, U8((eax + 0x31u), 0));
    /* 56F0B: movss xmm0, dword ptr [esi + 0x150] */
    xm0.u[0] = U32((esi + 0x150u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56F13: subss xmm0, dword ptr [esi + 0x154] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x154u), 0);
    /* 56F1B: mov cl, 3 */
    SET_LO8(ecx, 0x3u);
    /* 56F1D: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 56F1F: je 0x56f38 */
    if (CC_E(fl)) goto L_56F38;
    /* 56F21: mov byte ptr [eax + 0x31], cl */
    U8((eax + 0x31u), 0) = (uint8_t)(LO8(ecx));
    /* 56F24: movss dword ptr [eax + 0x2c], xmm2 */
    U32((eax + 0x2Cu), 0) = xm2.u[0];
    /* 56F29: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 56F2D: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 56F31: mov dword ptr [eax + 0x3c], 0x5c580 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x5C580u);
L_56F38: ;
    /* 56F38: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 56F3B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 56F3F: movss dword ptr [eax + 0x2c], xmm1 */
    U32((eax + 0x2Cu), 0) = xm1.u[0];
    /* 56F44: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 56F47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 56F49: je 0x56f99 */
    if (CC_E(fl)) goto L_56F99;
    /* 56F4B: comiss xmm0, dword ptr [0x3b1af0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AF0u, 0));
    /* 56F52: jbe 0x56f99 */
    if (CC_BE(fl)) goto L_56F99;
    /* 56F54: movss xmm1, dword ptr [0x3a3114] */
    xm1.u[0] = U32(0x003A3114u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56F5C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 56F5F: jbe 0x56f87 */
    if (CC_BE(fl)) goto L_56F87;
    /* 56F61: movaps xmm3, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm3, (eax + 0x10u));
    /* 56F65: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 56F69: mulss xmm1, dword ptr [0x3a3110] */
    xm1.f[0] = xm1.f[0] * F32(0x003A3110u, 0);
    /* 56F71: movaps xmmword ptr [esp + 0x10], xmm3 */
    lf_store_ps((esp + 0x10u), &xm3);
    /* 56F76: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 56F7C: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
    /* 56F81: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* 56F85: jmp 0x56f99 */
    goto L_56F99;
L_56F87: ;
    /* 56F87: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 56F89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56F8A: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 56F8D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 56F92: mov dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x0u);
L_56F99: ;
    /* 56F99: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 56F9C: jb 0x56fa5 */
    if (CC_B(fl)) goto L_56FA5;
    /* 56F9E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 56FA0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56FA1: mov esp, ebp */
    esp = ebp;
    /* 56FA3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56FA4: ret  */
    goto Lret;
L_56FA5: ;
    /* 56FA5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 56FA7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56FA8: mov esp, ebp */
    esp = ebp;
    /* 56FAA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56FAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
