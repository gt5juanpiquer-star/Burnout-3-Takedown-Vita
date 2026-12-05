// @difftest args=s0:ptr,s1:u32,s2:u32,s3:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00301A76 — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00301A76(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7448);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_301A76: ;
    /* 301A76: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 301A7A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301A7C: je 0x301a87 */
    if (CC_E(fl)) goto L_301A87;
    /* 301A7E: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 301A82: mov ecx, dword ptr [ecx + 0x38] */
    ecx = U32((ecx + 0x38u), 0);
    /* 301A85: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_301A87: ;
    /* 301A87: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301A89: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
