/* 0x00305870 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00305870(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7515);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_305870: ;
    /* 305870: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305871: mov ebp, esp */
    ebp = esp;
    /* 305873: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305874: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 305877: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305879: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30587A: je 0x305949 */
    if (CC_E(fl)) goto L_305949;
    /* 305880: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 305883: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 305886: jg 0x305949 */
    if (CC_G(fl)) goto L_305949;
    /* 30588C: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 30588F: cmp edx, 0x1f40 */
    (void)lf_sub(&fl, edx, 0x1F40u, 0xFFFFFFFFu, 0x80000000u);
    /* 305895: jg 0x30589e */
    if (CC_G(fl)) goto L_30589E;
L_305897: ;
    /* 305897: mov esi, 0x200 */
    esi = 0x200u;
    /* 30589C: jmp 0x3058ec */
    goto L_3058EC;
L_30589E: ;
    /* 30589E: cmp edx, 0x2b11 */
    (void)lf_sub(&fl, edx, 0x2B11u, 0xFFFFFFFFu, 0x80000000u);
    /* 3058A4: jle 0x305897 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_305897; }
    /* 3058A6: cmp edx, 0x3e80 */
    (void)lf_sub(&fl, edx, 0x3E80u, 0xFFFFFFFFu, 0x80000000u);
    /* 3058AC: jle 0x305897 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_305897; }
    /* 3058AE: cmp edx, 0x5622 */
    (void)lf_sub(&fl, edx, 0x5622u, 0xFFFFFFFFu, 0x80000000u);
    /* 3058B4: jg 0x3058bd */
    if (CC_G(fl)) goto L_3058BD;
    /* 3058B6: mov esi, 0x400 */
    esi = 0x400u;
    /* 3058BB: jmp 0x3058ec */
    goto L_3058EC;
L_3058BD: ;
    /* 3058BD: cmp edx, 0x7d00 */
    (void)lf_sub(&fl, edx, 0x7D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 3058C3: jg 0x3058d7 */
    if (CC_G(fl)) goto L_3058D7;
    /* 3058C5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3058C6: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3058C8: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3058CA: mov ecx, 0x400 */
    ecx = 0x400u;
    /* 3058CF: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3058D1: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3058D3: mov esi, eax */
    esi = eax;
    /* 3058D5: jmp 0x3058ec */
    goto L_3058EC;
L_3058D7: ;
    /* 3058D7: cmp edx, 0xac44 */
    (void)lf_sub(&fl, edx, 0xAC44u, 0xFFFFFFFFu, 0x80000000u);
    /* 3058DD: jle 0x3058e7 */
    if (CC_LE(fl)) goto L_3058E7;
    /* 3058DF: cmp edx, 0xbb80 */
    (void)lf_sub(&fl, edx, 0xBB80u, 0xFFFFFFFFu, 0x80000000u);
    /* 3058E5: jg 0x305949 */
    if (CC_G(fl)) goto L_305949;
L_3058E7: ;
    /* 3058E7: mov esi, 0x800 */
    esi = 0x800u;
L_3058EC: ;
    /* 3058EC: mov ecx, esi */
    ecx = esi;
    /* 3058EE: mov eax, edx */
    eax = edx;
    /* 3058F0: imul ecx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3058F3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3058F4: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3058F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3058F7: mov edi, eax */
    edi = eax;
    /* 3058F9: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3058FB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3058FD: lea eax, [edi + ecx] */
    eax = (edi + ecx);
    /* 305900: div dword ptr [ebp + 8] */
    { uint32_t lf_d = U32((ebp + 0x8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 305903: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 305906: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 305909: jne 0x305923 */
    if (CC_NE(fl)) goto L_305923;
    /* 30590B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30590D: jne 0x30592c */
    if (CC_NE(fl)) goto L_30592C;
    /* 30590F: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 305912: mov eax, esi */
    eax = esi;
    /* 305914: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 305917: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 305919: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30591B: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 30591D: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 305920: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_305923: ;
    /* 305923: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 305926: ja 0x305944 */
    if (CC_A(fl)) goto L_305944;
    /* 305928: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30592A: jne 0x305944 */
    if (CC_NE(fl)) goto L_305944;
L_30592C: ;
    /* 30592C: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30592E: mov eax, esi */
    eax = esi;
    /* 305930: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 305933: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 305935: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 305937: div dword ptr [ebp + 8] */
    { uint32_t lf_d = U32((ebp + 0x8u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 30593A: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 30593D: test eax, 0xfffffff8 */
    (void)lf_logic(&fl, eax & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 305942: je 0x30592c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_30592C; }
L_305944: ;
    /* 305944: mov eax, esi */
    eax = esi;
    /* 305946: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 305947: jmp 0x30594b */
    goto L_30594B;
L_305949: ;
    /* 305949: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_30594B: ;
    /* 30594B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30594C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30594D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 30594E: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
