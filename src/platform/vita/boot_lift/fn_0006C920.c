/* 0x0006C920 — elevado automáticamente de 21 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0007A7E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0006C920(uint32_t a_s0)
{
    XB_COV(1828);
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
L_6C920: ;
    /* 6C920: push 0x55c8e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x55C8E4u;
    /* 6C925: call 0x7a7e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007A7E0)(P_U32(esp, 0));
    esp += 4;
    /* 6C92A: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 6C92E: mov byte ptr [eax + 0x18], 0 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x0u);
    /* 6C932: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
