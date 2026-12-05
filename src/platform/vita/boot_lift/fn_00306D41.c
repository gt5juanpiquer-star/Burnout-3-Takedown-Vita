/* 0x00306D41 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00306D41(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7533);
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
L_306D41: ;
    /* 306D41: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306D42: mov ebp, esp */
    ebp = esp;
    /* 306D44: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 306D47: and dword ptr [edx + 0x28], 0 */
    U32((edx + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x28u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 306D4B: cmp dword ptr [ebp + 0x14], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 306D4F: jne 0x306d7a */
    if (CC_NE(fl)) goto L_306D7A;
    /* 306D51: cmp dword ptr [edx + 0x24], 0 */
    (void)lf_sub(&fl, U32((edx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306D55: je 0x306d7a */
    if (CC_E(fl)) goto L_306D7A;
    /* 306D57: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 306D5A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306D5C: je 0x306d7a */
    if (CC_E(fl)) goto L_306D7A;
    /* 306D5E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306D60: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306D63: jle 0x306d7a */
    if (CC_LE(fl)) goto L_306D7A;
L_306D65: ;
    /* 306D65: cmp dword ptr [ecx + eax*4], 0 */
    (void)lf_sub(&fl, U32((ecx + eax * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306D69: jne 0x306d73 */
    if (CC_NE(fl)) goto L_306D73;
    /* 306D6B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306D6C: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306D6F: jl 0x306d65 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_306D65; }
    /* 306D71: jmp 0x306d7a */
    goto L_306D7A;
L_306D73: ;
    /* 306D73: mov dword ptr [edx + 0x28], 1 */
    U32((edx + 0x28u), 0) = (uint32_t)(0x1u);
L_306D7A: ;
    /* 306D7A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 306D7B: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
