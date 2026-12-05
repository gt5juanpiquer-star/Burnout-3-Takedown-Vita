/* 0x0036928E — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003691C1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0036928E(uint32_t ecx, uint32_t edx)
{
    XB_COV(8772);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_36928E: ;
    /* 36928E: mov ax, word ptr [edx + 0x20] */
    SET_LO16(eax, U16((edx + 0x20u), 0));
    /* 369292: cmp ax, word ptr [0x755064] */
    (void)lf_sub(&fl, LO16(eax), U16(0x00755064u, 0), 0xFFFFu, 0x8000u);
    /* 369299: jbe 0x3692a1 */
    if (CC_BE(fl)) goto L_3692A1;
    /* 36929B: mov eax, 0x80000500 */
    eax = 0x80000500u;
    /* 3692A0: ret  */
    goto Lret;
L_3692A1: ;
    /* 3692A1: lea eax, [ecx + 0x424] */
    eax = (ecx + 0x424u);
    /* 3692A7: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3692AA: je 0x3692b7 */
    if (CC_E(fl)) goto L_3692B7;
    /* 3692AC: mov eax, dword ptr [ecx + 0x428] */
    eax = U32((ecx + 0x428u), 0);
    /* 3692B2: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 3692B5: jmp 0x3692b9 */
    goto L_3692B9;
L_3692B7: ;
    /* 3692B7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_3692B9: ;
    /* 3692B9: mov dword ptr [ecx + 0x428], edx */
    U32((ecx + 0x428u), 0) = (uint32_t)(edx);
    /* 3692BF: call 0x3691c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003691C1)(ecx);
    /* 3692C4: mov eax, 0x40000000 */
    eax = 0x40000000u;
    /* 3692C9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
