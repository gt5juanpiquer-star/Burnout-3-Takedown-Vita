/* 0x00321C82 — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321C82(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7701);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321C82: ;
    /* 321C82: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321C84: lea edx, [ecx + 0x13b0] */
    edx = (ecx + 0x13B0u);
    /* 321C8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_321C8B: ;
    /* 321C8B: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 321C8D: cmp esi, dword ptr [esp + 8] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321C91: je 0x321ca2 */
    if (CC_E(fl)) goto L_321CA2;
    /* 321C93: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321C94: add edx, 0x48 */
    edx = lf_add(&fl, edx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 321C97: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 321C9A: jb 0x321c8b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321C8B; }
    /* 321C9C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_321C9E: ;
    /* 321C9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321C9F: ret 4 */
    goto Lret;
L_321CA2: ;
    /* 321CA2: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 321CA5: lea eax, [ecx + eax*8 + 0x13a8] */
    eax = (ecx + eax * 8 + 0x13A8u);
    /* 321CAC: jmp 0x321c9e */
    XB_PUNTO();
    goto L_321C9E;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
