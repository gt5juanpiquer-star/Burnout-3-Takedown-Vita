/* 0x00337693 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00336698(void);
extern void fn_00336E80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00337693(uint32_t a_s0)
{
    XB_COV(7995);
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
L_337693: ;
    /* 337693: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 337697: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337698: call 0x336698 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00336698)(P_U32(esp, 0));
    esp += 4;
    /* 33769D: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 3376A0: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3376A2: je 0x3376bf */
    if (CC_E(fl)) goto L_3376BF;
    /* 3376A4: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 3376A7: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3376A9: jne 0x3376b1 */
    if (CC_NE(fl)) goto L_3376B1;
    /* 3376AB: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 3376AE: inc dword ptr [ecx + 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x24u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3376B1: ;
    /* 3376B1: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 3376B4: sub eax, dword ptr [ecx + 0x10] */
    eax = lf_sub(&fl, eax, U32((ecx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3376B7: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 3376BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3376BC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3376BD: jmp 0x3376c7 */
    goto L_3376C7;
L_3376BF: ;
    /* 3376BF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3376C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3376C2: call 0x336e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00336E80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3376C7: ;
    /* 3376C7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
