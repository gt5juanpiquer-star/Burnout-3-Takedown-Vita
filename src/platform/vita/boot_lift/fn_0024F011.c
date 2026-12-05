// @difftest ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x0024F011 — elevado automáticamente de 4 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0024F011(void)
{
    XB_COV(6708);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_24F011: ;
    /* 24F011: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F013: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24F014: ret  */
    goto Lret;
Lret:
    return eax;
}
