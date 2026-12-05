/* 0x001F5A30 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F5A30(uint32_t a_s0)
{
    XB_COV(4896);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F5A30: ;
    /* 1F5A30: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1F5A34: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 1F5A37: mov eax, ecx */
    eax = ecx;
    /* 1F5A39: je 0x1f5a48 */
    if (CC_E(fl)) goto L_1F5A48;
    /* 1F5A3B: jmp 0x1f5a40 */
    goto L_1F5A40;
L_1F5A40: ;
    /* 1F5A40: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 1F5A43: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F5A44: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1F5A46: jne 0x1f5a40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F5A40; }
L_1F5A48: ;
    /* 1F5A48: cmp byte ptr [ecx], 0x2e */
    (void)lf_sub(&fl, U8((ecx), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 1F5A4B: je 0x1f5a5a */
    if (CC_E(fl)) goto L_1F5A5A;
    /* 1F5A4D: lea ecx, [ecx] */
    ecx = (ecx);
L_1F5A50: ;
    /* 1F5A50: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F5A51: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5A53: je 0x1f5a5d */
    if (CC_E(fl)) goto L_1F5A5D;
    /* 1F5A55: cmp byte ptr [ecx], 0x2e */
    (void)lf_sub(&fl, U8((ecx), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 1F5A58: jne 0x1f5a50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F5A50; }
L_1F5A5A: ;
    /* 1F5A5A: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
L_1F5A5D: ;
    /* 1F5A5D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
