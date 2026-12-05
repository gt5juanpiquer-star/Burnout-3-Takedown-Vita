/* 0x003667F6 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003667F6(uint32_t ecx, uint32_t edx)
{
    XB_COV(8738);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_3667F6: ;
    /* 3667F6: mov eax, dword ptr [ecx + 0x41c] */
    eax = U32((ecx + 0x41Cu), 0);
    /* 3667FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3667FD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3667FF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 366801: je 0x366810 */
    if (CC_E(fl)) goto L_366810;
L_366803: ;
    /* 366803: mov esi, eax */
    esi = eax;
    /* 366805: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 366808: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36680A: jne 0x366803 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_366803; }
    /* 36680C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36680E: jne 0x36681b */
    if (CC_NE(fl)) goto L_36681B;
L_366810: ;
    /* 366810: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 366813: mov dword ptr [ecx + 0x41c], eax */
    U32((ecx + 0x41Cu), 0) = (uint32_t)(eax);
    /* 366819: jmp 0x366821 */
    goto L_366821;
L_36681B: ;
    /* 36681B: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 36681E: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
L_366821: ;
    /* 366821: lea eax, [ecx + 0x420] */
    eax = (ecx + 0x420u);
    /* 366827: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 366829: jne 0x36682d */
    if (CC_NE(fl)) goto L_36682D;
    /* 36682B: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_36682D: ;
    /* 36682D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36682E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
