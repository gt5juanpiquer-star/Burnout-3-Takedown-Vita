/* 0x00236AA4 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00236AA4(uint32_t a_s0)
{
    XB_COV(6246);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_236AA4: ;
    /* 236AA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236AA5: mov ebx, esp */
    ebx = esp;
    /* 236AA7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 236AAA: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 236AAD: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 236AB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236AB2: je 0x236abf */
    if (CC_E(fl)) goto L_236ABF;
    /* 236AB4: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 236AB7: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 236ABA: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
L_236ABF: ;
    /* 236ABF: mov esp, ebx */
    esp = ebx;
    /* 236AC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236AC2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
