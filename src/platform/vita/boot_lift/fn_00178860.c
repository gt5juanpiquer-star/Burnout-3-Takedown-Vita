/* 0x00178860 — elevado automáticamente de 154 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — retail code under Unicorn across this matrix. `FUN_00178520` is its one-node form. The */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00178860(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3560);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_178860: ;
    /* 178860: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 178861: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 178864: movzx ecx, word ptr [esp + 8] */
    ecx = P_U16((esp + 0x8u), 0);
    /* 178869: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 17886C: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 17886F: mov cl, byte ptr [esi + ecx*2 + 3] */
    SET_LO8(ecx, U8((esi + ecx * 2 + 0x3u), 0));
    /* 178873: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 178876: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 178878: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* 17887B: jne 0x178886 */
    if (CC_NE(fl)) goto L_178886;
    /* 17887D: mov eax, 4 */
    eax = 0x4u;
    /* 178882: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 178883: ret 4 */
    goto Lret;
L_178886: ;
    /* 178886: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 178889: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17888A: mov edi, dword ptr [esi + 0x1920] */
    edi = U32((esi + 0x1920u), 0);
    /* 178890: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 178892: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 178893: jne 0x1788a3 */
    if (CC_NE(fl)) goto L_1788A3;
    /* 178895: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 178898: jne 0x1788f6 */
    if (CC_NE(fl)) goto L_1788F6;
    /* 17889A: mov eax, 1 */
    eax = 0x1u;
    /* 17889F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1788A0: ret 4 */
    goto Lret;
L_1788A3: ;
    /* 1788A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1788A4: mov bl, byte ptr [edx + 0x1f1] */
    SET_LO8(ebx, U8((edx + 0x1F1u), 0));
    /* 1788AA: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1788AC: jne 0x1788c3 */
    if (CC_NE(fl)) goto L_1788C3;
    /* 1788AE: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 1788B1: jne 0x1788c3 */
    if (CC_NE(fl)) goto L_1788C3;
    /* 1788B3: mov al, byte ptr [edx + 0x291] */
    SET_LO8(eax, U8((edx + 0x291u), 0));
    /* 1788B9: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1788BB: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1788BD: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1788C0: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1788C3: ;
    /* 1788C3: mov bl, byte ptr [edx + 0x1f0] */
    SET_LO8(ebx, U8((edx + 0x1F0u), 0));
    /* 1788C9: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1788CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1788CC: jne 0x1788f6 */
    if (CC_NE(fl)) goto L_1788F6;
    /* 1788CE: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1788D1: je 0x1788d8 */
    if (CC_E(fl)) goto L_1788D8;
    /* 1788D3: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 1788D6: jne 0x1788f6 */
    if (CC_NE(fl)) goto L_1788F6;
L_1788D8: ;
    /* 1788D8: mov ecx, dword ptr [edx + 0x1fc] */
    ecx = U32((edx + 0x1FCu), 0);
    /* 1788DE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1788E0: je 0x1788f6 */
    if (CC_E(fl)) goto L_1788F6;
    /* 1788E2: mov cl, byte ptr [edx + 0x292] */
    SET_LO8(ecx, U8((edx + 0x292u), 0));
    /* 1788E8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1788EA: je 0x1788f3 */
    if (CC_E(fl)) goto L_1788F3;
    /* 1788EC: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1788EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1788F0: ret 4 */
    goto Lret;
L_1788F3: ;
    /* 1788F3: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1788F6: ;
    /* 1788F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1788F7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
