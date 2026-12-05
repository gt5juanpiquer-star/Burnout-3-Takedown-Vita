/* 0x00306853 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00306853(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7526);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_306853: ;
    /* 306853: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306854: mov ebp, esp */
    ebp = esp;
    /* 306856: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 306859: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 30685C: jge 0x30686a */
    if (CC_GE(fl)) goto L_30686A;
L_30685E: ;
    /* 30685E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 306861: mov dword ptr [eax + 0x3c], 0xd */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xDu);
    /* 306868: jmp 0x3068af */
    goto L_3068AF;
L_30686A: ;
    /* 30686A: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 30686D: jl 0x30685e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30685E; }
    /* 30686F: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 306872: jge 0x306880 */
    if (CC_GE(fl)) goto L_306880;
    /* 306874: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 306877: mov dword ptr [eax + 0x3c], 0xc */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xCu);
    /* 30687E: jmp 0x3068af */
    goto L_3068AF;
L_306880: ;
    /* 306880: cmp eax, 0x28 */
    (void)lf_sub(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 306883: jge 0x306891 */
    if (CC_GE(fl)) goto L_306891;
    /* 306885: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 306888: mov dword ptr [eax + 0x3c], 0xb */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xBu);
    /* 30688F: jmp 0x3068af */
    goto L_3068AF;
L_306891: ;
    /* 306891: cmp eax, 0x2d */
    (void)lf_sub(&fl, eax, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 306894: jge 0x3068a2 */
    if (CC_GE(fl)) goto L_3068A2;
    /* 306896: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 306899: mov dword ptr [eax + 0x3c], 0xa */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xAu);
    /* 3068A0: jmp 0x3068af */
    goto L_3068AF;
L_3068A2: ;
    /* 3068A2: cmp eax, 0x37 */
    (void)lf_sub(&fl, eax, 0x37u, 0xFFFFFFFFu, 0x80000000u);
    /* 3068A5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3068A8: mov dword ptr [eax + 0x3c], 9 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x9u);
L_3068AF: ;
    /* 3068AF: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
    /* 3068B2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3068B4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3068B5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3068B7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3068B8: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 3068BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3068BC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
