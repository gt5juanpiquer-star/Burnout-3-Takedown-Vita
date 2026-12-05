/* 0x00023AE0 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00019570(void);
typedef uint64_t (*lfs_uint64_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00023AE0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1288);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_23AE0: ;
    /* 23AE0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 23AE4: lea eax, [edx - 4] */
    eax = (edx + 0xFFFFFFFCu);
    /* 23AE7: cmp eax, 0x1c */
    (void)lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 23AEA: ja 0x23b60 */
    if (CC_A(fl)) goto L_23B60;
    /* 23AEC: movzx eax, byte ptr [eax + 0x23b84] */
    eax = U8((eax + 0x23B84u), 0);
    /* 23AF3: jmp dword ptr [eax*4 + 0x23b6c] */
    switch (eax) {
    case 0: goto L_23B2E;
    case 1: goto L_23AFA;
    case 2: goto L_23B07;
    case 3: goto L_23B21;
    case 4: goto L_23B14;
    case 5: goto L_23B60;
    default: goto Lret;
    }
L_23AFA: ;
    /* 23AFA: mov dword ptr [ecx + 0x98c], 2 */
    U32((ecx + 0x98Cu), 0) = (uint32_t)(0x2u);
    /* 23B04: ret 8 */
    goto Lret;
L_23B07: ;
    /* 23B07: mov dword ptr [ecx + 0x9bc], 2 */
    U32((ecx + 0x9BCu), 0) = (uint32_t)(0x2u);
    /* 23B11: ret 8 */
    goto Lret;
L_23B14: ;
    /* 23B14: mov dword ptr [ecx + 0x9dc], 2 */
    U32((ecx + 0x9DCu), 0) = (uint32_t)(0x2u);
    /* 23B1E: ret 8 */
    goto Lret;
L_23B21: ;
    /* 23B21: mov dword ptr [ecx + 0x9cc], 2 */
    U32((ecx + 0x9CCu), 0) = (uint32_t)(0x2u);
    /* 23B2B: ret 8 */
    goto Lret;
L_23B2E: ;
    /* 23B2E: mov eax, dword ptr [ecx + 0x984] */
    eax = U32((ecx + 0x984u), 0);
    /* 23B34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23B36: jne 0x23b45 */
    if (CC_NE(fl)) goto L_23B45;
    /* 23B38: mov dword ptr [ecx + 0x924], 2 */
    U32((ecx + 0x924u), 0) = (uint32_t)(0x2u);
    /* 23B42: ret 8 */
    goto Lret;
L_23B45: ;
    /* 23B45: mov edx, 2 */
    edx = 0x2u;
    /* 23B4A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23B4C: jne 0x23b57 */
    if (CC_NE(fl)) goto L_23B57;
    /* 23B4E: mov dword ptr [ecx + 0x9ac], edx */
    U32((ecx + 0x9ACu), 0) = (uint32_t)(edx);
    /* 23B54: ret 8 */
    goto Lret;
L_23B57: ;
    /* 23B57: mov dword ptr [ecx + 0x99c], edx */
    U32((ecx + 0x99Cu), 0) = (uint32_t)(edx);
    /* 23B5D: ret 8 */
    goto Lret;
L_23B60: ;
    /* 23B60: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 23B64: jmp 0x19570 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u_u_u_u)fn_00019570)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
