/* 0x001FDD60 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F5C80(void);
extern void fn_001FECC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FDD60(uint32_t a_s0)
{
    XB_COV(5199);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FDD60: ;
    /* 1FDD60: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1FDD64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDD65: call 0x1f5c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F5C80)(P_U32(esp, 0));
    /* 1FDD6A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD6D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD6F: nop  */
L_1FDD70: ;
    /* 1FDD70: cmp dword ptr [ecx*8 + 0x3c21e4], eax */
    (void)lf_sub(&fl, U32((ecx * 8 + 0x3C21E4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD77: je 0x1fdd82 */
    if (CC_E(fl)) goto L_1FDD82;
    /* 1FDD79: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FDD7A: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD7D: jb 0x1fdd70 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FDD70; }
    /* 1FDD7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD81: ret  */
    goto Lret;
L_1FDD82: ;
    /* 1FDD82: mov ecx, dword ptr [ecx*8 + 0x3c21e0] */
    ecx = U32((ecx * 8 + 0x3C21E0u), 0);
    /* 1FDD89: push 0x30803 */
    esp -= 4;
    P_U32(esp, 0) = 0x30803u;
    /* 1FDD8E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDD8F: call 0x1fecc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FECC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FDD94: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDD97: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
