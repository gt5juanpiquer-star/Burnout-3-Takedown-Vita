// @difftest args=ecx:ptr,s0:u32 ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x000157F0 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_000157F0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1163);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_157F0: ;
    /* 157F0: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 157F3: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 157F7: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157F9: mov dword ptr [ecx + 0x70], edx */
    U32((ecx + 0x70u), 0) = (uint32_t)(edx);
    /* 157FC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
