/* 0x001F3620 — elevado automáticamente de 589 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F35B0(void);
extern void fn_00244650(void);
extern void fn_0034F7E0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F3620(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4873);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1184), esp;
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
    esp = lf_base + 1184 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1F3620: ;
    /* 1F3620: sub esp, 0x404 */
    esp = lf_sub(&fl, esp, 0x404u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3626: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3627: mov ebx, dword ptr [esp + 0x40c] */
    ebx = P_U32((esp + 0x40Cu), 0);
    /* 1F362E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F362F: mov ebp, dword ptr [0x41b764] */
    ebp = U32(0x0041B764u, 0);
    /* 1F3635: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3636: mov edi, dword ptr [0x41b75c] */
    edi = U32(0x0041B75Cu, 0);
    /* 1F363C: mov ecx, ebp */
    ecx = ebp;
    /* 1F363E: call 0x1f35b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F35B0)(ecx, ebx, edi);
    /* 1F3643: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3645: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1F3649: jl 0x1f3659 */
    if (CC_L(fl)) goto L_1F3659;
    /* 1F364B: mov eax, dword ptr [edi + eax*8 + 4] */
    eax = U32((edi + eax * 8 + 0x4u), 0);
    /* 1F364F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F3650: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F3651: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F3652: add esp, 0x404 */
    esp = lf_add(&fl, esp, 0x404u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3658: ret  */
    goto Lret;
L_1F3659: ;
    /* 1F3659: movzx eax, byte ptr [ebx] */
    eax = U8((ebx), 0);
    /* 1F365C: mov ecx, eax */
    ecx = eax;
    /* 1F365E: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3661: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F3662: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3665: mov dword ptr [esp + 0x10], 0x20000000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x20000000u);
    /* 1F366D: mov edx, 1 */
    edx = 0x1u;
    /* 1F3672: ja 0x1f36b0 */
    if (CC_A(fl)) goto L_1F36B0;
    /* 1F3674: jmp dword ptr [ecx*4 + 0x1f3870] */
    switch (ecx) {
    case 0: goto L_1F367B;
    case 1: goto L_1F3685;
    case 2: goto L_1F368F;
    case 3: goto L_1F3699;
    case 4: goto L_1F36A3;
    case 5: goto L_1F36C0;
    case 6: goto L_1F36CA;
    case 7: goto L_1F36D4;
    case 8: goto L_1F36DE;
    case 9: goto L_1F36E8;
    case 10: goto L_1F372D;
    case 11: goto L_1F373B;
    case 12: goto L_1F3749;
    case 13: goto L_1F3757;
    case 14: goto L_1F3765;
    default: goto Lret;
    }
L_1F367B: ;
    /* 1F367B: mov dword ptr [esp + 0x14], 0x40340000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x40340000u);
    /* 1F3683: jmp 0x1f36ab */
    goto L_1F36AB;
L_1F3685: ;
    /* 1F3685: mov dword ptr [esp + 0x14], 0x40350000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x40350000u);
    /* 1F368D: jmp 0x1f36ab */
    goto L_1F36AB;
L_1F368F: ;
    /* 1F368F: mov dword ptr [esp + 0x14], 0x40310000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x40310000u);
    /* 1F3697: jmp 0x1f36ab */
    goto L_1F36AB;
L_1F3699: ;
    /* 1F3699: mov dword ptr [esp + 0x14], 0x40160000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x40160000u);
    /* 1F36A1: jmp 0x1f36ab */
    goto L_1F36AB;
L_1F36A3: ;
    /* 1F36A3: mov dword ptr [esp + 0x14], 0x40320000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x40320000u);
L_1F36AB: ;
    /* 1F36AB: mov edx, 2 */
    edx = 0x2u;
L_1F36B0: ;
    /* 1F36B0: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F36B3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F36B4: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F36B7: ja 0x1f36f1 */
    if (CC_A(fl)) goto L_1F36F1;
    /* 1F36B9: jmp dword ptr [eax*4 + 0x1f3884] */
    switch (eax) {
    case 0: goto L_1F36C0;
    case 1: goto L_1F36CA;
    case 2: goto L_1F36D4;
    case 3: goto L_1F36DE;
    case 4: goto L_1F36E8;
    case 5: goto L_1F372D;
    case 6: goto L_1F373B;
    case 7: goto L_1F3749;
    case 8: goto L_1F3757;
    case 9: goto L_1F3765;
    default: goto Lret;
    }
L_1F36C0: ;
    /* 1F36C0: mov dword ptr [esp + edx*4 + 0x10], 0x40340002 */
    U32((esp + edx * 4 + 0x10u), 0) = (uint32_t)(0x40340002u);
    /* 1F36C8: jmp 0x1f36f0 */
    goto L_1F36F0;
L_1F36CA: ;
    /* 1F36CA: mov dword ptr [esp + edx*4 + 0x10], 0x40350002 */
    U32((esp + edx * 4 + 0x10u), 0) = (uint32_t)(0x40350002u);
    /* 1F36D2: jmp 0x1f36f0 */
    goto L_1F36F0;
L_1F36D4: ;
    /* 1F36D4: mov dword ptr [esp + edx*4 + 0x10], 0x40310002 */
    U32((esp + edx * 4 + 0x10u), 0) = (uint32_t)(0x40310002u);
    /* 1F36DC: jmp 0x1f36f0 */
    goto L_1F36F0;
L_1F36DE: ;
    /* 1F36DE: mov dword ptr [esp + edx*4 + 0x10], 0x40160002 */
    U32((esp + edx * 4 + 0x10u), 0) = (uint32_t)(0x40160002u);
    /* 1F36E6: jmp 0x1f36f0 */
    goto L_1F36F0;
L_1F36E8: ;
    /* 1F36E8: mov dword ptr [esp + edx*4 + 0x10], 0x40320002 */
    U32((esp + edx * 4 + 0x10u), 0) = (uint32_t)(0x40320002u);
L_1F36F0: ;
    /* 1F36F0: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1F36F1: ;
    /* 1F36F1: test byte ptr [ebx + 3], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x3u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1F36F5: je 0x1f3700 */
    if (CC_E(fl)) goto L_1F3700;
    /* 1F36F7: mov dword ptr [esp + edx*4 + 0x10], 0x40400003 */
    U32((esp + edx * 4 + 0x10u), 0) = (uint32_t)(0x40400003u);
    /* 1F36FF: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1F3700: ;
    /* 1F3700: mov ax, word ptr [ebx + 1] */
    SET_LO16(eax, U16((ebx + 0x1u), 0));
    /* 1F3704: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3706: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1F3709: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F370A: je 0x1f3788 */
    if (CC_E(fl)) goto L_1F3788;
    /* 1F370C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F370E: movzx ebx, ax */
    ebx = LO16(eax);
    /* 1F3711: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1F3713: ;
    /* 1F3713: mov esi, ebx */
    esi = ebx;
    /* 1F3715: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1F3717: shr esi, cl */
    esi = lf_shr(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1F3719: and esi, 0xf */
    esi = lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F371C: je 0x1f377f */
    if (CC_E(fl)) goto L_1F377F;
    /* 1F371E: lea ecx, [esi - 1] */
    ecx = (esi + 0xFFFFFFFFu);
    /* 1F3721: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3724: ja 0x1f3776 */
    if (CC_A(fl)) goto L_1F3776;
    /* 1F3726: jmp dword ptr [ecx*4 + 0x1f3898] */
    switch (ecx) {
    case 0: goto L_1F372D;
    case 1: goto L_1F373B;
    case 2: goto L_1F3749;
    case 3: goto L_1F3757;
    case 4: goto L_1F3765;
    default: goto Lret;
    }
L_1F372D: ;
    /* 1F372D: mov ecx, dword ptr [eax + 0x36db94] */
    ecx = U32((eax + 0x36DB94u), 0);
    /* 1F3733: or ecx, 0x40240000 */
    ecx = lf_logic(&fl, ecx | 0x40240000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3739: jmp 0x1f3771 */
    goto L_1F3771;
L_1F373B: ;
    /* 1F373B: mov ecx, dword ptr [eax + 0x36db94] */
    ecx = U32((eax + 0x36DB94u), 0);
    /* 1F3741: or ecx, 0x40250000 */
    ecx = lf_logic(&fl, ecx | 0x40250000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3747: jmp 0x1f3771 */
    goto L_1F3771;
L_1F3749: ;
    /* 1F3749: mov ecx, dword ptr [eax + 0x36db94] */
    ecx = U32((eax + 0x36DB94u), 0);
    /* 1F374F: or ecx, 0x40210000 */
    ecx = lf_logic(&fl, ecx | 0x40210000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3755: jmp 0x1f3771 */
    goto L_1F3771;
L_1F3757: ;
    /* 1F3757: mov ecx, dword ptr [eax + 0x36db94] */
    ecx = U32((eax + 0x36DB94u), 0);
    /* 1F375D: or ecx, 0x40160000 */
    ecx = lf_logic(&fl, ecx | 0x40160000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3763: jmp 0x1f3771 */
    goto L_1F3771;
L_1F3765: ;
    /* 1F3765: mov ecx, dword ptr [eax + 0x36db94] */
    ecx = U32((eax + 0x36DB94u), 0);
    /* 1F376B: or ecx, 0x40220000 */
    ecx = lf_logic(&fl, ecx | 0x40220000u, 0xFFFFFFFFu, 0x80000000u);
L_1F3771: ;
    /* 1F3771: mov dword ptr [esp + edx*4 + 0x14], ecx */
    U32((esp + edx * 4 + 0x14u), 0) = (uint32_t)(ecx);
    /* 1F3775: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1F3776: ;
    /* 1F3776: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3779: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F377A: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F377D: jb 0x1f3713 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1F3713; }
L_1F377F: ;
    /* 1F377F: mov ebx, dword ptr [esp + 0x418] */
    ebx = P_U32((esp + 0x418u), 0);
    /* 1F3786: mov ecx, edi */
    ecx = edi;
L_1F3788: ;
    /* 1F3788: test byte ptr [ebx + 3], 0xe */
    (void)lf_logic(&fl, U8((ebx + 0x3u), 0) & 0xEu, 0xFFu, 0x80u);
    /* 1F378C: je 0x1f37a9 */
    if (CC_E(fl)) goto L_1F37A9;
    /* 1F378E: lea eax, [ecx + 9] */
    eax = (ecx + 0x9u);
    /* 1F3791: or eax, 0x40160000 */
    eax = lf_logic(&fl, eax | 0x40160000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3796: mov dword ptr [esp + edx*4 + 0x14], eax */
    U32((esp + edx * 4 + 0x14u), 0) = (uint32_t)(eax);
    /* 1F379A: add ecx, 0xa */
    ecx = lf_add(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F379D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F379E: or ecx, 0x40160000 */
    ecx = lf_logic(&fl, ecx | 0x40160000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F37A4: mov dword ptr [esp + edx*4 + 0x14], ecx */
    U32((esp + edx * 4 + 0x14u), 0) = (uint32_t)(ecx);
    /* 1F37A8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1F37A9: ;
    /* 1F37A9: mov eax, dword ptr [0x41b760] */
    eax = U32(0x0041B760u, 0);
    /* 1F37AE: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F37B1: mov dword ptr [esp + edx*4 + 0x14], esi */
    U32((esp + edx * 4 + 0x14u), 0) = (uint32_t)(esi);
    /* 1F37B5: sub esi, dword ptr [esp + 0x10] */
    esi = lf_sub(&fl, esi, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F37B9: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F37BB: jl 0x1f37f7 */
    if (CC_L(fl)) goto L_1F37F7;
    /* 1F37BD: mov edx, dword ptr [0x41b75c] */
    edx = U32(0x0041B75Cu, 0);
    /* 1F37C3: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F37C8: push 0x101050d */
    esp -= 4;
    P_U32(esp, 0) = 0x101050Du;
    /* 1F37CD: lea ecx, [eax*8] */
    ecx = (eax * 8);
    /* 1F37D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F37D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F37D6: mov dword ptr [0x41b760], eax */
    U32(0x0041B760u, 0) = (uint32_t)(eax);
    /* 1F37DB: call dword ptr [0x75979c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0075979Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F37E1: mov ebp, dword ptr [0x41b764] */
    ebp = U32(0x0041B764u, 0);
    /* 1F37E7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F37EA: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F37EC: mov dword ptr [0x41b75c], eax */
    U32(0x0041B75Cu, 0) = (uint32_t)(eax);
    /* 1F37F1: jle 0x1f381c */
    if (CC_LE(fl)) goto L_1F381C;
    /* 1F37F3: mov esi, ebp */
    esi = ebp;
    /* 1F37F5: jmp 0x1f381c */
    goto L_1F381C;
L_1F37F7: ;
    /* 1F37F7: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F37F9: jge 0x1f381c */
    if (CC_GE(fl)) goto L_1F381C;
    /* 1F37FB: mov eax, dword ptr [0x41b75c] */
    eax = U32(0x0041B75Cu, 0);
    /* 1F3800: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3802: lea eax, [eax + esi*8] */
    eax = (eax + esi * 8);
    /* 1F3805: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3808: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3809: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F380A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F380D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F380E: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F3813: mov ebp, dword ptr [0x41b764] */
    ebp = U32(0x0041B764u, 0);
    /* 1F3819: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1F381C: ;
    /* 1F381C: mov ecx, dword ptr [esp + 0x418] */
    ecx = P_U32((esp + 0x418u), 0);
    /* 1F3823: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1F3825: mov eax, dword ptr [0x41b75c] */
    eax = U32(0x0041B75Cu, 0);
    /* 1F382A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F382C: mov dword ptr [eax + esi*8], edx */
    U32((eax + esi * 8), 0) = (uint32_t)(edx);
    /* 1F382F: lea eax, [eax + esi*8 + 4] */
    eax = (eax + esi * 8 + 0x4u);
    /* 1F3833: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3834: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F3836: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1F383A: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F383B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F383C: mov dword ptr [0x41b764], ebp */
    U32(0x0041B764u, 0) = (uint32_t)(ebp);
    /* 1F3842: call 0x34f7e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034F7E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1F3847: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3849: je 0x1f3858 */
    if (CC_E(fl)) goto L_1F3858;
    /* 1F384B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F384C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F384D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F384E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3850: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F3851: add esp, 0x404 */
    esp = lf_add(&fl, esp, 0x404u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3857: ret  */
    goto Lret;
L_1F3858: ;
    /* 1F3858: mov edx, dword ptr [0x41b75c] */
    edx = U32(0x0041B75Cu, 0);
    /* 1F385E: mov eax, dword ptr [edx + esi*8 + 4] */
    eax = U32((edx + esi * 8 + 0x4u), 0);
    /* 1F3862: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F3863: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F3864: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F3865: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F3866: add esp, 0x404 */
    esp = lf_add(&fl, esp, 0x404u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F386C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
