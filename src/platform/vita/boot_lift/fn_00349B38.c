/* 0x00349B38 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00349B38(uint32_t ecx)
{
    XB_COV(8376);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_349B38: ;
    /* 349B38: add ecx, 0x64 */
    ecx = lf_add(&fl, ecx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 349B3B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 349B3D: mov eax, edx */
    eax = edx;
    /* 349B3F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349B41: add edx, -0x64 */
    edx = lf_add(&fl, edx, 0xFFFFFF9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 349B44: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349B46: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349B48: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349B4A: je 0x349b66 */
    if (CC_E(fl)) goto L_349B66;
L_349B4C: ;
    /* 349B4C: test byte ptr [eax + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((eax + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 349B50: jne 0x349b66 */
    if (CC_NE(fl)) goto L_349B66;
    /* 349B52: mov eax, dword ptr [eax + 0x64] */
    eax = U32((eax + 0x64u), 0);
    /* 349B55: mov edx, eax */
    edx = eax;
    /* 349B57: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349B59: add eax, -0x64 */
    eax = lf_add(&fl, eax, 0xFFFFFF9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 349B5C: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349B5E: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349B60: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349B62: mov eax, edx */
    eax = edx;
    /* 349B64: jne 0x349b4c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_349B4C; }
L_349B66: ;
    /* 349B66: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
