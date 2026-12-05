/* 0x00054DF0 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (searched linearly by `FUN_00054BF0`: `movzx edx,[eax*4+0x0038915C]`). */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00054DF0(uint32_t eax)
{
    XB_COV(1646);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_54DF0: ;
    /* 54DF0: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 54DF3: mov cl, byte ptr [eax + 0x134] */
    SET_LO8(ecx, U8((eax + 0x134u), 0));
    /* 54DF9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 54DFB: je 0x54e21 */
    if (CC_E(fl)) goto L_54E21;
    /* 54DFD: mov ecx, dword ptr [eax + 0x254] */
    ecx = U32((eax + 0x254u), 0);
    /* 54E03: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 54E05: je 0x54e21 */
    if (CC_E(fl)) goto L_54E21;
    /* 54E07: mov eax, 0xce */
    eax = 0xCEu;
    /* 54E0C: lea esp, [esp] */
    esp = (esp);
L_54E10: ;
    /* 54E10: movzx edx, byte ptr [eax*4 + 0x38951c] */
    edx = U8((eax * 4 + 0x38951Cu), 0);
    /* 54E18: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 54E19: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 54E1B: je 0x54e24 */
    if (CC_E(fl)) goto L_54E24;
    /* 54E1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54E1F: jne 0x54e10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_54E10; }
L_54E21: ;
    /* 54E21: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54E23: ret  */
    goto Lret;
L_54E24: ;
    /* 54E24: lea eax, [eax*4 + 0x389520] */
    eax = (eax * 4 + 0x389520u);
    /* 54E2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
