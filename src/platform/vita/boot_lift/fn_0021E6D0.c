/* 0x0021E6D0 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002139A0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0021E6D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5899);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21E6D0: ;
    /* 21E6D0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 21E6D4: mov cl, byte ptr [eax + 0x4e4] */
    SET_LO8(ecx, U8((eax + 0x4E4u), 0));
    /* 21E6DA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21E6DC: je 0x21e6f6 */
    if (CC_E(fl)) goto L_21E6F6;
    /* 21E6DE: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 21E6E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E6E3: add eax, 0x1d4 */
    eax = lf_add(&fl, eax, 0x1D4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21E6E8: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 21E6ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E6EE: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21E6F3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21E6F6: ;
    /* 21E6F6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
