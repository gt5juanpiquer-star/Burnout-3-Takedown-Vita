/* 0x0024F45D — elevado automáticamente de 28 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251553(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F45D(uint32_t ecx)
{
    XB_COV(6721);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_24F45D: ;
    /* 24F45D: cmp dword ptr [ecx + 0x44], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x44u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F461: je 0x24f46d */
    if (CC_E(fl)) goto L_24F46D;
    /* 24F463: mov eax, dword ptr [ecx + 0x20] */
    eax = U32((ecx + 0x20u), 0);
    /* 24F466: mov ecx, dword ptr [ecx + 0x40] */
    ecx = U32((ecx + 0x40u), 0);
    /* 24F469: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 24F46C: ret  */
    goto Lret;
L_24F46D: ;
    /* 24F46D: push dword ptr [ecx + 0x24] */
    { uint32_t lf_v = U32((ecx + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F470: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
    /* 24F473: call 0x251553 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251553)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F478: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
