/* 0x00141740 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00141740(uint32_t eax)
{
    XB_COV(3200);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_141740: ;
    /* 141740: mov cl, byte ptr [eax + 0x10] */
    SET_LO8(ecx, U8((eax + 0x10u), 0));
    /* 141743: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 141745: jne 0x141777 */
    if (CC_NE(fl)) goto L_141777;
    /* 141747: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 14174A: mov byte ptr [eax + 0x10], 1 */
    U8((eax + 0x10u), 0) = (uint8_t)(0x1u);
    /* 14174E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141750: je 0x141759 */
    if (CC_E(fl)) goto L_141759;
    /* 141752: mov eax, dword ptr [eax + 0x78] */
    eax = U32((eax + 0x78u), 0);
    /* 141755: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 141757: jmp 0x14175e */
    goto L_14175E;
L_141759: ;
    /* 141759: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 14175C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_14175E: ;
    /* 14175E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141763: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 141768: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* 14176D: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* 141772: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_141777: ;
    /* 141777: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
