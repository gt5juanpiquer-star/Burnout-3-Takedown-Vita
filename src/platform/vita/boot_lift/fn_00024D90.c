/* 0x00024D90 — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017B080(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00024D90(uint32_t a_s0)
{
    XB_COV(1309);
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
L_24D90: ;
    /* 24D90: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24D94: mov ecx, dword ptr [eax + 0x13f4] */
    ecx = U32((eax + 0x13F4u), 0);
    /* 24D9A: mov eax, dword ptr [ecx + 0x1348] */
    eax = U32((ecx + 0x1348u), 0);
    /* 24DA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DA2: je 0x24da9 */
    if (CC_E(fl)) goto L_24DA9;
    /* 24DA4: call 0x17b080 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0017B080)(eax);      /* EAXT: fn_0017B080 no escribe EAX en x86 (17-nov) */
L_24DA9: ;
    /* 24DA9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
