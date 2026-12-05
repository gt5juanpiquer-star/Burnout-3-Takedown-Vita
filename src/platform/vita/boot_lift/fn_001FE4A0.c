/* 0x001FE4A0 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FF140(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FE4A0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5211);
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
L_1FE4A0: ;
    /* 1FE4A0: push 0x30804 */
    esp -= 4;
    P_U32(esp, 0) = 0x30804u;
    /* 1FE4A5: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1FE4A7: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FE4AC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE4AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE4B1: jne 0x1fe4b4 */
    if (CC_NE(fl)) goto L_1FE4B4;
    /* 1FE4B3: ret  */
    goto Lret;
L_1FE4B4: ;
    /* 1FE4B4: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1FE4B8: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1FE4BB: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FE4BF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1FE4C1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1FE4C3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FE4C6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1FE4C8: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1FE4CB: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1FE4CD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
