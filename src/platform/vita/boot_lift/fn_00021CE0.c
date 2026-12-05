/* 0x00021CE0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00021CE0(uint32_t eax)
{
    XB_COV(1274);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_21CE0: ;
    /* 21CE0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 21CE2: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 21CE5: mov edx, 0x4a2040 */
    edx = 0x4A2040u;
    /* 21CEA: jne 0x21d03 */
    if (CC_NE(fl)) goto L_21D03;
    /* 21CEC: mov eax, dword ptr [0x4a203c] */
    eax = U32(0x004A203Cu, 0);
    /* 21CF1: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_21CF3: ;
    /* 21CF3: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 21CF5: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 21CF8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21CF9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21CFB: jne 0x21cf3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21CF3; }
    /* 21CFD: mov eax, 0x4a2040 */
    eax = 0x4A2040u;
    /* 21D02: ret  */
    goto Lret;
L_21D03: ;
    /* 21D03: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 21D05: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D06: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 21D08: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21D0B: jne 0x21d03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21D03; }
    /* 21D0D: mov eax, 0x4a2040 */
    eax = 0x4A2040u;
    /* 21D12: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
