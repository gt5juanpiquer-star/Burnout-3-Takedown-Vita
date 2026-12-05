/* 0x003322E5 — elevado automáticamente de 283 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003322E5(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7950);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3322E5: ;
    /* 3322E5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3322E6: mov ebp, esp */
    ebp = esp;
    /* 3322E8: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3322EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3322EC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3322EE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3322EF: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 3322F2: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3322F5: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3322F8: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 3322FB: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3322FD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 332300: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332301: mov edi, eax */
    edi = eax;
    /* 332303: mov ecx, eax */
    ecx = eax;
    /* 332305: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_332308: ;
    /* 332308: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 33230A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33230B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 33230D: jne 0x332308 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332308; }
    /* 33230F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332311: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 332314: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332316: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332318: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 33231B: je 0x3323f9 */
    if (CC_E(fl)) goto L_3323F9;
    /* 332321: ja 0x3323f9 */
    if (CC_A(fl)) goto L_3323F9;
    /* 332327: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_332329: ;
    /* 332329: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 33232B: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 33232D: je 0x33239c */
    if (CC_E(fl)) goto L_33239C;
    /* 33232F: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 332331: jle 0x3323ef */
    if (CC_LE(fl)) goto L_3323EF;
    /* 332337: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 332339: jle 0x33239c */
    if (CC_LE(fl)) goto L_33239C;
    /* 33233B: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 33233D: je 0x33239c */
    if (CC_E(fl)) goto L_33239C;
    /* 33233F: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 332341: je 0x33239c */
    if (CC_E(fl)) goto L_33239C;
    /* 332343: cmp al, 0x22 */
    (void)lf_sub(&fl, LO8(eax), 0x22u, 0xFFu, 0x80u);
    /* 332345: je 0x332377 */
    if (CC_E(fl)) goto L_332377;
    /* 332347: cmp al, 0x3d */
    (void)lf_sub(&fl, LO8(eax), 0x3Du, 0xFFu, 0x80u);
    /* 332349: jne 0x3323ef */
    if (CC_NE(fl)) goto L_3323EF;
    /* 33234F: cmp dword ptr [ebp - 4], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332352: jne 0x3323ef */
    if (CC_NE(fl)) goto L_3323EF;
    /* 332358: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33235B: jne 0x3323ef */
    if (CC_NE(fl)) goto L_3323EF;
    /* 332361: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 332364: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 332366: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 332368: mov dword ptr [ebx + eax*4], edi */
    U32((ebx + eax * 4), 0) = (uint32_t)(edi);
    /* 33236B: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
    /* 33236E: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 332375: jmp 0x3323ef */
    goto L_3323EF;
L_332377: ;
    /* 332377: cmp ecx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33237A: je 0x332382 */
    if (CC_E(fl)) goto L_332382;
    /* 33237C: cmp byte ptr [ecx - 1], 0x5c */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFFFu), 0), 0x5Cu, 0xFFu, 0x80u);
    /* 332380: je 0x3323ef */
    if (CC_E(fl)) goto L_3323EF;
L_332382: ;
    /* 332382: cmp dword ptr [ebp - 4], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 332385: je 0x33238e */
    if (CC_E(fl)) goto L_33238E;
    /* 332387: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 33238A: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 33238C: jmp 0x3323ef */
    goto L_3323EF;
L_33238E: ;
    /* 33238E: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332390: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 332397: jne 0x3323ef */
    if (CC_NE(fl)) goto L_3323EF;
    /* 332399: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33239A: jmp 0x3323ef */
    goto L_3323EF;
L_33239C: ;
    /* 33239C: cmp dword ptr [ebp - 4], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33239F: je 0x3323a5 */
    if (CC_E(fl)) goto L_3323A5;
    /* 3323A1: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 3323A3: jne 0x3323ef */
    if (CC_NE(fl)) goto L_3323EF;
L_3323A5: ;
    /* 3323A5: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3323A8: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 3323AA: je 0x3323b9 */
    if (CC_E(fl)) goto L_3323B9;
    /* 3323AC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3323AE: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 3323B1: mov dword ptr [ebx + eax*4], edi */
    U32((ebx + eax * 4), 0) = (uint32_t)(edi);
    /* 3323B4: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 3323B7: jmp 0x3323d6 */
    goto L_3323D6;
L_3323B9: ;
    /* 3323B9: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3323BB: jne 0x3323c6 */
    if (CC_NE(fl)) goto L_3323C6;
    /* 3323BD: mov dword ptr [ebp - 0xc], 1 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x1u);
    /* 3323C4: jmp 0x3323d6 */
    goto L_3323D6;
L_3323C6: ;
    /* 3323C6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3323C8: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 3323CB: mov dword ptr [ebx + eax*4], edi */
    U32((ebx + eax * 4), 0) = (uint32_t)(edi);
    /* 3323CE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3323D0: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 3323D3: mov dword ptr [edi + eax*4], ecx */
    U32((edi + eax * 4), 0) = (uint32_t)(ecx);
L_3323D6: ;
    /* 3323D6: cmp dword ptr [ebp - 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3323D9: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
    /* 3323DC: je 0x3323e3 */
    if (CC_E(fl)) goto L_3323E3;
    /* 3323DE: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 3323E1: jmp 0x3323ef */
    goto L_3323EF;
L_3323E3: ;
    /* 3323E3: inc dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_inc(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3323E5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3323E7: cmp eax, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3323EA: jb 0x3323ef */
    if (CC_B(fl)) goto L_3323EF;
    /* 3323EC: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
L_3323EF: ;
    /* 3323EF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3323F0: cmp ecx, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3323F3: jbe 0x332329 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_332329; }
L_3323F9: ;
    /* 3323F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3323FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3323FB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3323FC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3323FD: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
