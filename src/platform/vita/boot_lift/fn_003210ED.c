/* 0x003210ED — elevado automáticamente de 24 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003210C1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003210ED(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7678);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3210ED: ;
    /* 3210ED: cmp dword ptr [esp + 4], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3210F2: jne 0x3210ff */
    if (CC_NE(fl)) goto L_3210FF;
    /* 3210F4: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3210F8: call 0x3210c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003210C1)(P_U32(esp, 0));
    esp += 4;
    /* 3210FD: jmp 0x321102 */
    goto L_321102;
L_3210FF: ;
    /* 3210FF: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 321101: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_321102: ;
    /* 321102: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
