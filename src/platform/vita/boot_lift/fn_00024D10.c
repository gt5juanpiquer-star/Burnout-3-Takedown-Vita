// @difftest ret=u32 globales=D_004D5730:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00024D10 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00024D10(void)
{
    XB_COV(1307);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_24D10: ;
    /* 24D10: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 24D15: mov eax, dword ptr [eax + 0x1bc] */
    eax = U32((eax + 0x1BCu), 0);
    /* 24D1B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D1D: je 0x24d2f */
    if (CC_E(fl)) goto L_24D2F;
    /* 24D1F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 24D22: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D25: je 0x24d2f */
    if (CC_E(fl)) goto L_24D2F;
    /* 24D27: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D28: mov eax, 1 */
    eax = 0x1u;
    /* 24D2D: je 0x24d34 */
    if (CC_E(fl)) goto L_24D34;
L_24D2F: ;
    /* 24D2F: mov eax, 8 */
    eax = 0x8u;
L_24D34: ;
    /* 24D34: ret  */
    goto Lret;
Lret:
    return eax;
}
