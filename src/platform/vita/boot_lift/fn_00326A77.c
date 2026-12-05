/* 0x00326A77 — elevado automáticamente de 181 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00326A77(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7765);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_326A77: ;
    /* 326A77: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326A78: mov ebp, esp */
    ebp = esp;
    /* 326A7A: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 326A7D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 326A7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326A80: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326A81: je 0x326b24 */
    if (CC_E(fl)) goto L_326B24;
    /* 326A87: and dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 326A8A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 326A8D: mov eax, dword ptr [ecx + eax*4 + 0x10] */
    eax = U32((ecx + eax * 4 + 0x10u), 0);
    /* 326A91: mov esi, 0xffffff00 */
    esi = 0xFFFFFF00u;
    /* 326A96: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326A98: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 326A9C: je 0x326aa9 */
    if (CC_E(fl)) goto L_326AA9;
    /* 326A9E: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 326AA1: mov edi, dword ptr [ecx + edi*4 + 0x10] */
    edi = U32((ecx + edi * 4 + 0x10u), 0);
    /* 326AA5: and edi, esi */
    edi = lf_logic(&fl, edi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326AA7: jmp 0x326aac */
    goto L_326AAC;
L_326AA9: ;
    /* 326AA9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_326AAC: ;
    /* 326AAC: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 326AAF: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 326AB1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326AB3: jbe 0x326b24 */
    if (CC_BE(fl)) goto L_326B24;
    /* 326AB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326AB6: mov ebx, eax */
    ebx = eax;
    /* 326AB8: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326ABA: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 326ABD: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 326AC0: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 326AC2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 326AC4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326AC6: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326AC9: je 0x326ad0 */
    if (CC_E(fl)) goto L_326AD0;
    /* 326ACB: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 326ACE: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_326AD0: ;
    /* 326AD0: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 326AD2: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 326AD5: jbe 0x326adc */
    if (CC_BE(fl)) goto L_326ADC;
    /* 326AD7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 326AD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 326ADA: jmp 0x326add */
    goto L_326ADD;
L_326ADC: ;
    /* 326ADC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_326ADD: ;
    /* 326ADD: lea ebx, [edx + 0x10] */
    ebx = (edx + 0x10u);
    /* 326AE0: lea esi, [edx + esi*4 + 0x10] */
    esi = (edx + esi * 4 + 0x10u);
L_326AE4: ;
    /* 326AE4: cmp eax, dword ptr [edx] */
    (void)lf_sub(&fl, eax, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 326AE6: jae 0x326b0b */
    if (CC_AE(fl)) goto L_326B0B;
    /* 326AE8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 326AEB: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326AED: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 326AF1: mov edi, dword ptr [ecx + edi*4 + 0x14] */
    edi = U32((ecx + edi * 4 + 0x14u), 0);
    /* 326AF5: mov dword ptr [esi - 0xc], edi */
    U32((esi + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 326AF8: je 0x326b05 */
    if (CC_E(fl)) goto L_326B05;
    /* 326AFA: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 326AFD: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326AFF: mov edi, dword ptr [ecx + edi*4 + 0x14] */
    edi = U32((ecx + edi * 4 + 0x14u), 0);
    /* 326B03: jmp 0x326b07 */
    goto L_326B07;
L_326B05: ;
    /* 326B05: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_326B07: ;
    /* 326B07: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 326B09: jmp 0x326b12 */
    goto L_326B12;
L_326B0B: ;
    /* 326B0B: and dword ptr [ebx - 0xc], 0 */
    U32((ebx + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 326B0F: and dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_326B12: ;
    /* 326B12: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 326B13: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 326B16: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 326B19: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 326B1C: jb 0x326ae4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_326AE4; }
    /* 326B1E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326B20: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 326B21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 326B22: jmp 0x326b26 */
    goto L_326B26;
L_326B24: ;
    /* 326B24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_326B26: ;
    /* 326B26: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 326B27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 326B28: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 326B29: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
