// @difftest ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x0024F00D — elevado automáticamente de 4 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0024F00D(void)
{
    XB_COV(6707);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_24F00D: ;
    /* 24F00D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24F00F: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24F010: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
