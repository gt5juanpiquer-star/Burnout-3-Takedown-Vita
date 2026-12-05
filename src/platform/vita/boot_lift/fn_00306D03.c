/* 0x00306D03 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00306D03(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7532);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_306D03: ;
    /* 306D03: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306D04: mov ebp, esp */
    ebp = esp;
    /* 306D06: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 306D09: and dword ptr [edx + 0x28], 0 */
    U32((edx + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x28u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 306D0D: cmp dword ptr [ebp + 0x14], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 306D11: jne 0x306d3d */
    if (CC_NE(fl)) goto L_306D3D;
    /* 306D13: cmp dword ptr [edx + 0x24], 0 */
    (void)lf_sub(&fl, U32((edx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306D17: je 0x306d3d */
    if (CC_E(fl)) goto L_306D3D;
    /* 306D19: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 306D1C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306D1E: je 0x306d3d */
    if (CC_E(fl)) goto L_306D3D;
    /* 306D20: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306D22: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306D25: jle 0x306d3d */
    if (CC_LE(fl)) goto L_306D3D;
L_306D27: ;
    /* 306D27: cmp word ptr [ecx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ecx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 306D2C: jne 0x306d36 */
    if (CC_NE(fl)) goto L_306D36;
    /* 306D2E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306D2F: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306D32: jl 0x306d27 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_306D27; }
    /* 306D34: jmp 0x306d3d */
    goto L_306D3D;
L_306D36: ;
    /* 306D36: mov dword ptr [edx + 0x28], 1 */
    U32((edx + 0x28u), 0) = (uint32_t)(0x1u);
L_306D3D: ;
    /* 306D3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 306D3E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
