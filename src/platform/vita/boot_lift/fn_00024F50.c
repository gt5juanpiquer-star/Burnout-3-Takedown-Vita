// @difftest ret=st0 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00024F50 — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

float fn_00024F50(void)
{
    XB_COV(1313);
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
L_24F50: ;
    /* 24F50: fld dword ptr [0x3b1a58] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A58u, 0)));
    /* 24F56: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    return fret;
}
