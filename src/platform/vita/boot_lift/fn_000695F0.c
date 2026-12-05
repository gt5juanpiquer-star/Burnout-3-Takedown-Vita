/* 0x000695F0 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000785E0(void);
extern void fn_000816A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000695F0(uint32_t eax, uint32_t esi)
{
    XB_COV(1784);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_695F0: ;
    /* 695F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 695F1: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 695F4: je 0x69611 */
    if (CC_E(fl)) goto L_69611;
    /* 695F6: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 695F9: je 0x69611 */
    if (CC_E(fl)) goto L_69611;
    /* 695FB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 695FC: jne 0x69634 */
    if (CC_NE(fl)) goto L_69634;
    /* 695FE: push 0x55a780 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A780u;
    /* 69603: call 0x816a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000816A0)(P_U32(esp, 0));
    esp += 4;
    /* 69608: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 6960F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 69610: ret  */
    goto Lret;
L_69611: ;
    /* 69611: mov eax, dword ptr [0x55a784] */
    eax = U32(0x0055A784u, 0);
    /* 69616: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 69618: jne 0x69634 */
    if (CC_NE(fl)) goto L_69634;
    /* 6961A: mov eax, dword ptr [0x55a7bc] */
    eax = U32(0x0055A7BCu, 0);
    /* 6961F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 69621: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 69623: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 69628: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 6962D: mov dword ptr [esi + 0x18], 2 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2u);
L_69634: ;
    /* 69634: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 69635: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
