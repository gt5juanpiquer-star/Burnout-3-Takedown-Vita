/* 0x001E79B0 — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_001E7270(void);
extern void fn_001E7880(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E79B0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4681);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_1E79B0: ;
    /* 1E79B0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E79B4: mov esi, ecx */
    esi = ecx;
    /* 1E79B6: mov ecx, dword ptr [0x41b194] */
    ecx = U32(0x0041B194u, 0);
    /* 1E79BC: movzx ecx, byte ptr [ecx + 0x20] */
    ecx = U8((ecx + 0x20u), 0);
    /* 1E79C0: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79C3: ja 0x1e7a73 */
    if (CC_A(fl)) goto L_1E7A73;
    /* 1E79C9: jmp dword ptr [ecx*4 + 0x1e7aa0] */
    switch (ecx) {
    case 0: goto L_1E79D0;
    case 1: goto L_1E7A73;
    case 2: goto L_1E79F3;
    case 3: goto L_1E7A73;
    case 4: goto L_1E79D0;
    case 5: goto L_1E79F3;
    case 6: goto L_1E79E0;
    case 7: goto L_1E7A47;
    case 8: goto L_1E79E0;
    case 9: goto L_1E7A11;
    case 10: goto L_1E79E0;
    case 11: goto L_1E79E0;
    case 12: goto L_1E7A03;
    case 13: goto L_1E7A47;
    case 14: goto L_1E79E0;
    case 15: goto L_1E7A11;
    case 16: goto L_1E7A03;
    case 17: goto L_1E7A03;
    default: goto Lret;
    }
L_1E79D0: ;
    /* 1E79D0: movzx ecx, byte ptr [esi + 0x20] */
    ecx = U8((esi + 0x20u), 0);
    /* 1E79D4: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79D7: ja 0x1e7a11 */
    if (CC_A(fl)) goto L_1E7A11;
    /* 1E79D9: jmp dword ptr [ecx*4 + 0x1e7ab8] */
    switch (ecx) {
    case 0: goto L_1E79E0;
    case 1: goto L_1E7A47;
    case 2: goto L_1E79E0;
    case 3: goto L_1E7A11;
    case 4: goto L_1E79E0;
    case 5: goto L_1E79E0;
    case 6: goto L_1E7A03;
    case 7: goto L_1E7A47;
    case 8: goto L_1E79E0;
    case 9: goto L_1E7A11;
    case 10: goto L_1E7A03;
    case 11: goto L_1E7A03;
    default: goto Lret;
    }
L_1E79E0: ;
    /* 1E79E0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79E2: jne 0x1e7a1b */
    if (CC_NE(fl)) goto L_1E7A1B;
    /* 1E79E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E79E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E79E6: call 0x1e7880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E7880)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E79EB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E79EF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79F2: ret  */
    goto Lret;
L_1E79F3: ;
    /* 1E79F3: movzx ecx, byte ptr [esi + 0x20] */
    ecx = U8((esi + 0x20u), 0);
    /* 1E79F7: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79FA: ja 0x1e7a11 */
    if (CC_A(fl)) goto L_1E7A11;
    /* 1E79FC: jmp dword ptr [ecx*4 + 0x1e7ad0] */
    switch (ecx) {
    case 0: goto L_1E7A03;
    case 1: goto L_1E7A47;
    case 2: goto L_1E79E0;
    case 3: goto L_1E7A11;
    case 4: goto L_1E7A03;
    case 5: goto L_1E7A03;
    default: goto Lret;
    }
L_1E7A03: ;
    /* 1E7A03: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E7A07: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7A08: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7A09: call 0x1e7270 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001E7270)(eax, ebx, esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1E7A0E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E7A11: ;
    /* 1E7A11: mov eax, 1 */
    eax = 0x1u;
    /* 1E7A16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7A17: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A1A: ret  */
    goto Lret;
L_1E7A1B: ;
    /* 1E7A1B: push 0x36d3e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x36D3E0u;
    /* 1E7A20: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E7A22: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1E7A2A: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E7A2F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1E7A33: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7A34: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E7A38: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E7A3D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A40: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7A43: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A46: ret  */
    goto Lret;
L_1E7A47: ;
    /* 1E7A47: push 0x36d3e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x36D3E0u;
    /* 1E7A4C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E7A4E: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1E7A56: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E7A5B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E7A5F: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1E7A63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7A64: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E7A69: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A6C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7A6F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A72: ret  */
    goto Lret;
L_1E7A73: ;
    /* 1E7A73: push 0x36d3e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x36D3E0u;
    /* 1E7A78: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E7A7A: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1E7A82: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E7A87: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1E7A8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7A8C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E7A90: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E7A95: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A98: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7A9B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7A9E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
