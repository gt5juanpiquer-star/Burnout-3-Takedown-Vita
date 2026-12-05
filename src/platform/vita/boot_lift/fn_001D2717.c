/* 0x001D2717 — elevado automáticamente de 522 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpCutoverTimeToSystemTime [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2600(void);
extern void fn_001D266B(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D2717(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4313);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D2717: ;
    /* 1D2717: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2718: mov ebp, esp */
    ebp = esp;
    /* 1D271A: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D271D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D271E: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1D2721: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2722: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2723: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 1D2726: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2727: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2728: call 0x1d2600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2600)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D272D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D2730: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1D2734: je 0x1d2767 */
    if (CC_E(fl)) goto L_1D2767;
    /* 1D2736: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1D2739: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D273A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D273B: call 0x1d266b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D266B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2740: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2742: je 0x1d280c */
    if (CC_E(fl)) goto L_1D280C;
    /* 1D2748: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1D274B: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D274E: jg 0x1d2760 */
    if (CC_G(fl)) goto L_1D2760;
    /* 1D2750: jl 0x1d280c */
    if (CC_L(fl)) goto L_1D280C;
    /* 1D2756: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1D2758: cmp eax, dword ptr [ebx] */
    (void)lf_sub(&fl, eax, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D275A: jb 0x1d280c */
    if (CC_B(fl)) goto L_1D280C;
L_1D2760: ;
    /* 1D2760: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1D2762: jmp 0x1d280e */
    goto L_1D280E;
L_1D2767: ;
    /* 1D2767: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2769: mov ax, word ptr [esi + 6] */
    SET_LO16(eax, U16((esi + 0x6u), 0));
    /* 1D276D: cmp ax, 5 */
    (void)lf_sub(&fl, LO16(eax), 0x5u, 0xFFFFu, 0x8000u);
    /* 1D2771: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D2774: jg 0x1d280c */
    if (CC_G(fl)) goto L_1D280C;
    /* 1D277A: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1D277D: je 0x1d280c */
    if (CC_E(fl)) goto L_1D280C;
    /* 1D2783: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2785: mov di, word ptr [esi + 4] */
    SET_LO16(edi, U16((esi + 0x4u), 0));
    /* 1D2789: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D278B: cmp byte ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x14u), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D278F: mov ax, word ptr [esi + 2] */
    SET_LO16(eax, U16((esi + 0x2u), 0));
    /* 1D2793: mov byte ptr [ebp + 0xb], 0 */
    U8((ebp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 1D2797: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 1D279A: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D279D: jne 0x1d27bb */
    if (CC_NE(fl)) goto L_1D27BB;
    /* 1D279F: movzx ecx, word ptr [ebp - 0x36] */
    ecx = U16((ebp + 0xFFFFFFCAu), 0);
    /* 1D27A3: movsx edx, ax */
    edx = SX16(LO16(eax));
    /* 1D27A6: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D27A8: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1D27AB: jge 0x1d27b0 */
    if (CC_GE(fl)) goto L_1D27B0;
    /* 1D27AD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D27AE: jmp 0x1d27be */
    goto L_1D27BE;
L_1D27B0: ;
    /* 1D27B0: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1D27B3: jg 0x1d27c1 */
    if (CC_G(fl)) goto L_1D27C1;
    /* 1D27B5: mov byte ptr [ebp + 0xb], 1 */
    U8((ebp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 1D27B9: jmp 0x1d27c1 */
    goto L_1D27C1;
L_1D27BB: ;
    /* 1D27BB: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
L_1D27BE: ;
    /* 1D27BE: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
L_1D27C1: ;
    /* 1D27C1: mov cx, word ptr [ebp + 0x14] */
    SET_LO16(ecx, U16((ebp + 0x14u), 0));
    /* 1D27C5: mov ebx, dword ptr [0x36bc64] */
    ebx = U32(0x0036BC64u, 0);
    /* 1D27CB: and word ptr [ebp - 0x1a], 0 */
    U16((ebp + 0xFFFFFFE6u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFE6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D27D0: mov word ptr [ebp - 0x26], ax */
    U16((ebp + 0xFFFFFFDAu), 0) = (uint16_t)(LO16(eax));
    /* 1D27D4: mov ax, word ptr [esi + 8] */
    SET_LO16(eax, U16((esi + 0x8u), 0));
    /* 1D27D8: mov word ptr [ebp - 0x22], ax */
    U16((ebp + 0xFFFFFFDEu), 0) = (uint16_t)(LO16(eax));
    /* 1D27DC: mov ax, word ptr [esi + 0xa] */
    SET_LO16(eax, U16((esi + 0xAu), 0));
    /* 1D27E0: mov word ptr [ebp - 0x20], ax */
    U16((ebp + 0xFFFFFFE0u), 0) = (uint16_t)(LO16(eax));
    /* 1D27E4: mov ax, word ptr [esi + 0xc] */
    SET_LO16(eax, U16((esi + 0xCu), 0));
    /* 1D27E8: mov word ptr [ebp - 0x1e], ax */
    U16((ebp + 0xFFFFFFE2u), 0) = (uint16_t)(LO16(eax));
    /* 1D27EC: mov ax, word ptr [esi + 0xe] */
    SET_LO16(eax, U16((esi + 0xEu), 0));
    /* 1D27F0: mov word ptr [ebp - 0x1c], ax */
    U16((ebp + 0xFFFFFFE4u), 0) = (uint16_t)(LO16(eax));
    /* 1D27F4: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D27F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D27F8: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D27FB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D27FC: mov word ptr [ebp - 0x28], cx */
    U16((ebp + 0xFFFFFFD8u), 0) = (uint16_t)(LO16(ecx));
    /* 1D2800: mov word ptr [ebp - 0x24], 1 */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(0x1u);
    /* 1D2806: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, ebx)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2808: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D280A: jne 0x1d2818 */
    if (CC_NE(fl)) goto L_1D2818;
L_1D280C: ;
    /* 1D280C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_1D280E: ;
    /* 1D280E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D280F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2810: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D2811: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2812: ret 0x10 */
    goto Lret;
L_1D2815: ;
    /* 1D2815: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
L_1D2818: ;
    /* 1D2818: lea eax, [ebp - 0x4c] */
    eax = (ebp + 0xFFFFFFB4u);
    /* 1D281B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D281C: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D281F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2820: call dword ptr [0x36bc5c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC5Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2826: mov eax, dword ptr [ebp - 0x3e] */
    eax = U32((ebp + 0xFFFFFFC2u), 0);
    /* 1D2829: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1D282C: jle 0x1d2835 */
    if (CC_LE(fl)) goto L_1D2835;
    /* 1D282E: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2830: add edi, 7 */
    edi = lf_add(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2833: jmp 0x1d2839 */
    goto L_1D2839;
L_1D2835: ;
    /* 1D2835: jge 0x1d283d */
    if (CC_GE(fl)) goto L_1D283D;
    /* 1D2837: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D2839: ;
    /* 1D2839: add word ptr [ebp - 0x24], di */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(lf_add(&fl, U16((ebp + 0xFFFFFFDCu), 0), LO16(edi), 0xFFFFu, 0x8000u));
L_1D283D: ;
    /* 1D283D: mov edi, dword ptr [ebp - 0x24] */
    edi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 1D2840: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2842: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2843: cmp word ptr [ebp - 8], ax */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFF8u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1D2847: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D284A: jle 0x1d287d */
    if (CC_LE(fl)) goto L_1D287D;
L_1D284C: ;
    /* 1D284C: add word ptr [ebp - 0x24], 7 */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(lf_add(&fl, U16((ebp + 0xFFFFFFDCu), 0), 0x7u, 0xFFFFu, 0x8000u));
    /* 1D2851: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D2854: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2855: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D2858: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2859: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ebx)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D285B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D285D: je 0x1d287d */
    if (CC_E(fl)) goto L_1D287D;
    /* 1D285F: lea eax, [ebp - 0x4c] */
    eax = (ebp + 0xFFFFFFB4u);
    /* 1D2862: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2863: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D2866: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2867: call dword ptr [0x36bc5c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC5Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D286D: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D2870: mov ax, word ptr [ebp - 4] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFFCu), 0));
    /* 1D2874: cmp ax, word ptr [ebp - 8] */
    (void)lf_sub(&fl, LO16(eax), U16((ebp + 0xFFFFFFF8u), 0), 0xFFFFu, 0x8000u);
    /* 1D2878: mov edi, dword ptr [ebp - 0x48] */
    edi = U32((ebp + 0xFFFFFFB8u), 0);
    /* 1D287B: jl 0x1d284c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D284C; }
L_1D287D: ;
    /* 1D287D: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D2880: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2881: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D2884: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2885: mov word ptr [ebp - 0x24], di */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(LO16(edi));
    /* 1D2889: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ebx)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D288B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D288D: je 0x1d280c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1D280C; }
    /* 1D2893: cmp byte ptr [ebp + 0xb], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xBu), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D2897: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D289A: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1D289D: je 0x1d2914 */
    if (CC_E(fl)) goto L_1D2914;
    /* 1D289F: movzx eax, word ptr [ebp - 0x32] */
    eax = U16((ebp + 0xFFFFFFCEu), 0);
    /* 1D28A3: movsx ecx, word ptr [ebp - 0x24] */
    ecx = SX16(U16((ebp + 0xFFFFFFDCu), 0));
    /* 1D28A7: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D28A9: jl 0x1d28bb */
    if (CC_L(fl)) goto L_1D28BB;
    /* 1D28AB: jne 0x1d2914 */
    if (CC_NE(fl)) goto L_1D2914;
    /* 1D28AD: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D28B0: cmp edx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, edx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D28B3: jg 0x1d2914 */
    if (CC_G(fl)) goto L_1D2914;
    /* 1D28B5: jl 0x1d28bb */
    if (CC_L(fl)) goto L_1D28BB;
    /* 1D28B7: cmp edi, dword ptr [eax] */
    (void)lf_sub(&fl, edi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D28B9: jae 0x1d2914 */
    if (CC_AE(fl)) goto L_1D2914;
L_1D28BB: ;
    /* 1D28BB: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1D28BE: mov ax, word ptr [ebp + 0x14] */
    SET_LO16(eax, U16((ebp + 0x14u), 0));
    /* 1D28C2: and word ptr [ebp - 0x1a], 0 */
    U16((ebp + 0xFFFFFFE6u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFE6u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D28C7: mov word ptr [ebp - 0x28], ax */
    U16((ebp + 0xFFFFFFD8u), 0) = (uint16_t)(LO16(eax));
    /* 1D28CB: mov ax, word ptr [ebp - 0x10] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF0u), 0));
    /* 1D28CF: mov word ptr [ebp - 0x26], ax */
    U16((ebp + 0xFFFFFFDAu), 0) = (uint16_t)(LO16(eax));
    /* 1D28D3: mov ax, word ptr [esi + 8] */
    SET_LO16(eax, U16((esi + 0x8u), 0));
    /* 1D28D7: mov word ptr [ebp - 0x22], ax */
    U16((ebp + 0xFFFFFFDEu), 0) = (uint16_t)(LO16(eax));
    /* 1D28DB: mov ax, word ptr [esi + 0xa] */
    SET_LO16(eax, U16((esi + 0xAu), 0));
    /* 1D28DF: mov word ptr [ebp - 0x20], ax */
    U16((ebp + 0xFFFFFFE0u), 0) = (uint16_t)(LO16(eax));
    /* 1D28E3: mov ax, word ptr [esi + 0xc] */
    SET_LO16(eax, U16((esi + 0xCu), 0));
    /* 1D28E7: mov word ptr [ebp - 0x1e], ax */
    U16((ebp + 0xFFFFFFE2u), 0) = (uint16_t)(LO16(eax));
    /* 1D28EB: mov ax, word ptr [esi + 0xe] */
    SET_LO16(eax, U16((esi + 0xEu), 0));
    /* 1D28EF: mov word ptr [ebp - 0x1c], ax */
    U16((ebp + 0xFFFFFFE4u), 0) = (uint16_t)(LO16(eax));
    /* 1D28F3: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1D28F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D28F7: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D28FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D28FB: mov byte ptr [ebp + 0xb], 0 */
    U8((ebp + 0xBu), 0) = (uint8_t)(0x0u);
    /* 1D28FF: mov word ptr [ebp - 0x24], 1 */
    U16((ebp + 0xFFFFFFDCu), 0) = (uint16_t)(0x1u);
    /* 1D2905: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, ebx)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2907: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D2909: jne 0x1d2815 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D2815; }
    /* 1D290F: jmp 0x1d280c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D280C; }
L_1D2914: ;
    /* 1D2914: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D2917: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1D2919: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1D291C: jmp 0x1d2760 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D2760; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
