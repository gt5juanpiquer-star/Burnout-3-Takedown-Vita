// @difftest ret=u32 globales=D_004D5730:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00026D90 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00026D90(void)
{
    XB_COV(1333);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_26D90: ;
    /* 26D90: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 26D95: mov eax, dword ptr [eax + 0x1bc] */
    eax = U32((eax + 0x1BCu), 0);
    /* 26D9B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 26D9D: je 0x26db9 */
    if (CC_E(fl)) goto L_26DB9;
    /* 26D9F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 26DA2: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 26DA5: je 0x26db9 */
    if (CC_E(fl)) goto L_26DB9;
    /* 26DA7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26DA8: je 0x26db3 */
    if (CC_E(fl)) goto L_26DB3;
    /* 26DAA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 26DAB: jne 0x26db9 */
    if (CC_NE(fl)) goto L_26DB9;
    /* 26DAD: mov eax, 0xf */
    eax = 0xFu;
    /* 26DB2: ret  */
    goto Lret;
L_26DB3: ;
    /* 26DB3: mov eax, 6 */
    eax = 0x6u;
    /* 26DB8: ret  */
    goto Lret;
L_26DB9: ;
    /* 26DB9: mov eax, 0xa */
    eax = 0xAu;
    /* 26DBE: ret  */
    goto Lret;
Lret:
    return eax;
}
