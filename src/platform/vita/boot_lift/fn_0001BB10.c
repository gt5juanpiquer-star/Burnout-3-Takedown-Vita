/* 0x0001BB10 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158980(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_0001BB10(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1217);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1BB10: ;
    /* 1BB10: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1BB14: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1BB18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB1A: call 0x158980 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BB1F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB22: comiss xmm0, dword ptr [edi + eax*4 + 0x20c] */
    lf_comiss(&fl, xm0.f[0], F32((edi + eax * 4 + 0x20Cu), 0));
    /* 1BB2A: jbe 0x1bb92 */
    if (CC_BE(fl)) goto L_1BB92;
    /* 1BB2C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB2E: lea edx, [edi + 0x20c] */
    edx = (edi + 0x20Cu);
L_1BB34: ;
    /* 1BB34: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1BB38: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1BB3B: jae 0x1bb89 */
    if (CC_AE(fl)) goto L_1BB89;
    /* 1BB3D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BB3E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB41: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB44: jl 0x1bb34 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BB34; }
    /* 1BB46: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1BB4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BB4B: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1BB4F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1BB52: ;
    /* 1BB52: mov ebx, dword ptr [ecx*8 + 0x3a0050] */
    ebx = U32((ecx * 8 + 0x3A0050u), 0);
    /* 1BB59: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB5B: jne 0x1bb68 */
    if (CC_NE(fl)) goto L_1BB68;
    /* 1BB5D: mov ebx, dword ptr [ecx*8 + 0x3a0054] */
    ebx = U32((ecx * 8 + 0x3A0054u), 0);
    /* 1BB64: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB66: je 0x1bb7c */
    if (CC_E(fl)) goto L_1BB7C;
L_1BB68: ;
    /* 1BB68: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BB69: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB6C: jl 0x1bb52 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BB52; }
    /* 1BB6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BB6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BB70: movss dword ptr [edi + eax*4 + 0x20c], xmm0 */
    U32((edi + eax * 4 + 0x20Cu), 0) = xm0.u[0];
    /* 1BB79: ret 0x10 */
    goto Lret;
L_1BB7C: ;
    /* 1BB7C: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BB7F: je 0x1bb87 */
    if (CC_E(fl)) goto L_1BB87;
    /* 1BB81: mov dword ptr [edi + 0x29c], ecx */
    U32((edi + 0x29Cu), 0) = (uint32_t)(ecx);
L_1BB87: ;
    /* 1BB87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BB88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1BB89: ;
    /* 1BB89: movss dword ptr [edi + eax*4 + 0x20c], xmm0 */
    U32((edi + eax * 4 + 0x20Cu), 0) = xm0.u[0];
L_1BB92: ;
    /* 1BB92: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
