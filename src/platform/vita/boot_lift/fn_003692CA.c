/* 0x003692CA — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036920E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003692CA(uint32_t ecx, uint32_t edx)
{
    XB_COV(8773);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_3692CA: ;
    /* 3692CA: mov ax, word ptr [edx + 0x20] */
    SET_LO16(eax, U16((edx + 0x20u), 0));
    /* 3692CE: cmp ax, word ptr [0x755060] */
    (void)lf_sub(&fl, LO16(eax), U16(0x00755060u, 0), 0xFFFFu, 0x8000u);
    /* 3692D5: jbe 0x3692dd */
    if (CC_BE(fl)) goto L_3692DD;
    /* 3692D7: mov eax, 0x80000500 */
    eax = 0x80000500u;
    /* 3692DC: ret  */
    goto Lret;
L_3692DD: ;
    /* 3692DD: lea eax, [ecx + 0x41c] */
    eax = (ecx + 0x41Cu);
    /* 3692E3: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3692E6: je 0x3692f3 */
    if (CC_E(fl)) goto L_3692F3;
    /* 3692E8: mov eax, dword ptr [ecx + 0x420] */
    eax = U32((ecx + 0x420u), 0);
    /* 3692EE: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 3692F1: jmp 0x3692f5 */
    goto L_3692F5;
L_3692F3: ;
    /* 3692F3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_3692F5: ;
    /* 3692F5: mov dword ptr [ecx + 0x420], edx */
    U32((ecx + 0x420u), 0) = (uint32_t)(edx);
    /* 3692FB: call 0x36920e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0036920E)(ecx);
    /* 369300: mov eax, 0x40000000 */
    eax = 0x40000000u;
    /* 369305: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
