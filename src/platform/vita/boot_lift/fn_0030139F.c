// @difftest args=s0:ptr,s1:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x0030139F — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0030139F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7429);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_30139F: ;
    /* 30139F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 3013A3: and dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3013A7: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3013AB: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 3013AF: mov dword ptr [eax], 3 */
    U32((eax), 0) = (uint32_t)(0x3u);
    /* 3013B5: mov ecx, dword ptr [ecx + 0x14] */
    ecx = U32((ecx + 0x14u), 0);
    /* 3013B8: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3013BB: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 3013BE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3013C0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
