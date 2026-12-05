// @difftest ret=u32 globales=D_004D5730:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00025D30 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00025D30(void)
{
    XB_COV(1324);
    uint32_t eax = 0;
    uint32_t ecx = 0;
    LF fl = {0, 0, 0, 0, 0};
L_25D30: ;
    /* 25D30: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 25D35: mov eax, dword ptr [eax + 0x1bc] */
    eax = U32((eax + 0x1BCu), 0);
    /* 25D3B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25D3D: je 0x25d66 */
    if (CC_E(fl)) goto L_25D66;
    /* 25D3F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 25D42: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 25D45: je 0x25d50 */
    if (CC_E(fl)) goto L_25D50;
    /* 25D47: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25D48: jne 0x25d66 */
    if (CC_NE(fl)) goto L_25D66;
    /* 25D4A: mov eax, 2 */
    eax = 0x2u;
    /* 25D4F: ret  */
    goto Lret;
L_25D50: ;
    /* 25D50: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 25D56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25D58: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 25D5B: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 25D5E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25D5F: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25D62: add eax, 9 */
    eax = lf_add(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 25D65: ret  */
    goto Lret;
L_25D66: ;
    /* 25D66: mov eax, 9 */
    eax = 0x9u;
    /* 25D6B: ret  */
    goto Lret;
Lret:
    return eax;
}
