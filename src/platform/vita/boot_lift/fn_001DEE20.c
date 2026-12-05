/* 0x001DEE20 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001DEE20(uint32_t a_s0)
{
    XB_COV(4527);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DEE20: ;
    /* 1DEE20: mov eax, dword ptr [0x41af48] */
    eax = U32(0x0041AF48u, 0);
    /* 1DEE25: mov eax, dword ptr [eax + 0x759660] */
    eax = U32((eax + 0x759660u), 0);
    /* 1DEE2B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEE2D: je 0x1dee38 */
    if (CC_E(fl)) goto L_1DEE38;
    /* 1DEE2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEE30: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1DEE35: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1DEE38: ;
    /* 1DEE38: dec dword ptr [0x41af4c] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041AF4Cu, 0) = (uint32_t)(lf_dec(&fl, U32(0x0041AF4Cu, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1DEE3E: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DEE42: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
