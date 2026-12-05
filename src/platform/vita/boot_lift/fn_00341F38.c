/* 0x00341F38 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341F38(uint32_t ecx)
{
    XB_COV(8245);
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
L_341F38: ;
    /* 341F38: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 341F3A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341F3C: je 0x341f5e */
    if (CC_E(fl)) goto L_341F5E;
    /* 341F3E: mov ecx, eax */
    ecx = eax;
    /* 341F40: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 341F46: je 0x341f5e */
    if (CC_E(fl)) goto L_341F5E;
    /* 341F48: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 341F4B: je 0x341f5e */
    if (CC_E(fl)) goto L_341F5E;
    /* 341F4D: and ax, 0xf0 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0xF0u, 0xFFFFu, 0x8000u));
    /* 341F51: cmp al, 0xe0 */
    (void)lf_sub(&fl, LO8(eax), 0xE0u, 0xFFu, 0x80u);
    /* 341F53: je 0x341f5e */
    if (CC_E(fl)) goto L_341F5E;
    /* 341F55: cmp ecx, 0x7f */
    (void)lf_sub(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 341F58: je 0x341f5e */
    if (CC_E(fl)) goto L_341F5E;
    /* 341F5A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341F5C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341F5D: ret  */
    goto Lret;
L_341F5E: ;
    /* 341F5E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341F60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
