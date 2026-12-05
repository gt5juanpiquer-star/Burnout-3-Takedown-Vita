/* 0x0034BC86 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034BC86(uint32_t eax, uint32_t edx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8411);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_34BC86: ;
    /* 34BC86: jmp 0x34bd48 */
    goto L_34BD48;
L_34BD48: ;
    /* 34BD48: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD4A: mov edx, 0 */
    edx = 0x0u;
    /* 34BD4F: adc eax, edx */
    eax = lf_adc(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD51: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34BD52: test ecx, 1 */
    (void)lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD58: je 0x34bd60 */
    if (CC_E(fl)) goto L_34BD60;
    /* 34BD5A: add ax, word ptr [esi] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((esi), 0), 0xFFFFu, 0x8000u));
    /* 34BD5D: adc eax, 0 */
    eax = lf_adc(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_34BD60: ;
    /* 34BD60: mov ecx, eax */
    ecx = eax;
    /* 34BD62: ror ecx, 0x10 */
    ecx = lf_ror(&fl, ecx, 0x10u, 0xFFFFFFFFu);
    /* 34BD65: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD67: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 34BD6B: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD6E: test ebx, 1 */
    (void)lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD74: je 0x34bd7a */
    if (CC_E(fl)) goto L_34BD7A;
    /* 34BD76: ror ax, 8 */
    SET_LO16(eax, lf_ror(&fl, LO16(eax), 0x8u, 0xFFFFu));
L_34BD7A: ;
    /* 34BD7A: add ax, word ptr [esp + 0xc] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), P_U16((esp + 0xCu), 0), 0xFFFFu, 0x8000u));
    /* 34BD7F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34BD80: adc eax, 0 */
    eax = lf_adc(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34BD83: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34BD84: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
