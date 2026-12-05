/* 0x003370AD — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003369FB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003370AD(uint32_t a_s0)
{
    XB_COV(7993);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3370AD: ;
    /* 3370AD: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 3370B1: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 3370B4: sub eax, dword ptr [ecx + 0x10] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3370B7: cmp eax, dword ptr [ecx + 0x14] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3370BA: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 3370BD: jae 0x3370ca */
    if (CC_AE(fl)) goto L_3370CA;
    /* 3370BF: push 0x3ea */
    esp -= 4;
    P_U32(esp, 0) = 0x3EAu;
    /* 3370C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3370C5: call 0x3369fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003369FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3370CA: ;
    /* 3370CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3370CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3370CD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
