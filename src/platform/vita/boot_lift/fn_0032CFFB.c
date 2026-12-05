/* 0x0032CFFB — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D441F(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032CFFB(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7870);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32CFFB: ;
    /* 32CFFB: cmp dword ptr [esp + 4], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D000: je 0x32d013 */
    if (CC_E(fl)) goto L_32D013;
    /* 32D002: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D006: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D008: push dword ptr [ecx + 0x98] */
    { uint32_t lf_v = U32((ecx + 0x98u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D00E: call 0x1d441f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D441F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_32D013: ;
    /* 32D013: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
