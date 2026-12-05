/* 0x0032D5CB — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003366AC(void);
extern void fn_003366D1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0032D5CB(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7883);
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
L_32D5CB: ;
    /* 32D5CB: cmp dword ptr [esp + 4], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D5D0: je 0x32d5dd */
    if (CC_E(fl)) goto L_32D5DD;
    /* 32D5D2: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5D6: call 0x3366ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003366AC)(P_U32(esp, 0));
    esp += 4;
    /* 32D5DB: jmp 0x32d5ed */
    goto L_32D5ED;
L_32D5DD: ;
    /* 32D5DD: cmp dword ptr [esp + 8], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D5E2: je 0x32d5ed */
    if (CC_E(fl)) goto L_32D5ED;
    /* 32D5E4: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D5E8: call 0x3366d1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003366D1)(P_U32(esp, 0));
    esp += 4;
L_32D5ED: ;
    /* 32D5ED: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
