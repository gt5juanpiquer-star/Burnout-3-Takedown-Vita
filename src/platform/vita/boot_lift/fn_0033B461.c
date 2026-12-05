/* 0x0033B461 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0033B461(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8092);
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_33B461: ;
    /* 33B461: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B462: mov ebp, esp */
    ebp = esp;
    /* 33B464: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B466: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33B468: cmp byte ptr [ebp + 0x14], 2 */
    (void)lf_sub(&fl, U8((ebp + 0x14u), 0), 0x2u, 0xFFu, 0x80u);
    /* 33B46C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B46D: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 33B470: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B471: lea esi, [ecx + 0xd38] */
    esi = (ecx + 0xD38u);
    /* 33B477: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 33B479: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33B47A: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* 33B47D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 33B47F: mov ecx, edx */
    ecx = edx;
    /* 33B481: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B483: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B485: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B487: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B489: je 0x33b4f6 */
    if (CC_E(fl)) goto L_33B4F6;
    /* 33B48B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_33B48C: ;
    /* 33B48C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 33B48F: mov edi, edx */
    edi = edx;
    /* 33B491: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B493: not edi */
    edi = ~edi;
    /* 33B495: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B498: cmp edi, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33B49B: jne 0x33b4e1 */
    if (CC_NE(fl)) goto L_33B4E1;
    /* 33B49D: mov di, word ptr [ecx + 0x4a] */
    SET_LO16(edi, U16((ecx + 0x4Au), 0));
    /* 33B4A1: cmp di, word ptr [ebp + 8] */
    (void)lf_sub(&fl, LO16(edi), U16((ebp + 0x8u), 0), 0xFFFFu, 0x8000u);
    /* 33B4A5: jne 0x33b4e1 */
    if (CC_NE(fl)) goto L_33B4E1;
    /* 33B4A7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4A9: cmp dword ptr [ebp + 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4AC: je 0x33b4b6 */
    if (CC_E(fl)) goto L_33B4B6;
    /* 33B4AE: test edx, 0x1000000 */
    (void)lf_logic(&fl, edx & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4B4: jne 0x33b4e1 */
    if (CC_NE(fl)) goto L_33B4E1;
L_33B4B6: ;
    /* 33B4B6: mov edx, dword ptr [ecx + 0x44] */
    edx = U32((ecx + 0x44u), 0);
    /* 33B4B9: cmp edx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33B4BC: je 0x33b4c5 */
    if (CC_E(fl)) goto L_33B4C5;
    /* 33B4BE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4C0: jne 0x33b4e1 */
    if (CC_NE(fl)) goto L_33B4E1;
    /* 33B4C2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4C4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33B4C5: ;
    /* 33B4C5: mov dx, word ptr [ecx + 0x48] */
    SET_LO16(edx, U16((ecx + 0x48u), 0));
    /* 33B4C9: cmp dx, word ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO16(edx), U16((ebp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 33B4CD: je 0x33b4d5 */
    if (CC_E(fl)) goto L_33B4D5;
    /* 33B4CF: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 33B4D2: jne 0x33b4e1 */
    if (CC_NE(fl)) goto L_33B4E1;
    /* 33B4D4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33B4D5: ;
    /* 33B4D5: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4D7: je 0x33b4f3 */
    if (CC_E(fl)) goto L_33B4F3;
    /* 33B4D9: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4DB: jae 0x33b4e1 */
    if (CC_AE(fl)) goto L_33B4E1;
    /* 33B4DD: mov eax, ecx */
    eax = ecx;
    /* 33B4DF: mov ebx, edi */
    ebx = edi;
L_33B4E1: ;
    /* 33B4E1: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 33B4E3: mov edx, ecx */
    edx = ecx;
    /* 33B4E5: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4E7: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4E9: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4EB: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33B4ED: mov ecx, edx */
    ecx = edx;
    /* 33B4EF: jne 0x33b48c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33B48C; }
    /* 33B4F1: jmp 0x33b4f5 */
    goto L_33B4F5;
L_33B4F3: ;
    /* 33B4F3: mov eax, ecx */
    eax = ecx;
L_33B4F5: ;
    /* 33B4F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33B4F6: ;
    /* 33B4F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33B4F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33B4F8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 33B4F9: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
