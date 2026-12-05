#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00352630 — elevado automáticamente de 564 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_00352630_nat(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7);
uint32_t fn_00352630(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x00352630U), 0)) return fn_00352630_nat(a_s0, a_s1, a_s2, a_s3, a_s4, a_s5, a_s6, a_s7);
    XB_COV(8529);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_352630: ;
    /* 352630: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 352633: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352634: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 352638: movzx eax, byte ptr [ebp + 0xd] */
    eax = U8((ebp + 0xDu), 0);
    /* 35263C: movzx eax, byte ptr [eax + 0x35c1a8] */
    eax = U8((eax + 0x35C1A8u), 0);
    /* 352643: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 352646: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352647: mov esi, dword ptr [ebp + 4] */
    esi = U32((ebp + 0x4u), 0);
    /* 35264A: or esi, 0x80000000 */
    esi = lf_logic(&fl, esi | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 352650: and eax, 0x3c */
    eax = lf_logic(&fl, eax & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 352653: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352655: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352656: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 35265A: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 35265E: jne 0x35281f */
    if (CC_NE(fl)) goto L_35281F;
    /* 352664: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 352667: movzx esi, byte ptr [ebp + 0xd] */
    esi = U8((ebp + 0xDu), 0);
    /* 35266B: mov edx, eax */
    edx = eax;
    /* 35266D: mov edi, eax */
    edi = eax;
    /* 35266F: shr edx, 0x14 */
    edx = lf_shr(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 352672: shr edi, 0x18 */
    edi = lf_shr(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 352675: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 352678: and edi, 0xf */
    edi = lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35267B: shr eax, 0x1c */
    eax = lf_shr(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 35267E: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 352680: cmp esi, 0xc */
    (void)lf_sub(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 352683: je 0x35268f */
    if (CC_E(fl)) goto L_35268F;
    /* 352685: cmp esi, 0xd */
    (void)lf_sub(&fl, esi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 352688: jle 0x352691 */
    if (CC_LE(fl)) goto L_352691;
    /* 35268A: cmp esi, 0xf */
    (void)lf_sub(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35268D: jg 0x352691 */
    if (CC_G(fl)) goto L_352691;
L_35268F: ;
    /* 35268F: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_352691: ;
    /* 352691: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 352693: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352694: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352696: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 352699: mov ebx, ecx */
    ebx = ecx;
    /* 35269B: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 35269F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3526A1: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 3526A5: je 0x352744 */
    if (CC_E(fl)) goto L_352744;
    /* 3526AB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3526AD: mov cl, byte ptr [ebp + 0xe] */
    SET_LO8(ecx, U8((ebp + 0xEu), 0));
    /* 3526B0: mov esi, edx */
    esi = edx;
    /* 3526B2: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 3526B6: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 3526BA: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 3526C2: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3526C5: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 3526C9: je 0x35272b */
    if (CC_E(fl)) goto L_35272B;
    /* 3526CB: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 3526CF: mov ecx, edi */
    ecx = edi;
L_3526D1: ;
    /* 3526D1: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3526D3: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 3526D7: ja 0x3526dd */
    if (CC_A(fl)) goto L_3526DD;
    /* 3526D9: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
L_3526DD: ;
    /* 3526DD: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3526DF: ja 0x3526e3 */
    if (CC_A(fl)) goto L_3526E3;
    /* 3526E1: mov ecx, ebx */
    ecx = ebx;
L_3526E3: ;
    /* 3526E3: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 3526E7: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3526E9: mov ebx, 1 */
    ebx = 0x1u;
    /* 3526EE: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3526F0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 3526F4: imul ebx, dword ptr [esp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)P_U32((esp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3526F9: shr ebx, 3 */
    ebx = lf_shr(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3526FC: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3526FE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352700: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 352704: jbe 0x352707 */
    if (CC_BE(fl)) goto L_352707;
    /* 352706: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_352707: ;
    /* 352707: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 35270B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35270D: jbe 0x352714 */
    if (CC_BE(fl)) goto L_352714;
    /* 35270F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352710: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
L_352714: ;
    /* 352714: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 352718: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35271A: jbe 0x352721 */
    if (CC_BE(fl)) goto L_352721;
    /* 35271C: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35271D: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
L_352721: ;
    /* 352721: dec dword ptr [esp + 0x24] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x24u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 352725: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 352729: jne 0x3526d1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3526D1; }
L_35272B: ;
    /* 35272B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 35272F: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 352733: add ecx, 0x7f */
    ecx = lf_add(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 352736: and ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 352739: imul ecx, dword ptr [esp + 0x34] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)P_U32((esp + 0x34u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35273E: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 352740: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
L_352744: ;
    /* 352744: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 352748: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35274A: je 0x352792 */
    if (CC_E(fl)) goto L_352792;
    /* 35274C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
L_352750: ;
    /* 352750: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 352752: mov esi, edx */
    esi = edx;
    /* 352754: ja 0x352758 */
    if (CC_A(fl)) goto L_352758;
    /* 352756: mov esi, ebx */
    esi = ebx;
L_352758: ;
    /* 352758: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35275A: mov ecx, edi */
    ecx = edi;
    /* 35275C: ja 0x352760 */
    if (CC_A(fl)) goto L_352760;
    /* 35275E: mov ecx, ebx */
    ecx = ebx;
L_352760: ;
    /* 352760: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352762: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 352764: mov esi, 1 */
    esi = 0x1u;
    /* 352769: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35276B: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 35276F: imul esi, dword ptr [esp + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)P_U32((esp + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352774: shr esi, 3 */
    esi = lf_shr(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 352777: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 352779: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35277B: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 35277F: jbe 0x352782 */
    if (CC_BE(fl)) goto L_352782;
    /* 352781: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_352782: ;
    /* 352782: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 352784: jbe 0x352787 */
    if (CC_BE(fl)) goto L_352787;
    /* 352786: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_352787: ;
    /* 352787: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 352789: jbe 0x35278c */
    if (CC_BE(fl)) goto L_35278C;
    /* 35278B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_35278C: ;
    /* 35278C: dec dword ptr [esp + 0x34] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x34u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 352790: jne 0x352750 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_352750; }
L_352792: ;
    /* 352792: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 352795: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 352798: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35279A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35279D: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35279F: shl eax, 0x14 */
    eax = lf_shl(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3527A2: and ecx, 0xfffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3527A8: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3527AA: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3527AC: mov esi, eax */
    esi = eax;
    /* 3527AE: ja 0x3527b2 */
    if (CC_A(fl)) goto L_3527B2;
    /* 3527B0: mov edx, ebx */
    edx = ebx;
L_3527B2: ;
    /* 3527B2: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3527B4: ja 0x3527b8 */
    if (CC_A(fl)) goto L_3527B8;
    /* 3527B6: mov edi, ebx */
    edi = ebx;
L_3527B8: ;
    /* 3527B8: movzx eax, byte ptr [ebp + 0xd] */
    eax = U8((ebp + 0xDu), 0);
    /* 3527BC: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3527BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3527C0: je 0x3527ed */
    if (CC_E(fl)) goto L_3527ED;
    /* 3527C2: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 3527C5: jle 0x3527da */
    if (CC_LE(fl)) goto L_3527DA;
    /* 3527C7: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3527CA: jg 0x3527da */
    if (CC_G(fl)) goto L_3527DA;
    /* 3527CC: mov eax, 1 */
    eax = 0x1u;
    /* 3527D1: mov ecx, edx */
    ecx = edx;
    /* 3527D3: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3527D5: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3527D8: jmp 0x3527f8 */
    goto L_3527F8;
L_3527DA: ;
    /* 3527DA: mov eax, 1 */
    eax = 0x1u;
    /* 3527DF: mov ecx, edx */
    ecx = edx;
    /* 3527E1: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3527E3: imul eax, dword ptr [esp + 0xc] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0xCu), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3527E8: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3527EB: jmp 0x3527f8 */
    goto L_3527F8;
L_3527ED: ;
    /* 3527ED: mov eax, 1 */
    eax = 0x1u;
    /* 3527F2: mov ecx, edx */
    ecx = edx;
    /* 3527F4: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3527F6: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_3527F8: ;
    /* 3527F8: lea ecx, [edi + edx] */
    ecx = (edi + edx);
    /* 3527FB: mov edx, 1 */
    edx = 0x1u;
    /* 352800: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 352802: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 352806: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 352808: mov esi, dword ptr [esp + 0x48] */
    esi = P_U32((esp + 0x48u), 0);
    /* 35280C: imul edx, dword ptr [esp + 0xc] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)P_U32((esp + 0xCu), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352811: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 352814: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 352816: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 35281A: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35281D: jmp 0x352849 */
    goto L_352849;
L_35281F: ;
    /* 35281F: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 352823: mov eax, ecx */
    eax = ecx;
    /* 352825: shr eax, 0x18 */
    eax = lf_shr(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 352828: shr ecx, 0xc */
    ecx = lf_shr(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35282B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35282C: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 352832: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 352835: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 352836: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 352839: mov edx, ecx */
    edx = ecx;
    /* 35283B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 35283E: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 352840: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 352843: mov edi, dword ptr [esp + 0x48] */
    edi = P_U32((esp + 0x48u), 0);
    /* 352847: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
L_352849: ;
    /* 352849: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 35284D: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 35284F: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 352853: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 352854: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 352856: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 35285A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35285B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 35285D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35285E: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 352861: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
