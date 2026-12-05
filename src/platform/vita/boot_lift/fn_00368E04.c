/* 0x00368E04 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00368E04(uint32_t ecx, uint32_t edx)
{
    XB_COV(8765);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_368E04: ;
    /* 368E04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E05: mov edi, edx */
    edi = edx;
    /* 368E07: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368E09: mov dx, word ptr [edi + 2] */
    SET_LO16(edx, U16((edi + 0x2u), 0));
    /* 368E0D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368E0F: and edx, 0x7ff */
    edx = lf_logic(&fl, edx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368E15: cmp dword ptr [ecx + 0x14], eax */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 368E18: je 0x368e2b */
    if (CC_E(fl)) goto L_368E2B;
    /* 368E1A: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 368E1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E1E: movzx esi, dx */
    esi = LO16(edx);
    /* 368E21: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368E23: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 368E25: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 368E26: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 368E28: je 0x368e2b */
    if (CC_E(fl)) goto L_368E2B;
    /* 368E2A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_368E2B: ;
    /* 368E2B: cmp byte ptr [edi + 0x11], 0 */
    (void)lf_sub(&fl, U8((edi + 0x11u), 0), 0x0u, 0xFFu, 0x80u);
    /* 368E2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 368E30: jne 0x368e35 */
    if (CC_NE(fl)) goto L_368E35;
    /* 368E32: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_368E35: ;
    /* 368E35: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
