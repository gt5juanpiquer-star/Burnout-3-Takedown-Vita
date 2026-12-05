/* 0x0024F3AB — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2CD9(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F3AB(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6717);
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
L_24F3AB: ;
    /* 24F3AB: cmp dword ptr [esp + 4], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F3B0: je 0x24f3d0 */
    if (CC_E(fl)) goto L_24F3D0;
    /* 24F3B2: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24F3B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F3B8: je 0x24f3c1 */
    if (CC_E(fl)) goto L_24F3C1;
    /* 24F3BA: or eax, 0x218a0000 */
    eax = lf_logic(&fl, eax | 0x218A0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F3BF: jmp 0x24f3c6 */
    goto L_24F3C6;
L_24F3C1: ;
    /* 24F3C1: mov eax, 0x218a2000 */
    eax = 0x218A2000u;
L_24F3C6: ;
    /* 24F3C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F3C7: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F3CB: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24F3D0: ;
    /* 24F3D0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
