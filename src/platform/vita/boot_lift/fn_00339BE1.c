/* 0x00339BE1 — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00339BE1(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8061);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_339BE1: ;
    /* 339BE1: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 339BE5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339BE7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 339BE9: je 0x339bf7 */
    if (CC_E(fl)) goto L_339BF7;
    /* 339BEB: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
L_339BEF: ;
    /* 339BEF: add eax, dword ptr [ecx] */
    eax = lf_add(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 339BF1: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 339BF4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 339BF5: jne 0x339bef */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_339BEF; }
L_339BF7: ;
    /* 339BF7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
