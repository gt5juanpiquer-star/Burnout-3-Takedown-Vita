// @difftest args=s0:ptr,s1:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00301ADC — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00301ADC(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7451);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_301ADC: ;
    /* 301ADC: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 301AE0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301AE2: je 0x301af0 */
    if (CC_E(fl)) goto L_301AF0;
    /* 301AE4: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 301AE8: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 301AEB: add edx, dword ptr [eax + 0x18] */
    edx = lf_add(&fl, edx, U32((eax + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 301AEE: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_301AF0: ;
    /* 301AF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301AF2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
