/* 0x001D53F9 — elevado automáticamente de 682 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpDeCommitFreeBlock [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D454C(void);
extern void fn_001D466C(void);
extern void fn_001D468D(void);
extern void fn_001D4B82(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D53F9(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(4382);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_1D53F9: ;
    /* 1D53F9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53FA: mov ebp, esp */
    ebp = esp;
    /* 1D53FC: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D53FF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5400: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1D5403: cmp dword ptr [ebx + 0x584], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x584u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D540A: je 0x1d541d */
    if (CC_E(fl)) goto L_1D541D;
    /* 1D540C: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D540F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5412: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5413: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D5418: jmp 0x1d569e */
    goto L_1D569E;
L_1D541D: ;
    /* 1D541D: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5421: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5422: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D5425: movzx eax, byte ptr [esi + 4] */
    eax = U8((esi + 0x4u), 0);
    /* 1D5429: mov eax, dword ptr [ebx + eax*4 + 0x60] */
    eax = U32((ebx + eax * 4 + 0x60u), 0);
    /* 1D542D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1D5430: lea eax, [esi + 0xfff] */
    eax = (esi + 0xFFFu);
    /* 1D5436: mov edx, 0xfffff000 */
    edx = 0xFFFFF000u;
    /* 1D543B: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D543D: mov ecx, eax */
    ecx = eax;
    /* 1D543F: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5441: sar ecx, 4 */
    ecx = lf_sar(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5444: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 1D5448: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5449: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D544C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 1D544F: jne 0x1d5462 */
    if (CC_NE(fl)) goto L_1D5462;
    /* 1D5451: add eax, 0x1000 */
    eax = lf_add(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5456: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D5459: mov dword ptr [ebp - 8], 0x101 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x101u);
    /* 1D5460: jmp 0x1d547e */
    goto L_1D547E;
L_1D5462: ;
    /* 1D5462: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 1D5466: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1D5469: je 0x1d547e */
    if (CC_E(fl)) goto L_1D547E;
    /* 1D546B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D546D: jne 0x1d547e */
    if (CC_NE(fl)) goto L_1D547E;
    /* 1D546F: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1D5472: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5475: mov edi, ecx */
    edi = ecx;
    /* 1D5477: mov ecx, esi */
    ecx = esi;
    /* 1D5479: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D547B: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
L_1D547E: ;
    /* 1D547E: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1D5481: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5485: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5488: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D548A: mov ecx, edi */
    ecx = edi;
    /* 1D548C: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D548E: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D5491: mov ecx, edi */
    ecx = edi;
    /* 1D5493: sub ecx, dword ptr [ebp + 0xc] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D5496: sar ecx, 4 */
    ecx = lf_sar(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5499: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 1D549D: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 1D54A0: jne 0x1d54b5 */
    if (CC_NE(fl)) goto L_1D54B5;
    /* 1D54A2: sub dword ptr [ebp + 0xc], 0x1000 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x1000u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D54A9: mov dword ptr [ebp - 0xc], 0x101 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x101u);
    /* 1D54B0: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D54B3: jmp 0x1d54c3 */
    goto L_1D54C3;
L_1D54B5: ;
    /* 1D54B5: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1D54B8: jne 0x1d54c3 */
    if (CC_NE(fl)) goto L_1D54C3;
    /* 1D54BA: test byte ptr [esi + 5], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x5u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1D54BE: jne 0x1d54c3 */
    if (CC_NE(fl)) goto L_1D54C3;
    /* 1D54C0: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
L_1D54C3: ;
    /* 1D54C3: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 1D54C6: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 1D54C9: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D54CC: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D54CE: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D54D1: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 1D54D4: jbe 0x1d54db */
    if (CC_BE(fl)) goto L_1D54DB;
    /* 1D54D6: sub dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D54D9: jmp 0x1d54df */
    goto L_1D54DF;
L_1D54DB: ;
    /* 1D54DB: and dword ptr [ebp + 0xc], 0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D54DF: ;
    /* 1D54DF: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D54E3: je 0x1d5692 */
    if (CC_E(fl)) goto L_1D5692;
    /* 1D54E9: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D54EC: call 0x1d454c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D454C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 1D54F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D54F3: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 1D54F6: je 0x1d5692 */
    if (CC_E(fl)) goto L_1D5692;
    /* 1D54FC: push 0x4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4000u;
    /* 1D5501: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 1D5504: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5505: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D5508: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5509: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D550F: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5512: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 1D5515: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5518: call 0x1d466c */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D466C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D551D: cmp dword ptr [ebp - 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5521: jl 0x1d5692 */
    if (CC_L(fl)) goto L_1D5692;
    /* 1D5527: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D552A: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D552D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5530: call 0x1d468d */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001D468D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D5535: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D5538: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1D553B: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D553E: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5541: add dword ptr [edx + 0x30], eax */
    U32((edx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((edx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5544: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1D5547: je 0x1d55dc */
    if (CC_E(fl)) goto L_1D55DC;
    /* 1D554D: movzx eax, cx */
    eax = LO16(ecx);
    /* 1D5550: mov byte ptr [esi + 5], 0x10 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x10u);
    /* 1D5554: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 1D5557: add dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D555A: mov dword ptr [edx + 0x40], esi */
    U32((edx + 0x40u), 0) = (uint32_t)(esi);
    /* 1D555D: and byte ptr [esi + 5], 0xf8 */
    U8((esi + 0x5u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x5u), 0) & 0xF8u, 0xFFu, 0x80u));
    /* 1D5561: cmp cx, 0x80 */
    (void)lf_sub(&fl, LO16(ecx), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D5566: jae 0x1d5598 */
    if (CC_AE(fl)) goto L_1D5598;
    /* 1D5568: lea eax, [ebx + eax*8 + 0x180] */
    eax = (ebx + eax * 8 + 0x180u);
    /* 1D556F: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5571: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1D5574: jne 0x1d55be */
    if (CC_NE(fl)) goto L_1D55BE;
    /* 1D5576: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1D5579: mov eax, ecx */
    eax = ecx;
    /* 1D557B: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D557E: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D5585: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 1D5588: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D558B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1D558D: shl al, cl */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 1D558F: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1D5591: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D5594: or byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 1D5596: jmp 0x1d55bb */
    goto L_1D55BB;
L_1D5598: ;
    /* 1D5598: lea ecx, [ebx + 0x180] */
    ecx = (ebx + 0x180u);
    /* 1D559E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1D55A0: jmp 0x1d55b4 */
    goto L_1D55B4;
L_1D55A2: ;
    /* 1D55A2: mov cx, word ptr [ebp - 8] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFF8u), 0));
    /* 1D55A6: cmp cx, word ptr [eax - 8] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 1D55AA: jbe 0x1d55b8 */
    if (CC_BE(fl)) goto L_1D55B8;
    /* 1D55AC: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D55AE: lea ecx, [ebx + 0x180] */
    ecx = (ebx + 0x180u);
L_1D55B4: ;
    /* 1D55B4: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D55B6: jne 0x1d55a2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D55A2; }
L_1D55B8: ;
    /* 1D55B8: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_1D55BB: ;
    /* 1D55BB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_1D55BE: ;
    /* 1D55BE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1D55C1: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1D55C4: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 1D55C7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D55C9: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1D55CC: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1D55CF: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D55D2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D55D5: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1D55D7: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1D55DA: jmp 0x1d5602 */
    goto L_1D5602;
L_1D55DC: ;
    /* 1D55DC: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1D55DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D55E1: je 0x1d55e9 */
    if (CC_E(fl)) goto L_1D55E9;
    /* 1D55E3: or byte ptr [eax + 5], 0x10 */
    U8((eax + 0x5u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x5u), 0) | 0x10u, 0xFFu, 0x80u));
    /* 1D55E7: jmp 0x1d55ff */
    goto L_1D55FF;
L_1D55E9: ;
    /* 1D55E9: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 1D55EC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D55EF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D55F1: jb 0x1d5602 */
    if (CC_B(fl)) goto L_1D5602;
    /* 1D55F3: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D55F6: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D55F8: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D55FA: jae 0x1d5602 */
    if (CC_AE(fl)) goto L_1D5602;
    /* 1D55FC: mov eax, dword ptr [edx + 0x28] */
    eax = U32((edx + 0x28u), 0);
L_1D55FF: ;
    /* 1D55FF: mov dword ptr [edx + 0x40], eax */
    U32((edx + 0x40u), 0) = (uint32_t)(eax);
L_1D5602: ;
    /* 1D5602: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D5605: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1D5608: je 0x1d5684 */
    if (CC_E(fl)) goto L_1D5684;
    /* 1D560A: and word ptr [edi + 2], 0 */
    U16((edi + 0x2u), 0) = (uint16_t)(lf_logic(&fl, U16((edi + 0x2u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D560F: mov cl, byte ptr [edx + 4] */
    SET_LO8(ecx, U8((edx + 0x4u), 0));
    /* 1D5612: mov byte ptr [edi + 4], cl */
    U8((edi + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 1D5615: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D5618: mov byte ptr [edi + 5], 0 */
    U8((edi + 0x5u), 0) = (uint8_t)(0x0u);
    /* 1D561C: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 1D561F: mov word ptr [ecx + edi + 2], ax */
    U16((ecx + edi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 1D5624: and byte ptr [edi + 5], 0xf8 */
    U8((edi + 0x5u), 0) = (uint8_t)(lf_logic(&fl, U8((edi + 0x5u), 0) & 0xF8u, 0xFFu, 0x80u));
    /* 1D5628: cmp ax, 0x80 */
    (void)lf_sub(&fl, LO16(eax), 0x80u, 0xFFFFu, 0x8000u);
    /* 1D562C: jae 0x1d5656 */
    if (CC_AE(fl)) goto L_1D5656;
    /* 1D562E: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D5631: lea esi, [ebx + eax*8 + 0x180] */
    esi = (ebx + eax * 8 + 0x180u);
    /* 1D5638: cmp dword ptr [esi], esi */
    (void)lf_sub(&fl, U32((esi), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D563A: jne 0x1d566c */
    if (CC_NE(fl)) goto L_1D566C;
    /* 1D563C: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 1D563F: mov eax, ecx */
    eax = ecx;
    /* 1D5641: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5644: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 1D5646: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5649: shl dl, cl */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1D564B: lea eax, [eax + ebx + 0x160] */
    eax = (eax + ebx + 0x160u);
    /* 1D5652: or byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 1D5654: jmp 0x1d566c */
    goto L_1D566C;
L_1D5656: ;
    /* 1D5656: lea ecx, [ebx + 0x180] */
    ecx = (ebx + 0x180u);
    /* 1D565C: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1D565E: jmp 0x1d5668 */
    goto L_1D5668;
L_1D5660: ;
    /* 1D5660: cmp ax, word ptr [esi - 8] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 1D5664: jbe 0x1d566c */
    if (CC_BE(fl)) goto L_1D566C;
    /* 1D5666: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
L_1D5668: ;
    /* 1D5668: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D566A: jne 0x1d5660 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D5660; }
L_1D566C: ;
    /* 1D566C: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1D566F: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 1D5672: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 1D5674: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 1D5677: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D5679: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1D567C: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D567F: add dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x30u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5682: jmp 0x1d569c */
    goto L_1D569C;
L_1D5684: ;
    /* 1D5684: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1D5687: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5689: je 0x1d569c */
    if (CC_E(fl)) goto L_1D569C;
    /* 1D568B: and word ptr [eax + 2], 0 */
    U16((eax + 0x2u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x2u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D5690: jmp 0x1d569c */
    goto L_1D569C;
L_1D5692: ;
    /* 1D5692: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5695: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5696: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5697: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D569C: ;
    /* 1D569C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D569D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1D569E: ;
    /* 1D569E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D569F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D56A0: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
