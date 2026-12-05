/* 0x00352430 — elevado automáticamente de 339 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00352430(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8527);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
L_352430: ;
    /* 352430: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352431: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 352435: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352436: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352437: mov esi, ecx */
    esi = ecx;
    /* 352439: mov edi, eax */
    edi = eax;
    /* 35243B: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 35243E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 352440: jne 0x35253c */
    if (CC_NE(fl)) goto L_35253C;
    /* 352446: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 352449: mov eax, ecx */
    eax = ecx;
    /* 35244B: mov edx, ecx */
    edx = ecx;
    /* 35244D: shr ecx, 0x1c */
    ecx = lf_shr(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 352450: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352452: shr eax, 0x14 */
    eax = lf_shr(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 352455: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 352458: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35245B: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35245D: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 352460: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352462: mov edi, ecx */
    edi = ecx;
    /* 352464: movzx ecx, byte ptr [esi + 0xd] */
    ecx = U8((esi + 0xDu), 0);
    /* 352468: movzx ecx, byte ptr [ecx + 0x35c1a8] */
    ecx = U8((ecx + 0x35C1A8u), 0);
    /* 35246F: and ecx, 0x3c */
    ecx = lf_logic(&fl, ecx & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 352472: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 352476: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352478: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35247A: setle cl */
    SET_LO8(ecx, (CC_LE(fl) ? 1u : 0u));
    /* 35247D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35247E: mov ebx, 1 */
    ebx = 0x1u;
    /* 352483: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352484: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 352486: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 352488: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35248A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35248C: setle cl */
    SET_LO8(ecx, (CC_LE(fl) ? 1u : 0u));
    /* 35248F: mov dword ptr [ebp], ebx */
    U32((ebp), 0) = (uint32_t)(ebx);
    /* 352492: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352493: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352495: mov edi, 1 */
    edi = 0x1u;
    /* 35249A: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35249C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 3524A0: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 3524A2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3524A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3524A6: setle cl */
    SET_LO8(ecx, (CC_LE(fl) ? 1u : 0u));
    /* 3524A9: mov edi, 1 */
    edi = 0x1u;
    /* 3524AE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3524AF: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3524B1: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3524B3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 3524B7: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 3524B9: movzx esi, byte ptr [esi + 0xd] */
    esi = U8((esi + 0xDu), 0);
    /* 3524BD: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 3524BF: cmp esi, 0xc */
    (void)lf_sub(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3524C2: je 0x3524ce */
    if (CC_E(fl)) goto L_3524CE;
    /* 3524C4: cmp esi, 0xd */
    (void)lf_sub(&fl, esi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 3524C7: jle 0x3524d0 */
    if (CC_LE(fl)) goto L_3524D0;
    /* 3524C9: cmp esi, 0xf */
    (void)lf_sub(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3524CC: jg 0x3524d0 */
    if (CC_G(fl)) goto L_3524D0;
L_3524CE: ;
    /* 3524CE: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_3524D0: ;
    /* 3524D0: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 3524D2: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3524D4: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3524D7: mov ebx, ecx */
    ebx = ecx;
    /* 3524D9: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3524DB: jle 0x3524df */
    if (CC_LE(fl)) goto L_3524DF;
    /* 3524DD: mov eax, ebx */
    eax = ebx;
L_3524DF: ;
    /* 3524DF: mov edi, 1 */
    edi = 0x1u;
    /* 3524E4: mov ecx, eax */
    ecx = eax;
    /* 3524E6: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3524E8: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3524EA: jle 0x3524ee */
    if (CC_LE(fl)) goto L_3524EE;
    /* 3524EC: mov edx, ebx */
    edx = ebx;
L_3524EE: ;
    /* 3524EE: mov eax, 1 */
    eax = 0x1u;
    /* 3524F3: mov ecx, edx */
    ecx = edx;
    /* 3524F5: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3524F7: cmp esi, 0xc */
    (void)lf_sub(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3524FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3524FB: je 0x35251c */
    if (CC_E(fl)) goto L_35251C;
    /* 3524FD: cmp esi, 0xd */
    (void)lf_sub(&fl, esi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 352500: jle 0x352510 */
    if (CC_LE(fl)) goto L_352510;
    /* 352502: cmp esi, 0xf */
    (void)lf_sub(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 352505: jg 0x352510 */
    if (CC_G(fl)) goto L_352510;
    /* 352507: lea edx, [edi*4] */
    edx = (edi * 4);
    /* 35250E: jmp 0x35251f */
    goto L_35251F;
L_352510: ;
    /* 352510: mov edx, edi */
    edx = edi;
    /* 352512: imul edx, dword ptr [esp + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)P_U32((esp + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352517: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35251A: jmp 0x35251f */
    goto L_35251F;
L_35251C: ;
    /* 35251C: lea edx, [edi + edi] */
    edx = (edi + edi);
L_35251F: ;
    /* 35251F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 352523: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352526: imul eax, dword ptr [esp + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35252B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35252C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 35252E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 352532: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 352535: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 352536: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 352538: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 352539: ret 0x14 */
    goto Lret;
L_35253C: ;
    /* 35253C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 352540: mov ecx, eax */
    ecx = eax;
    /* 352542: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 352548: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352549: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 35254B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 35254F: mov ecx, eax */
    ecx = eax;
    /* 352551: shr ecx, 0xc */
    ecx = lf_shr(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 352554: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35255A: shr eax, 0x18 */
    eax = lf_shr(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 35255D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35255E: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 352561: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 352565: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352566: mov dword ptr [edx], 1 */
    U32((edx), 0) = (uint32_t)(0x1u);
    /* 35256C: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 35256F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 352571: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 352574: imul edx, eax */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352577: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 35257B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35257C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35257D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 35257F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 352580: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
