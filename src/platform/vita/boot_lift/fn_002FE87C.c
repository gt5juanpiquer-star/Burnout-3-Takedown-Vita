/* 0x002FE87C — elevado automáticamente de 29 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FE7EB(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FE87C(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7390);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FE87C: ;
    /* 2FE87C: call 0x2fe7eb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002FE7EB)();
    /* 2FE881: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE883: je 0x2fe896 */
    if (CC_E(fl)) goto L_2FE896;
    /* 2FE885: mov cx, word ptr [esp + 8] */
    SET_LO16(ecx, P_U16((esp + 0x8u), 0));
    /* 2FE88A: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2FE88E: mov word ptr [edx*2 - 0x1400000], cx */
    U16((edx * 2 + 0xFEC00000u), 0) = (uint16_t)(LO16(ecx));
L_2FE896: ;
    /* 2FE896: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
