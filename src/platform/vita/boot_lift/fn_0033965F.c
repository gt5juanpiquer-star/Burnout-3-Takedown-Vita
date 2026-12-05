/* 0x0033965F — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00340422(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033965F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8021);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33965F: ;
    /* 33965F: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 339665: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 339667: jne 0x339671 */
    if (CC_NE(fl)) goto L_339671;
    /* 339669: mov eax, 0x276d */
    eax = 0x276Du;
    /* 33966E: ret 0xc */
    goto Lret;
L_339671: ;
    /* 339671: jmp 0x340422 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00340422)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
