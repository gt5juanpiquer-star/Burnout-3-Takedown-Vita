/* 0x00304955 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00304C99(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00304955(uint32_t a_s0)
{
    XB_COV(7499);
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
L_304955: ;
    /* 304955: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 304959: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30495B: je 0x30496b */
    if (CC_E(fl)) goto L_30496B;
    /* 30495D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30495F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304961: je 0x30496b */
    if (CC_E(fl)) goto L_30496B;
    /* 304963: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304964: call 0x304c99 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00304C99)(P_U32(esp, 0)); esp += 4;
    /* 304969: jmp 0x304970 */
    goto L_304970;
L_30496B: ;
    /* 30496B: mov eax, 0x80070057 */
    eax = 0x80070057u;
L_304970: ;
    /* 304970: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
