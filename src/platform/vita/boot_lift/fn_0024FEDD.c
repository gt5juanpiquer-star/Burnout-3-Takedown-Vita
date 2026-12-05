// @difftest ret=u32 globales=D_00420A34:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x0024FEDD — elevado automáticamente de 9 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0024FEDD(void)
{
    XB_COV(6760);
    uint32_t eax = 0;
L_24FEDD: ;
    /* 24FEDD: mov eax, dword ptr [0x420a34] */
    eax = U32(0x00420A34u, 0);
    /* 24FEE2: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 24FEE5: ret  */
    goto Lret;
Lret:
    return eax;
}
