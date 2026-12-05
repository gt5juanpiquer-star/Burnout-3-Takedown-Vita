/* 0x00341AC1 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341957(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00341AC1(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8228);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_341AC1: ;
    /* 341AC1: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 341AC5: test byte ptr [eax + 0xa], 4 */
    (void)lf_logic(&fl, U8((eax + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 341AC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341ACA: je 0x341ad3 */
    if (CC_E(fl)) goto L_341AD3;
    /* 341ACC: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 341AD1: jmp 0x341ad9 */
    goto L_341AD9;
L_341AD3: ;
    /* 341AD3: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
L_341AD9: ;
    /* 341AD9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
