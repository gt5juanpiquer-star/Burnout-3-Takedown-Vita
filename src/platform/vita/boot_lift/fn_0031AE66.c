/* 0x0031AE66 — elevado automáticamente de 14992 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0031AE66(uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7584);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(19888), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 19888 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_31AE66: ;
    /* 31AE66: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31AE6C: jmp 0x31e88d */
    goto L_31E88D;
L_31E88D: ;
    /* 31E88D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31E88F: jne 0x31e898 */
    if (CC_NE(fl)) goto L_31E898;
    /* 31E891: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 31E896: jmp 0x31e8f3 */
    goto L_31E8F3;
L_31E898: ;
    /* 31E898: cmp dword ptr [ecx + 0xc8], 0 */
    (void)lf_sub(&fl, U32((ecx + 0xC8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E89F: jne 0x31e8a8 */
    if (CC_NE(fl)) goto L_31E8A8;
    /* 31E8A1: mov eax, 0x80150002 */
    eax = 0x80150002u;
    /* 31E8A6: jmp 0x31e8f3 */
    goto L_31E8F3;
L_31E8A8: ;
    /* 31E8A8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E8AA: lea edx, [ecx + 0xd4] */
    edx = (ecx + 0xD4u);
    /* 31E8B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_31E8B1: ;
    /* 31E8B1: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 31E8B3: cmp esi, dword ptr [esp + 8] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31E8B7: je 0x31e8c5 */
    if (CC_E(fl)) goto L_31E8C5;
    /* 31E8B9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31E8BA: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E8BD: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E8C0: jl 0x31e8b1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31E8B1; }
    /* 31E8C2: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_31E8C5: ;
    /* 31E8C5: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E8C8: jne 0x31e8d1 */
    if (CC_NE(fl)) goto L_31E8D1;
    /* 31E8CA: mov eax, 0x80151100 */
    eax = 0x80151100u;
    /* 31E8CF: jmp 0x31e8f2 */
    goto L_31E8F2;
L_31E8D1: ;
    /* 31E8D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E8D2: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 31E8D6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E8D8: je 0x31e8e7 */
    if (CC_E(fl)) goto L_31E8E7;
    /* 31E8DA: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 31E8DD: lea esi, [ecx + edx*4 + 0xd4] */
    esi = (ecx + edx * 4 + 0xD4u);
    /* 31E8E4: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31E8E5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31E8E6: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_31E8E7: ;
    /* 31E8E7: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 31E8EA: mov eax, dword ptr [ecx + eax*4 + 0xe0] */
    eax = U32((ecx + eax * 4 + 0xE0u), 0);
    /* 31E8F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_31E8F2: ;
    /* 31E8F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_31E8F3: ;
    /* 31E8F3: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
