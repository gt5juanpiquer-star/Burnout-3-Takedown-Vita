/* 0x001F6830 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F6830(uint32_t a_s0)
{
    XB_COV(4932);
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
L_1F6830: ;
    /* 1F6830: mov ecx, dword ptr [0x764528] */
    ecx = U32(0x00764528u, 0);
    /* 1F6836: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6838: cmp ecx, 0x764528 */
    (void)lf_sub(&fl, ecx, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F683E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F683F: je 0x1f6857 */
    if (CC_E(fl)) goto L_1F6857;
    /* 1F6841: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
L_1F6845: ;
    /* 1F6845: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6847: lea eax, [ecx - 0x1c] */
    eax = (ecx + 0xFFFFFFE4u);
    /* 1F684A: je 0x1f6859 */
    if (CC_E(fl)) goto L_1F6859;
    /* 1F684C: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1F684E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F684F: cmp ecx, 0x764528 */
    (void)lf_sub(&fl, ecx, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6855: jne 0x1f6845 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6845; }
L_1F6857: ;
    /* 1F6857: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1F6859: ;
    /* 1F6859: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F685A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
