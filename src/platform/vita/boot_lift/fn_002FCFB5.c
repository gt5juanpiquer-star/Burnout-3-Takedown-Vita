/* 0x002FCFB5 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FCFB5(uint32_t ecx)
{
    XB_COV(7348);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FCFB5: ;
    /* 2FCFB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FCFB7: ;
    /* 2FCFB7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FCFB9: lea edx, [eax + edx + 0xac] */
    edx = (eax + edx + 0xACu);
    /* 2FCFC0: dec dword ptr [edx] */
    { uint32_t lf_c = fl.cf;
      U32((edx), 0) = (uint32_t)(lf_dec(&fl, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FCFC2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FCFC4: lea edx, [eax + edx + 0xac] */
    edx = (eax + edx + 0xACu);
    /* 2FCFCB: shr dword ptr [edx], 2 */
    U32((edx), 0) = (uint32_t)(lf_shr(&fl, U32((edx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FCFCE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FCFD0: lea edx, [eax + edx + 0xac] */
    edx = (eax + edx + 0xACu);
    /* 2FCFD7: inc dword ptr [edx] */
    { uint32_t lf_c = fl.cf;
      U32((edx), 0) = (uint32_t)(lf_inc(&fl, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FCFD9: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCFDC: cmp eax, 0x70 */
    (void)lf_sub(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCFDF: jb 0x2fcfb7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FCFB7; }
    /* 2FCFE1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FCFE3: mov dword ptr [eax + 0x1a4], 4 */
    U32((eax + 0x1A4u), 0) = (uint32_t)(0x4u);
    /* 2FCFED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FCFEF: ;
    /* 2FCFEF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FCFF1: and dword ptr [eax + edx + 0x1a8], 0 */
    U32((eax + edx + 0x1A8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + edx + 0x1A8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FCFF9: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCFFC: cmp eax, 0x78 */
    (void)lf_sub(&fl, eax, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCFFF: jb 0x2fcfef */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FCFEF; }
    /* 2FD001: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
