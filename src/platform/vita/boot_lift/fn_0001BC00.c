/* 0x0001BC00 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158980(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_0001BC00(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1219);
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
L_1BC00: ;
    /* 1BC00: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1BC04: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1BC08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC0A: call 0x158980 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BC0F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC12: comiss xmm0, dword ptr [edi + eax*4 + 0x2a0] */
    lf_comiss(&fl, xm0.f[0], F32((edi + eax * 4 + 0x2A0u), 0));
    /* 1BC1A: jbe 0x1bc82 */
    if (CC_BE(fl)) goto L_1BC82;
    /* 1BC1C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC1E: lea edx, [edi + 0x2a0] */
    edx = (edi + 0x2A0u);
L_1BC24: ;
    /* 1BC24: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1BC28: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1BC2B: jae 0x1bc79 */
    if (CC_AE(fl)) goto L_1BC79;
    /* 1BC2D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BC2E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC31: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC34: jl 0x1bc24 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BC24; }
    /* 1BC36: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1BC3A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC3B: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1BC3F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1BC42: ;
    /* 1BC42: mov ebx, dword ptr [ecx*8 + 0x3a0050] */
    ebx = U32((ecx * 8 + 0x3A0050u), 0);
    /* 1BC49: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC4B: jne 0x1bc58 */
    if (CC_NE(fl)) goto L_1BC58;
    /* 1BC4D: mov ebx, dword ptr [ecx*8 + 0x3a0054] */
    ebx = U32((ecx * 8 + 0x3A0054u), 0);
    /* 1BC54: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC56: je 0x1bc6c */
    if (CC_E(fl)) goto L_1BC6C;
L_1BC58: ;
    /* 1BC58: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BC59: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC5C: jl 0x1bc42 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1BC42; }
    /* 1BC5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC60: movss dword ptr [edi + eax*4 + 0x2a0], xmm0 */
    U32((edi + eax * 4 + 0x2A0u), 0) = xm0.u[0];
    /* 1BC69: ret 0x10 */
    goto Lret;
L_1BC6C: ;
    /* 1BC6C: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC6F: je 0x1bc77 */
    if (CC_E(fl)) goto L_1BC77;
    /* 1BC71: mov dword ptr [edi + 0x330], ecx */
    U32((edi + 0x330u), 0) = (uint32_t)(ecx);
L_1BC77: ;
    /* 1BC77: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BC78: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1BC79: ;
    /* 1BC79: movss dword ptr [edi + eax*4 + 0x2a0], xmm0 */
    U32((edi + eax * 4 + 0x2A0u), 0) = xm0.u[0];
L_1BC82: ;
    /* 1BC82: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
