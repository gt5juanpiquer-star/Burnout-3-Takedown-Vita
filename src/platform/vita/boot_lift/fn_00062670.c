/* 0x00062670 — elevado automáticamente de 780 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001BEC0(void);
extern void fn_0001E4E0(void);
extern void fn_0001E5D0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00062670(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1716);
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_62670: ;
    /* 62670: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62671: mov ebx, dword ptr [0x44d37c] */
    ebx = U32(0x0044D37Cu, 0);
    /* 62677: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62678: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 6267C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6267D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6267E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_62680: ;
    /* 62680: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 62683: mov byte ptr [esi + ebp + 0x35c], 0 */
    U8((esi + ebp + 0x35Cu), 0) = (uint8_t)(0x0u);
    /* 6268B: jmp 0x62690 */
    goto L_62690;
L_62690: ;
    /* 62690: cmp esi, 0xb */
    (void)lf_sub(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 62693: ja 0x628b1 */
    if (CC_A(fl)) goto L_628B1;
    /* 62699: jmp dword ptr [esi*4 + 0x62980] */
    switch (esi) {
    case 0: goto L_626A0;
    case 1: goto L_626DC;
    case 2: goto L_626FD;
    case 3: goto L_62739;
    case 4: goto L_62776;
    case 5: goto L_62836;
    case 6: goto L_627F6;
    case 7: goto L_627B6;
    case 8: goto L_62873;
    case 9: goto L_628BA;
    case 10: goto L_628BA;
    case 11: goto L_628BA;
    default: goto Lret;
    }
L_626A0: ;
    /* 626A0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 626A1: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 626A4: jge 0x626c0 */
    if (CC_GE(fl)) goto L_626C0;
L_626A6: ;
    /* 626A6: mov cl, byte ptr [eax + 0x44d3cb] */
    SET_LO8(ecx, U8((eax + 0x44D3CBu), 0));
    /* 626AC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 626AE: je 0x626ba */
    if (CC_E(fl)) goto L_626BA;
    /* 626B0: mov cl, byte ptr [eax + 0x44d8bb] */
    SET_LO8(ecx, U8((eax + 0x44D8BBu), 0));
    /* 626B6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 626B8: je 0x626c3 */
    if (CC_E(fl)) goto L_626C3;
L_626BA: ;
    /* 626BA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 626BB: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 626BE: jl 0x626a6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_626A6; }
L_626C0: ;
    /* 626C0: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_626C3: ;
    /* 626C3: movsx ecx, byte ptr [ebp + 0x35c] */
    ecx = SX8(U8((ebp + 0x35Cu), 0));
    /* 626CA: mov dword ptr [ebp + ecx*4 + 0xe4], eax */
    U32((ebp + ecx * 4 + 0xE4u), 0) = (uint32_t)(eax);
    /* 626D1: inc byte ptr [ebp + 0x35c] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x35Cu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x35Cu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 626D7: jmp 0x628b1 */
    goto L_628B1;
L_626DC: ;
    /* 626DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 626DD: mov ecx, eax */
    ecx = eax;
    /* 626DF: call 0x1bec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001BEC0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 626E4: movsx edx, byte ptr [ebp + 0x35d] */
    edx = SX8(U8((ebp + 0x35Du), 0));
    /* 626EB: mov dword ptr [ebp + edx*4 + 0x138], eax */
    U32((ebp + edx * 4 + 0x138u), 0) = (uint32_t)(eax);
    /* 626F2: inc byte ptr [ebp + 0x35d] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x35Du), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x35Du), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 626F8: jmp 0x628b1 */
    goto L_628B1;
L_626FD: ;
    /* 626FD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 626FE: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 62701: jge 0x6271d */
    if (CC_GE(fl)) goto L_6271D;
L_62703: ;
    /* 62703: mov cl, byte ptr [eax + 0x44d4c4] */
    SET_LO8(ecx, U8((eax + 0x44D4C4u), 0));
    /* 62709: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 6270B: je 0x62717 */
    if (CC_E(fl)) goto L_62717;
    /* 6270D: mov cl, byte ptr [eax + 0x44d9b4] */
    SET_LO8(ecx, U8((eax + 0x44D9B4u), 0));
    /* 62713: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62715: je 0x62720 */
    if (CC_E(fl)) goto L_62720;
L_62717: ;
    /* 62717: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62718: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 6271B: jl 0x62703 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62703; }
L_6271D: ;
    /* 6271D: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_62720: ;
    /* 62720: movsx ecx, byte ptr [ebp + 0x35e] */
    ecx = SX8(U8((ebp + 0x35Eu), 0));
    /* 62727: mov dword ptr [ebp + ecx*4 + 0x14c], eax */
    U32((ebp + ecx * 4 + 0x14Cu), 0) = (uint32_t)(eax);
    /* 6272E: inc byte ptr [ebp + 0x35e] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x35Eu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x35Eu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 62734: jmp 0x628b1 */
    goto L_628B1;
L_62739: ;
    /* 62739: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6273A: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6273D: jge 0x6275a */
    if (CC_GE(fl)) goto L_6275A;
    /* 6273F: nop  */
L_62740: ;
    /* 62740: mov cl, byte ptr [eax + 0x44d4b0] */
    SET_LO8(ecx, U8((eax + 0x44D4B0u), 0));
    /* 62746: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62748: je 0x62754 */
    if (CC_E(fl)) goto L_62754;
    /* 6274A: mov cl, byte ptr [eax + 0x44d9a0] */
    SET_LO8(ecx, U8((eax + 0x44D9A0u), 0));
    /* 62750: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62752: je 0x6275d */
    if (CC_E(fl)) goto L_6275D;
L_62754: ;
    /* 62754: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62755: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 62758: jl 0x62740 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62740; }
L_6275A: ;
    /* 6275A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_6275D: ;
    /* 6275D: movsx edx, byte ptr [ebp + 0x35f] */
    edx = SX8(U8((ebp + 0x35Fu), 0));
    /* 62764: mov dword ptr [ebp + edx*4 + 0x1a0], eax */
    U32((ebp + edx * 4 + 0x1A0u), 0) = (uint32_t)(eax);
    /* 6276B: inc byte ptr [ebp + 0x35f] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x35Fu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x35Fu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 62771: jmp 0x628b1 */
    goto L_628B1;
L_62776: ;
    /* 62776: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62777: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6277A: jge 0x6279a */
    if (CC_GE(fl)) goto L_6279A;
    /* 6277C: lea esp, [esp] */
    esp = (esp);
L_62780: ;
    /* 62780: mov cl, byte ptr [eax + 0x44d4ba] */
    SET_LO8(ecx, U8((eax + 0x44D4BAu), 0));
    /* 62786: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62788: je 0x62794 */
    if (CC_E(fl)) goto L_62794;
    /* 6278A: mov cl, byte ptr [eax + 0x44d9aa] */
    SET_LO8(ecx, U8((eax + 0x44D9AAu), 0));
    /* 62790: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62792: je 0x6279d */
    if (CC_E(fl)) goto L_6279D;
L_62794: ;
    /* 62794: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62795: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 62798: jl 0x62780 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62780; }
L_6279A: ;
    /* 6279A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_6279D: ;
    /* 6279D: movsx ecx, byte ptr [ebp + 0x360] */
    ecx = SX8(U8((ebp + 0x360u), 0));
    /* 627A4: mov dword ptr [ebp + ecx*4 + 0x1cc], eax */
    U32((ebp + ecx * 4 + 0x1CCu), 0) = (uint32_t)(eax);
    /* 627AB: inc byte ptr [ebp + 0x360] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x360u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x360u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 627B1: jmp 0x628b1 */
    goto L_628B1;
L_627B6: ;
    /* 627B6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 627B7: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 627BA: jge 0x627da */
    if (CC_GE(fl)) goto L_627DA;
    /* 627BC: lea esp, [esp] */
    esp = (esp);
L_627C0: ;
    /* 627C0: mov cl, byte ptr [eax + 0x44d388] */
    SET_LO8(ecx, U8((eax + 0x44D388u), 0));
    /* 627C6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 627C8: je 0x627d4 */
    if (CC_E(fl)) goto L_627D4;
    /* 627CA: mov cl, byte ptr [eax + 0x44d878] */
    SET_LO8(ecx, U8((eax + 0x44D878u), 0));
    /* 627D0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 627D2: je 0x627dd */
    if (CC_E(fl)) goto L_627DD;
L_627D4: ;
    /* 627D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 627D5: cmp eax, 0x43 */
    (void)lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 627D8: jl 0x627c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_627C0; }
L_627DA: ;
    /* 627DA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_627DD: ;
    /* 627DD: movsx edx, byte ptr [ebp + 0x363] */
    edx = SX8(U8((ebp + 0x363u), 0));
    /* 627E4: mov dword ptr [ebp + edx*4 + 0x1f8], eax */
    U32((ebp + edx * 4 + 0x1F8u), 0) = (uint32_t)(eax);
    /* 627EB: inc byte ptr [ebp + 0x363] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x363u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x363u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 627F1: jmp 0x628b1 */
    goto L_628B1;
L_627F6: ;
    /* 627F6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 627F7: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 627FA: jge 0x6281a */
    if (CC_GE(fl)) goto L_6281A;
    /* 627FC: lea esp, [esp] */
    esp = (esp);
L_62800: ;
    /* 62800: mov cl, byte ptr [eax + 0x44d4e2] */
    SET_LO8(ecx, U8((eax + 0x44D4E2u), 0));
    /* 62806: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62808: je 0x62814 */
    if (CC_E(fl)) goto L_62814;
    /* 6280A: mov cl, byte ptr [eax + 0x44d9d2] */
    SET_LO8(ecx, U8((eax + 0x44D9D2u), 0));
    /* 62810: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62812: je 0x6281d */
    if (CC_E(fl)) goto L_6281D;
L_62814: ;
    /* 62814: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62815: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 62818: jl 0x62800 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62800; }
L_6281A: ;
    /* 6281A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_6281D: ;
    /* 6281D: movsx ecx, byte ptr [ebp + 0x362] */
    ecx = SX8(U8((ebp + 0x362u), 0));
    /* 62824: mov dword ptr [ebp + ecx*4 + 0x334], eax */
    U32((ebp + ecx * 4 + 0x334u), 0) = (uint32_t)(eax);
    /* 6282B: inc byte ptr [ebp + 0x362] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x362u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x362u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 62831: jmp 0x628b1 */
    goto L_628B1;
L_62836: ;
    /* 62836: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62837: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 6283A: jge 0x6285a */
    if (CC_GE(fl)) goto L_6285A;
    /* 6283C: lea esp, [esp] */
    esp = (esp);
L_62840: ;
    /* 62840: mov cl, byte ptr [eax + 0x44d4d8] */
    SET_LO8(ecx, U8((eax + 0x44D4D8u), 0));
    /* 62846: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62848: je 0x62854 */
    if (CC_E(fl)) goto L_62854;
    /* 6284A: mov cl, byte ptr [eax + 0x44d9c8] */
    SET_LO8(ecx, U8((eax + 0x44D9C8u), 0));
    /* 62850: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62852: je 0x6285d */
    if (CC_E(fl)) goto L_6285D;
L_62854: ;
    /* 62854: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62855: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 62858: jl 0x62840 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62840; }
L_6285A: ;
    /* 6285A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_6285D: ;
    /* 6285D: movsx edx, byte ptr [ebp + 0x361] */
    edx = SX8(U8((ebp + 0x361u), 0));
    /* 62864: mov dword ptr [ebp + edx*4 + 0x308], eax */
    U32((ebp + edx * 4 + 0x308u), 0) = (uint32_t)(eax);
    /* 6286B: inc byte ptr [ebp + 0x361] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x361u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x361u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 62871: jmp 0x628b1 */
    goto L_628B1;
L_62873: ;
    /* 62873: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62874: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 62877: jge 0x6289a */
    if (CC_GE(fl)) goto L_6289A;
    /* 62879: lea esp, [esp] */
    esp = (esp);
L_62880: ;
    /* 62880: mov cl, byte ptr [eax + 0x44d4e7] */
    SET_LO8(ecx, U8((eax + 0x44D4E7u), 0));
    /* 62886: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62888: je 0x62894 */
    if (CC_E(fl)) goto L_62894;
    /* 6288A: mov cl, byte ptr [eax + 0x44d9d7] */
    SET_LO8(ecx, U8((eax + 0x44D9D7u), 0));
    /* 62890: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 62892: je 0x6289d */
    if (CC_E(fl)) goto L_6289D;
L_62894: ;
    /* 62894: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62895: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 62898: jl 0x62880 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62880; }
L_6289A: ;
    /* 6289A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_6289D: ;
    /* 6289D: movsx ecx, byte ptr [ebp + 0x364] */
    ecx = SX8(U8((ebp + 0x364u), 0));
    /* 628A4: mov dword ptr [ebp + ecx*4 + 0x34c], eax */
    U32((ebp + ecx * 4 + 0x34Cu), 0) = (uint32_t)(eax);
    /* 628AB: inc byte ptr [ebp + 0x364] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x364u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x364u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_628B1: ;
    /* 628B1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 628B4: jne 0x62690 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_62690; }
L_628BA: ;
    /* 628BA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 628BB: cmp esi, 0xc */
    (void)lf_sub(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 628BE: jl 0x62680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62680; }
    /* 628C4: mov dword ptr [ebp + 0x398], 0xffffffff */
    U32((ebp + 0x398u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 628CE: mov edi, dword ptr [0x463f90] */
    edi = U32(0x00463F90u, 0);
    /* 628D4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_628D6: ;
    /* 628D6: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 628D8: je 0x628ef */
    if (CC_E(fl)) goto L_628EF;
    /* 628DA: mov al, byte ptr [ebx + 0x49a] */
    SET_LO8(eax, U8((ebx + 0x49Au), 0));
    /* 628E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 628E2: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 628E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 628E6: call 0x1e4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E4E0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 628EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 628ED: jne 0x628fc */
    if (CC_NE(fl)) goto L_628FC;
L_628EF: ;
    /* 628EF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 628F0: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 628F3: jl 0x628d6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_628D6; }
    /* 628F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 628F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 628F7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 628F8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 628F9: ret 4 */
    goto Lret;
L_628FC: ;
    /* 628FC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 628FE: je 0x62927 */
    if (CC_E(fl)) goto L_62927;
    /* 62900: mov al, byte ptr [ebx + 0x49a] */
    SET_LO8(eax, U8((ebx + 0x49Au), 0));
    /* 62906: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62908: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 6290B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6290D: call 0x1e5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E5D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 62912: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62914: je 0x62927 */
    if (CC_E(fl)) goto L_62927;
    /* 62916: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 62917: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62918: mov dword ptr [ebp + 0x398], 0 */
    U32((ebp + 0x398u), 0) = (uint32_t)(0x0u);
    /* 62922: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 62923: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 62924: ret 4 */
    goto Lret;
L_62927: ;
    /* 62927: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6292A: je 0x62953 */
    if (CC_E(fl)) goto L_62953;
    /* 6292C: mov al, byte ptr [ebx + 0x49a] */
    SET_LO8(eax, U8((ebx + 0x49Au), 0));
    /* 62932: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62934: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 62937: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 62939: call 0x1e5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E5D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6293E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62940: je 0x62953 */
    if (CC_E(fl)) goto L_62953;
    /* 62942: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 62943: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62944: mov dword ptr [ebp + 0x398], 1 */
    U32((ebp + 0x398u), 0) = (uint32_t)(0x1u);
    /* 6294E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6294F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 62950: ret 4 */
    goto Lret;
L_62953: ;
    /* 62953: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 62956: je 0x62978 */
    if (CC_E(fl)) goto L_62978;
    /* 62958: mov al, byte ptr [ebx + 0x49a] */
    SET_LO8(eax, U8((ebx + 0x49Au), 0));
    /* 6295E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62960: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 62963: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 62965: call 0x1e5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E5D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6296A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6296C: je 0x62978 */
    if (CC_E(fl)) goto L_62978;
    /* 6296E: mov dword ptr [ebp + 0x398], 2 */
    U32((ebp + 0x398u), 0) = (uint32_t)(0x2u);
L_62978: ;
    /* 62978: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 62979: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6297A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6297B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6297C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
