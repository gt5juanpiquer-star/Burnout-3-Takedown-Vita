/* 0x00213630 — elevado automáticamente de 549 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00213630(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5712);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_213630: ;
    /* 213630: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 213634: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 213636: jne 0x21363c */
    if (CC_NE(fl)) goto L_21363C;
    /* 213638: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21363B: ret  */
    goto Lret;
L_21363C: ;
    /* 21363C: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 213640: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 213642: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213643: je 0x213850 */
    if (CC_E(fl)) goto L_213850;
    /* 213649: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 21364B: cmp bl, 0x20 */
    (void)lf_sub(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u);
    /* 21364E: jbe 0x213850 */
    if (CC_BE(fl)) goto L_213850;
    /* 213654: cmp bl, 0x7e */
    (void)lf_sub(&fl, LO8(ebx), 0x7Eu, 0xFFu, 0x80u);
    /* 213657: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 213659: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21365A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21365B: mov eax, edx */
    eax = edx;
    /* 21365D: jne 0x2136a2 */
    if (CC_NE(fl)) goto L_2136A2;
    /* 21365F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 213661: je 0x213699 */
    if (CC_E(fl)) goto L_213699;
L_213663: ;
    /* 213663: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 213666: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213667: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 213669: jne 0x213663 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213663; }
    /* 21366B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21366D: je 0x213699 */
    if (CC_E(fl)) goto L_213699;
    /* 21366F: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* 213672: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 213675: jb 0x213699 */
    if (CC_B(fl)) goto L_213699;
    /* 213677: movzx esi, cl */
    esi = LO8(ecx);
    /* 21367A: mov cl, byte ptr [0x3c6160] */
    SET_LO8(ecx, U8(0x003C6160u, 0));
    /* 213680: movsx edi, cl */
    edi = SX8(LO8(ecx));
    /* 213683: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 213685: je 0x213699 */
    if (CC_E(fl)) goto L_213699;
    /* 213687: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21368B: lea esi, [edx + esi - 1] */
    esi = (edx + esi + 0xFFFFFFFFu);
    /* 21368F: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 213691: jae 0x213699 */
    if (CC_AE(fl)) goto L_213699;
    /* 213693: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 213695: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213696: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_213699: ;
    /* 213699: mov ecx, eax */
    ecx = eax;
    /* 21369B: mov ebx, eax */
    ebx = eax;
    /* 21369D: jmp 0x213783 */
    goto L_213783;
L_2136A2: ;
    /* 2136A2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2136A4: je 0x213699 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_213699; }
L_2136A6: ;
    /* 2136A6: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 2136A8: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 2136AB: ja 0x2136b0 */
    if (CC_A(fl)) goto L_2136B0;
    /* 2136AD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2136AE: jmp 0x21371d */
    goto L_21371D;
L_2136B0: ;
    /* 2136B0: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 2136B3: cmp byte ptr [ecx + 0x3700f0], 1 */
    (void)lf_sub(&fl, U8((ecx + 0x3700F0u), 0), 0x1u, 0xFFu, 0x80u);
    /* 2136BA: je 0x213699 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_213699; }
    /* 2136BC: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 2136BF: mov cl, byte ptr [edx + 0x3700f0] */
    SET_LO8(ecx, U8((edx + 0x3700F0u), 0));
    /* 2136C5: movsx edx, bl */
    edx = SX8(LO8(ebx));
    /* 2136C8: mov dl, byte ptr [edx + 0x3700f0] */
    SET_LO8(edx, U8((edx + 0x3700F0u), 0));
    /* 2136CE: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 2136D0: jne 0x2136ff */
    if (CC_NE(fl)) goto L_2136FF;
    /* 2136D2: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 2136D6: mov edi, eax */
    edi = eax;
    /* 2136D8: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2136DA: lea ebx, [ebx] */
    ebx = (ebx);
L_2136E0: ;
    /* 2136E0: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 2136E3: jb 0x2136ff */
    if (CC_B(fl)) goto L_2136FF;
    /* 2136E5: movzx ecx, byte ptr [edi + esi + 1] */
    ecx = U8((edi + esi + 0x1u), 0);
    /* 2136EA: movsx edx, byte ptr [esi + 1] */
    edx = SX8(U8((esi + 0x1u), 0));
    /* 2136EE: mov cl, byte ptr [ecx + 0x3700f0] */
    SET_LO8(ecx, U8((ecx + 0x3700F0u), 0));
    /* 2136F4: mov dl, byte ptr [edx + 0x3700f0] */
    SET_LO8(edx, U8((edx + 0x3700F0u), 0));
    /* 2136FA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2136FB: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 2136FD: je 0x2136e0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2136E0; }
L_2136FF: ;
    /* 2136FF: movzx edx, dl */
    edx = LO8(edx);
    /* 213702: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 213705: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 213707: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21370A: je 0x213766 */
    if (CC_E(fl)) goto L_213766;
    /* 21370C: lea esp, [esp] */
    esp = (esp);
L_213710: ;
    /* 213710: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 213713: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213714: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 213717: jae 0x213710 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_213710; }
    /* 213719: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
L_21371D: ;
    /* 21371D: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 213720: jne 0x2136a6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2136A6; }
    /* 213722: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 213724: je 0x213699 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_213699; }
    /* 21372A: mov cl, byte ptr [eax - 1] */
    SET_LO8(ecx, U8((eax + 0xFFFFFFFFu), 0));
    /* 21372D: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 213730: jb 0x213699 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_213699; }
    /* 213736: movzx esi, cl */
    esi = LO8(ecx);
    /* 213739: mov cl, byte ptr [0x3c6160] */
    SET_LO8(ecx, U8(0x003C6160u, 0));
    /* 21373F: movsx edi, cl */
    edi = SX8(LO8(ecx));
    /* 213742: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 213744: je 0x213699 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_213699; }
    /* 21374A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21374E: lea esi, [edx + esi - 1] */
    esi = (edx + esi + 0xFFFFFFFFu);
    /* 213752: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 213754: jae 0x213699 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_213699; }
    /* 21375A: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 21375C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21375D: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 213760: mov ecx, eax */
    ecx = eax;
    /* 213762: mov ebx, eax */
    ebx = eax;
    /* 213764: jmp 0x213783 */
    goto L_213783;
L_213766: ;
    /* 213766: cmp byte ptr [eax], 0x20 */
    (void)lf_sub(&fl, U8((eax), 0), 0x20u, 0xFFu, 0x80u);
    /* 213769: mov ecx, eax */
    ecx = eax;
    /* 21376B: mov ebx, eax */
    ebx = eax;
    /* 21376D: jb 0x213779 */
    if (CC_B(fl)) goto L_213779;
    /* 21376F: nop  */
L_213770: ;
    /* 213770: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 213773: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213774: cmp dl, 0x20 */
    (void)lf_sub(&fl, LO8(edx), 0x20u, 0xFFu, 0x80u);
    /* 213777: jae 0x213770 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_213770; }
L_213779: ;
    /* 213779: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 21377C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 213780: jbe 0x213783 */
    if (CC_BE(fl)) goto L_213783;
    /* 213782: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213783: ;
    /* 213783: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 213787: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213788: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21378A: cmp byte ptr [esi], 0x20 */
    (void)lf_sub(&fl, U8((esi), 0), 0x20u, 0xFFu, 0x80u);
    /* 21378D: jb 0x213797 */
    if (CC_B(fl)) goto L_213797;
    /* 21378F: nop  */
L_213790: ;
    /* 213790: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213791: cmp byte ptr [esi + ebp], 0x20 */
    (void)lf_sub(&fl, U8((esi + ebp), 0), 0x20u, 0xFFu, 0x80u);
    /* 213795: jae 0x213790 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_213790; }
L_213797: ;
    /* 213797: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213798: mov esi, ebp */
    esi = ebp;
    /* 21379A: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21379C: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21379E: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 2137A1: mov edi, ecx */
    edi = ecx;
    /* 2137A3: je 0x2137ad */
    if (CC_E(fl)) goto L_2137AD;
L_2137A5: ;
    /* 2137A5: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 2137A8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2137A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2137AB: jne 0x2137a5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2137A5; }
L_2137AD: ;
    /* 2137AD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2137AE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2137B0: jle 0x2137c8 */
    if (CC_LE(fl)) goto L_2137C8;
    /* 2137B2: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2137B6: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2137B8: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2137BA: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2137BC: jge 0x2137c6 */
    if (CC_GE(fl)) goto L_2137C6;
    /* 2137BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2137BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2137C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2137C1: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2137C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2137C5: ret  */
    goto Lret;
L_2137C6: ;
    /* 2137C6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
L_2137C8: ;
    /* 2137C8: jne 0x2137df */
    if (CC_NE(fl)) goto L_2137DF;
    /* 2137CA: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 2137CE: mov ecx, ebp */
    ecx = ebp;
    /* 2137D0: mov esi, ebx */
    esi = ebx;
    /* 2137D2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2137D4: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 2137D6: jne 0x21380d */
    if (CC_NE(fl)) goto L_21380D;
    /* 2137D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2137D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2137DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2137DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2137DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2137DE: ret  */
    goto Lret;
L_2137DF: ;
    /* 2137DF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2137E1: jle 0x2137f6 */
    if (CC_LE(fl)) goto L_2137F6;
    /* 2137E3: mov eax, edi */
    eax = edi;
    /* 2137E5: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2137E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2137E8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2137E9: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2137EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2137EC: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2137F1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2137F4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
L_2137F6: ;
    /* 2137F6: jge 0x21380d */
    if (CC_GE(fl)) goto L_21380D;
    /* 2137F8: mov edx, esi */
    edx = esi;
    /* 2137FA: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2137FC: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2137FE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2137FF: mov eax, ebx */
    eax = ebx;
    /* 213801: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 213803: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213804: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213805: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21380A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21380D: ;
    /* 21380D: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 213811: mov ecx, ebp */
    ecx = ebp;
    /* 213813: mov edx, ecx */
    edx = ecx;
    /* 213815: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 213818: mov edi, ebx */
    edi = ebx;
    /* 21381A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 21381C: mov ecx, edx */
    ecx = edx;
    /* 21381E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 213821: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 213823: cmp byte ptr [ebx + ebp], 0 */
    (void)lf_sub(&fl, U8((ebx + ebp), 0), 0x0u, 0xFFu, 0x80u);
    /* 213827: jne 0x21383f */
    if (CC_NE(fl)) goto L_21383F;
    /* 213829: cmp byte ptr [0x3c6160], 0xa */
    (void)lf_sub(&fl, U8(0x003C6160u, 0), 0xAu, 0xFFu, 0x80u);
    /* 213830: je 0x21383f */
    if (CC_E(fl)) goto L_21383F;
    /* 213832: mov byte ptr [ebx + ebp - 1], 0 */
    U8((ebx + ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 213837: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 21383A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21383B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21383C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21383D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21383E: ret  */
    goto Lret;
L_21383F: ;
    /* 21383F: mov al, byte ptr [0x3c6160] */
    SET_LO8(eax, U8(0x003C6160u, 0));
    /* 213844: mov byte ptr [ebx + ebp - 1], al */
    U8((ebx + ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 213848: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 21384B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21384C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21384D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21384E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21384F: ret  */
    goto Lret;
L_213850: ;
    /* 213850: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 213853: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 213854: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
