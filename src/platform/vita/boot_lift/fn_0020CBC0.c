// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x0020CBC0 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0020CBC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5547);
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
L_20CBC0: ;
    /* 20CBC0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 20CBC4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20CBC6: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20CBCA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20CBCC: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 20CBCF: je 0x20cbe4 */
    if (CC_E(fl)) goto L_20CBE4;
    /* 20CBD1: or ecx, 0x800 */
    ecx = lf_logic(&fl, ecx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CBD7: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 20CBDA: or ecx, 0x400 */
    ecx = lf_logic(&fl, ecx | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CBE0: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 20CBE3: ret  */
    goto Lret;
L_20CBE4: ;
    /* 20CBE4: and ecx, 0xfffff7ff */
    ecx = lf_logic(&fl, ecx & 0xFFFFF7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20CBEA: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 20CBED: or ecx, 0x400 */
    ecx = lf_logic(&fl, ecx | 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CBF3: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 20CBF6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
