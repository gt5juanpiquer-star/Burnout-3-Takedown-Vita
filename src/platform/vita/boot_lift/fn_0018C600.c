/* 0x0018C600 — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0018C600(uint32_t ecx)
{
    XB_COV(3629);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_18C600: ;
    /* 18C600: mov edx, dword ptr [ecx + 0x560] */
    edx = U32((ecx + 0x560u), 0);
    /* 18C606: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C608: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C60A: je 0x18c618 */
    if (CC_E(fl)) goto L_18C618;
    /* 18C60C: mov eax, dword ptr [ecx + 0x56c] */
    eax = U32((ecx + 0x56Cu), 0);
    /* 18C612: mov eax, dword ptr [eax + 0x3f4] */
    eax = U32((eax + 0x3F4u), 0);
L_18C618: ;
    /* 18C618: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
