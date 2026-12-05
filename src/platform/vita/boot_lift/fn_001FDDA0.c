/* 0x001FDDA0 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F5C80(void);
extern void fn_001FEDF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FDDA0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5200);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FDDA0: ;
    /* 1FDDA0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1FDDA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FDDA5: call 0x1f5c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F5C80)(P_U32(esp, 0));
    /* 1FDDAA: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDDAD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDDAF: nop  */
L_1FDDB0: ;
    /* 1FDDB0: cmp dword ptr [ecx*8 + 0x3c21e4], eax */
    (void)lf_sub(&fl, U32((ecx * 8 + 0x3C21E4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDDB7: je 0x1fddc0 */
    if (CC_E(fl)) goto L_1FDDC0;
    /* 1FDDB9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FDDBA: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDDBD: jb 0x1fddb0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FDDB0; }
    /* 1FDDBF: ret  */
    goto Lret;
L_1FDDC0: ;
    /* 1FDDC0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1FDDC4: mov eax, dword ptr [ecx*8 + 0x3c21e0] */
    eax = U32((ecx * 8 + 0x3C21E0u), 0);
    /* 1FDDCB: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1FDDCF: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1FDDD3: jmp 0x1fedf0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
