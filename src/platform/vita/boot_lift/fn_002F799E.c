/* 0x002F799E — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F78B7(void);
extern void fn_002FA76E(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F799E(uint32_t a_s0)
{
    XB_COV(7157);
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
L_2F799E: ;
    /* 2F799E: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2F79A2: lea eax, [edx - 4] */
    eax = (edx + 0xFFFFFFFCu);
    /* 2F79A5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2F79A7: cmp ecx, 0x6c6f6f70 */
    (void)lf_sub(&fl, ecx, 0x6C6F6F70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F79AD: jne 0x2f79b7 */
    if (CC_NE(fl)) goto L_2F79B7;
    /* 2F79AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F79B0: call 0x2f78b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F78B7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2F79B5: jmp 0x2f79cf */
    goto L_2F79CF;
L_2F79B7: ;
    /* 2F79B7: cmp ecx, 0x706f6c73 */
    (void)lf_sub(&fl, ecx, 0x706F6C73u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F79BD: jne 0x2f79cf */
    if (CC_NE(fl)) goto L_2F79CF;
    /* 2F79BF: mov ecx, dword ptr [0x300e38] */
    ecx = U32(0x00300E38u, 0);
    /* 2F79C5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F79C7: je 0x2f79cf */
    if (CC_E(fl)) goto L_2F79CF;
    /* 2F79C9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F79CA: call 0x2fa76e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA76E)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F79CF: ;
    /* 2F79CF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
