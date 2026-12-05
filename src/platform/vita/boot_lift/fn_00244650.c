/* 0x00244650 — elevado automáticamente de 829 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: FID_conflict:_memcpy [shipa-2:xbsymboldb] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00244650(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6373);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_244650: ;
    /* 244650: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244651: mov ebp, esp */
    ebp = esp;
    /* 244653: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244654: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244655: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 244658: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 24465B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 24465E: mov eax, ecx */
    eax = ecx;
    /* 244660: mov edx, ecx */
    edx = ecx;
    /* 244662: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 244664: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 244666: jbe 0x244670 */
    if (CC_BE(fl)) goto L_244670;
    /* 244668: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24466A: jb 0x2447ec */
    if (CC_B(fl)) goto L_2447EC;
L_244670: ;
    /* 244670: test edi, 3 */
    (void)lf_logic(&fl, edi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 244676: jne 0x24468c */
    if (CC_NE(fl)) goto L_24468C;
    /* 244678: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24467B: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24467E: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 244681: jb 0x2446ac */
    if (CC_B(fl)) goto L_2446AC;
    /* 244683: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 244685: jmp dword ptr [edx*4 + 0x24479c] */
    switch (edx) {
    case 0: goto L_2447AC;
    case 1: goto L_2447B4;
    case 2: goto L_2447C0;
    case 3: goto L_2447D4;
    default: goto Lret;
    }
L_24468C: ;
    /* 24468C: mov eax, edi */
    eax = edi;
    /* 24468E: mov edx, 3 */
    edx = 0x3u;
    /* 244693: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 244696: jb 0x2446a4 */
    if (CC_B(fl)) goto L_2446A4;
    /* 244698: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24469B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24469D: jmp dword ptr [eax*4 + 0x2446b0] */
    switch (eax) {
    default: goto Lret;
    }
L_2446A4: ;
    /* 2446A4: jmp dword ptr [ecx*4 + 0x2447ac] */
    switch (ecx) {
    default: goto Lret;
    }
L_2446AC: ;
    /* 2446AC: jmp dword ptr [ecx*4 + 0x244730] */
    switch (ecx) {
    case 0: goto L_244793;
    case 1: goto L_244780;
    case 2: goto L_244778;
    case 3: goto L_244770;
    case 4: goto L_244768;
    case 5: goto L_244760;
    case 6: goto L_244758;
    case 7: goto L_244750;
    default: goto Lret;
    }
L_244750: ;
    /* 244750: mov eax, dword ptr [esi + ecx*4 - 0x1c] */
    eax = U32((esi + ecx * 4 + 0xFFFFFFE4u), 0);
    /* 244754: mov dword ptr [edi + ecx*4 - 0x1c], eax */
    U32((edi + ecx * 4 + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_244758: ;
    /* 244758: mov eax, dword ptr [esi + ecx*4 - 0x18] */
    eax = U32((esi + ecx * 4 + 0xFFFFFFE8u), 0);
    /* 24475C: mov dword ptr [edi + ecx*4 - 0x18], eax */
    U32((edi + ecx * 4 + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
L_244760: ;
    /* 244760: mov eax, dword ptr [esi + ecx*4 - 0x14] */
    eax = U32((esi + ecx * 4 + 0xFFFFFFECu), 0);
    /* 244764: mov dword ptr [edi + ecx*4 - 0x14], eax */
    U32((edi + ecx * 4 + 0xFFFFFFECu), 0) = (uint32_t)(eax);
L_244768: ;
    /* 244768: mov eax, dword ptr [esi + ecx*4 - 0x10] */
    eax = U32((esi + ecx * 4 + 0xFFFFFFF0u), 0);
    /* 24476C: mov dword ptr [edi + ecx*4 - 0x10], eax */
    U32((edi + ecx * 4 + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_244770: ;
    /* 244770: mov eax, dword ptr [esi + ecx*4 - 0xc] */
    eax = U32((esi + ecx * 4 + 0xFFFFFFF4u), 0);
    /* 244774: mov dword ptr [edi + ecx*4 - 0xc], eax */
    U32((edi + ecx * 4 + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_244778: ;
    /* 244778: mov eax, dword ptr [esi + ecx*4 - 8] */
    eax = U32((esi + ecx * 4 + 0xFFFFFFF8u), 0);
    /* 24477C: mov dword ptr [edi + ecx*4 - 8], eax */
    U32((edi + ecx * 4 + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_244780: ;
    /* 244780: mov eax, dword ptr [esi + ecx*4 - 4] */
    eax = U32((esi + ecx * 4 + 0xFFFFFFFCu), 0);
    /* 244784: mov dword ptr [edi + ecx*4 - 4], eax */
    U32((edi + ecx * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 244788: lea eax, [ecx*4] */
    eax = (ecx * 4);
    /* 24478F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244791: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_244793: ;
    /* 244793: jmp dword ptr [edx*4 + 0x24479c] */
    switch (edx) {
    case 0: goto L_2447AC;
    case 1: goto L_2447B4;
    case 2: goto L_2447C0;
    case 3: goto L_2447D4;
    default: goto Lret;
    }
L_2447AC: ;
    /* 2447AC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2447AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2447B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2447B1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2447B2: ret  */
    goto Lret;
L_2447B4: ;
    /* 2447B4: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2447B6: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 2447B8: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2447BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2447BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2447BD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2447BE: ret  */
    goto Lret;
L_2447C0: ;
    /* 2447C0: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2447C2: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 2447C4: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 2447C7: mov byte ptr [edi + 1], al */
    U8((edi + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 2447CA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2447CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2447CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2447CF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2447D0: ret  */
    goto Lret;
L_2447D4: ;
    /* 2447D4: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2447D6: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 2447D8: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 2447DB: mov byte ptr [edi + 1], al */
    U8((edi + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 2447DE: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 2447E1: mov byte ptr [edi + 2], al */
    U8((edi + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 2447E4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2447E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2447E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2447E9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2447EA: ret  */
    goto Lret;
L_2447EC: ;
    /* 2447EC: lea esi, [ecx + esi - 4] */
    esi = (ecx + esi + 0xFFFFFFFCu);
    /* 2447F0: lea edi, [ecx + edi - 4] */
    edi = (ecx + edi + 0xFFFFFFFCu);
    /* 2447F4: test edi, 3 */
    (void)lf_logic(&fl, edi & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2447FA: jne 0x244820 */
    if (CC_NE(fl)) goto L_244820;
    /* 2447FC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2447FF: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 244802: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 244805: jb 0x244814 */
    if (CC_B(fl)) goto L_244814;
    /* 244807: std  */
    lf_df = 1;
    /* 244808: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 24480A: cld  */
    lf_df = 0;
    /* 24480B: jmp dword ptr [edx*4 + 0x244938] */
    switch (edx) {
    case 0: goto L_244948;
    case 1: goto L_244950;
    case 2: goto L_244960;
    case 3: goto L_244974;
    default: goto Lret;
    }
L_244814: ;
    /* 244814: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 244816: jmp dword ptr [ecx*4 + 0x2448e8] */
    switch (ecx) {
    case 0: goto L_24492F;
    default: goto Lret;
    }
L_244820: ;
    /* 244820: mov eax, edi */
    eax = edi;
    /* 244822: mov edx, 3 */
    edx = 0x3u;
    /* 244827: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24482A: jb 0x244838 */
    if (CC_B(fl)) goto L_244838;
    /* 24482C: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24482F: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244831: jmp dword ptr [eax*4 + 0x24483c] */
    switch (eax) {
    default: goto Lret;
    }
L_244838: ;
    /* 244838: jmp dword ptr [ecx*4 + 0x244938] */
    switch (ecx) {
    case 0: goto L_244948;
    case 1: goto L_244950;
    case 2: goto L_244960;
    case 3: goto L_244974;
    default: goto Lret;
    }
L_24492F: ;
    /* 24492F: jmp dword ptr [edx*4 + 0x244938] */
    switch (edx) {
    case 0: goto L_244948;
    case 1: goto L_244950;
    case 2: goto L_244960;
    case 3: goto L_244974;
    default: goto Lret;
    }
L_244948: ;
    /* 244948: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24494B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24494C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24494D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24494E: ret  */
    goto Lret;
L_244950: ;
    /* 244950: mov al, byte ptr [esi + 3] */
    SET_LO8(eax, U8((esi + 0x3u), 0));
    /* 244953: mov byte ptr [edi + 3], al */
    U8((edi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 244956: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 244959: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24495A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24495B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24495C: ret  */
    goto Lret;
L_244960: ;
    /* 244960: mov al, byte ptr [esi + 3] */
    SET_LO8(eax, U8((esi + 0x3u), 0));
    /* 244963: mov byte ptr [edi + 3], al */
    U8((edi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 244966: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 244969: mov byte ptr [edi + 2], al */
    U8((edi + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 24496C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24496F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244970: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244971: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 244972: ret  */
    goto Lret;
L_244974: ;
    /* 244974: mov al, byte ptr [esi + 3] */
    SET_LO8(eax, U8((esi + 0x3u), 0));
    /* 244977: mov byte ptr [edi + 3], al */
    U8((edi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 24497A: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 24497D: mov byte ptr [edi + 2], al */
    U8((edi + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 244980: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 244983: mov byte ptr [edi + 1], al */
    U8((edi + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 244986: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 244989: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24498A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24498B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24498C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
