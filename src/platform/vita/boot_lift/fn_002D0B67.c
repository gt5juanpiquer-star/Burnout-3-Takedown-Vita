/* 0x002D0B67 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002D0B38(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002D0B67(uint32_t a_s0)
{
    XB_COV(7020);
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
L_2D0B67: ;
    /* 2D0B67: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2D0B6B: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2D0B70: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D0B72: je 0x2d0b80 */
    if (CC_E(fl)) goto L_2D0B80;
    /* 2D0B74: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2D0B78: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2D0B7D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D0B7E: jmp 0x2d0b82 */
    goto L_2D0B82;
L_2D0B80: ;
    /* 2D0B80: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2D0B82: ;
    /* 2D0B82: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
