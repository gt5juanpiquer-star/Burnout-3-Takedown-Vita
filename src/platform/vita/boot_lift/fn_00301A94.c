// @difftest args=s0:ptr,s1:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00301A94 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00301A94(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7450);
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
L_301A94: ;
    /* 301A94: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 301A98: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301A9A: je 0x301aae */
    if (CC_E(fl)) goto L_301AAE;
    /* 301A9C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 301A9E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301AA0: je 0x301aae */
    if (CC_E(fl)) goto L_301AAE;
    /* 301AA2: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 301AA6: mov dword ptr [edx + 0x8c], ecx */
    U32((edx + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 301AAC: jmp 0x301abc */
    goto L_301ABC;
L_301AAE: ;
    /* 301AAE: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 301AB2: mov dword ptr [edx + 0x8c], 0x1d1387 */
    U32((edx + 0x8Cu), 0) = (uint32_t)(0x1D1387u);
L_301ABC: ;
    /* 301ABC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301ABE: je 0x301acf */
    if (CC_E(fl)) goto L_301ACF;
    /* 301AC0: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 301AC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301AC5: je 0x301acf */
    if (CC_E(fl)) goto L_301ACF;
    /* 301AC7: mov dword ptr [edx + 0x90], eax */
    U32((edx + 0x90u), 0) = (uint32_t)(eax);
    /* 301ACD: jmp 0x301ad9 */
    goto L_301AD9;
L_301ACF: ;
    /* 301ACF: mov dword ptr [edx + 0x90], 0x1d1d58 */
    U32((edx + 0x90u), 0) = (uint32_t)(0x1D1D58u);
L_301AD9: ;
    /* 301AD9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
