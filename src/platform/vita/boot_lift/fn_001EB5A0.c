/* 0x001EB5A0 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001EB5A0(uint32_t edx, uint32_t ebx, uint32_t edi)
{
    XB_COV(4737);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1EB5A0: ;
    /* 1EB5A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EB5A1: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 1EB5A4: mov ecx, edi */
    ecx = edi;
    /* 1EB5A6: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB5A8: mov eax, 0x66666667 */
    eax = 0x66666667u;
    /* 1EB5AD: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 1EB5AF: sar edx, 4 */
    edx = lf_sar(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB5B2: mov eax, edx */
    eax = edx;
    /* 1EB5B4: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB5B7: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB5B9: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1EB5BC: lea edx, [esi + ecx*8] */
    edx = (esi + ecx * 8);
    /* 1EB5BF: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EB5C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EB5C2: jne 0x1eb5c9 */
    if (CC_NE(fl)) goto L_1EB5C9;
    /* 1EB5C4: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EB5C7: jb 0x1eb5cc */
    if (CC_B(fl)) goto L_1EB5CC;
L_1EB5C9: ;
    /* 1EB5C9: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1EB5CC: ;
    /* 1EB5CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
