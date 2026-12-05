// @difftest args=s0:ptr ret=u32 virtuales=t1 campos=a0+0x0:vobj zonas=16 cases=1500 min=150 finitos=1
/* 0x002F4399 — elevado automáticamente de 17 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_002F4399(uint32_t a_s0)
{
    XB_COV(7056);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F4399: ;
    /* 2F4399: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2F439D: and dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F43A1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F43A3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F43A5: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F43A7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
