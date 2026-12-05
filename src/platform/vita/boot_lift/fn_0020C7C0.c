// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_002000F0:eax,s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x0020C7C0 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_002000F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020C7C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5517);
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
L_20C7C0: ;
    /* 20C7C0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 20C7C4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20C7C6: mov edx, ecx */
    edx = ecx;
    /* 20C7C8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C7C9: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 20C7CD: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20C7D2: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 20C7D6: mov dword ptr [ecx + 0xf0], eax */
    U32((ecx + 0xF0u), 0) = (uint32_t)(eax);
    /* 20C7DC: or dword ptr [ecx + 0x28], 0x10 */
    U32((ecx + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x28u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 20C7E0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C7E3: mov eax, ecx */
    eax = ecx;
    /* 20C7E5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
