/* 0x0024DFEA — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F8C7(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024DFEA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6636);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24DFEA: ;
    /* 24DFEA: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 24DFEE: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 24DFF2: mov ecx, dword ptr [eax + ecx*4 + 0x28] */
    ecx = U32((eax + ecx * 4 + 0x28u), 0);
    /* 24DFF6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24DFF8: je 0x24e005 */
    if (CC_E(fl)) goto L_24E005;
    /* 24DFFA: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24DFFE: call 0x24f8c7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F8C7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E003: jmp 0x24e00a */
    goto L_24E00A;
L_24E005: ;
    /* 24E005: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_24E00A: ;
    /* 24E00A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
