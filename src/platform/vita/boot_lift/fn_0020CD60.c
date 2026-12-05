// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_002000F0:eax,s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x0020CD60 — elevado automáticamente de 35 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002000F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020CD60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5558);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_20CD60: ;
    /* 20CD60: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 20CD64: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20CD66: mov edx, ecx */
    edx = ecx;
    /* 20CD68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20CD69: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 20CD6D: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20CD72: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 20CD76: mov dword ptr [ecx + 0x60], eax */
    U32((ecx + 0x60u), 0) = (uint32_t)(eax);
    /* 20CD79: or dword ptr [ecx + 0x28], 0x40 */
    U32((ecx + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x28u), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 20CD7D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CD80: mov eax, ecx */
    eax = ecx;
    /* 20CD82: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
