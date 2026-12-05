// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00209760 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00209760(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5434);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_209760: ;
    /* 209760: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 209764: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 209767: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20976B: je 0x209780 */
    if (CC_E(fl)) goto L_209780;
    /* 20976D: mov ecx, dword ptr [eax + 0x1fc] */
    ecx = U32((eax + 0x1FCu), 0);
    /* 209773: or ecx, 0x8000 */
    ecx = lf_logic(&fl, ecx | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 209779: mov dword ptr [eax + 0x1fc], ecx */
    U32((eax + 0x1FCu), 0) = (uint32_t)(ecx);
    /* 20977F: ret  */
    goto Lret;
L_209780: ;
    /* 209780: mov edx, dword ptr [eax + 0x1fc] */
    edx = U32((eax + 0x1FCu), 0);
    /* 209786: and edx, 0xffff7fff */
    edx = lf_logic(&fl, edx & 0xFFFF7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20978C: mov dword ptr [eax + 0x1fc], edx */
    U32((eax + 0x1FCu), 0) = (uint32_t)(edx);
    /* 209792: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
