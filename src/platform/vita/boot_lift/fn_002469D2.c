#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x002469D2 — elevado automáticamente de 1895 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
extern void fn_0024454D(void);
extern void fn_00246944(void);
extern void fn_00246977(void);
extern void fn_0024699B(void);
extern void fn_0024B563(void);
extern void fn_0024B590(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002469D2(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6442);
    uint32_t sp0 = xb_pila_sp; { extern void xk_h_ra(uintptr_t); xk_h_ra((uintptr_t)__builtin_return_address(0)); } extern unsigned long long xk_h_us; extern unsigned long long sceKernelGetProcessTimeWide(void); unsigned long long t_h_ = sceKernelGetProcessTimeWide();      /*DIAG: quién llama al formateador de printf*/
    { extern uint32_t xk_fmt_ult[4]; xk_fmt_ult[0] = a_s0; xk_fmt_ult[1] = a_s1; xk_fmt_ult[2] = a_s2; }   /*DIAG*/
    uint32_t lf_base = xb_local(832), esp;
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
    esp = lf_base + 832 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2469D2: ;
    /* 2469D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2469D3: mov ebp, esp */
    ebp = esp;
    /* 2469D5: sub esp, 0x250 */
    esp = lf_sub(&fl, esp, 0x250u, 0xFFFFFFFFu, 0x80000000u);
    /* 2469DB: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2469DE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2469E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2469E1: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2469E3: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2469E5: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2469E8: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 2469EB: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 2469EE: je 0x247133 */
    if (CC_E(fl)) goto L_247133;
    /* 2469F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2469F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2469F6: mov edi, eax */
    edi = eax;
    /* 2469F8: jmp 0x2469fd */
    goto L_2469FD;
L_2469FA: ;
    /* 2469FA: mov ecx, dword ptr [ebp - 0x34] */
    ecx = U32((ebp + 0xFFFFFFCCu), 0);
L_2469FD: ;
    /* 2469FD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2469FE: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246A02: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 246A05: jl 0x247131 */
    if (CC_L(fl)) goto L_247131;
    /* 246A0B: cmp bl, 0x20 */
    (void)lf_sub(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u);
    /* 246A0E: jl 0x246a24 */
    if (CC_L(fl)) goto L_246A24;
    /* 246A10: cmp bl, 0x78 */
    (void)lf_sub(&fl, LO8(ebx), 0x78u, 0xFFu, 0x80u);
    /* 246A13: jg 0x246a24 */
    if (CC_G(fl)) goto L_246A24;
    /* 246A15: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 246A18: movsx eax, byte ptr [eax + 0x374468] */
    eax = SX8(U8((eax + 0x374468u), 0));
    /* 246A1F: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 246A22: jmp 0x246a26 */
    goto L_246A26;
L_246A24: ;
    /* 246A24: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_246A26: ;
    /* 246A26: movsx eax, byte ptr [ecx + eax*8 + 0x374488] */
    eax = SX8(U8((ecx + eax * 8 + 0x374488u), 0));
    /* 246A2E: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 246A30: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 246A33: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246A34: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 246A36: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 246A39: ja 0x247124 */
    if (CC_A(fl)) goto L_247124;
    /* 246A3F: jmp dword ptr [eax*4 + 0x247139] */
    switch (eax) {
    case 0: goto L_246BC4;
    case 1: goto L_246A46;
    case 2: goto L_246A63;
    case 3: goto L_246AAF;
    case 4: goto L_246AEA;
    case 5: goto L_246AF3;
    case 6: goto L_246B2B;
    case 7: goto L_246BFD;
    default: goto Lret;
    }
L_246A46: ;
    /* 246A46: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246A48: or dword ptr [ebp - 8], 0xffffffff */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 246A4C: mov dword ptr [ebp - 0x38], eax */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(eax);
    /* 246A4F: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 246A52: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 246A55: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 246A58: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 246A5B: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 246A5E: jmp 0x247124 */
    goto L_247124;
L_246A63: ;
    /* 246A63: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 246A66: sub eax, 0x20 */
    eax = lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 246A69: je 0x246aa6 */
    if (CC_E(fl)) goto L_246AA6;
    /* 246A6B: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 246A6E: je 0x246a9d */
    if (CC_E(fl)) goto L_246A9D;
    /* 246A70: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 246A73: je 0x246a94 */
    if (CC_E(fl)) goto L_246A94;
    /* 246A75: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246A76: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246A77: je 0x246a8b */
    if (CC_E(fl)) goto L_246A8B;
    /* 246A79: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 246A7C: jne 0x247124 */
    if (CC_NE(fl)) goto L_247124;
    /* 246A82: or dword ptr [ebp - 4], 8 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 246A86: jmp 0x247124 */
    goto L_247124;
L_246A8B: ;
    /* 246A8B: or dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246A8F: jmp 0x247124 */
    goto L_247124;
L_246A94: ;
    /* 246A94: or dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 246A98: jmp 0x247124 */
    goto L_247124;
L_246A9D: ;
    /* 246A9D: or byte ptr [ebp - 4], 0x80 */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) | 0x80u, 0xFFu, 0x80u));
    /* 246AA1: jmp 0x247124 */
    goto L_247124;
L_246AA6: ;
    /* 246AA6: or dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 246AAA: jmp 0x247124 */
    goto L_247124;
L_246AAF: ;
    /* 246AAF: cmp bl, 0x2a */
    (void)lf_sub(&fl, LO8(ebx), 0x2Au, 0xFFu, 0x80u);
    /* 246AB2: jne 0x246ad5 */
    if (CC_NE(fl)) goto L_246AD5;
    /* 246AB4: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246AB8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246ABB: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 246ABE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246AC0: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 246AC3: jge 0x247124 */
    if (CC_GE(fl)) goto L_247124;
    /* 246AC9: or dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246ACD: neg dword ptr [ebp - 0x20] */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_neg(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
    /* 246AD0: jmp 0x247124 */
    goto L_247124;
L_246AD5: ;
    /* 246AD5: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 246AD8: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 246ADB: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 246ADE: lea eax, [ecx + eax*2 - 0x30] */
    eax = (ecx + eax * 2 + 0xFFFFFFD0u);
    /* 246AE2: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 246AE5: jmp 0x247124 */
    goto L_247124;
L_246AEA: ;
    /* 246AEA: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 246AEE: jmp 0x247124 */
    goto L_247124;
L_246AF3: ;
    /* 246AF3: cmp bl, 0x2a */
    (void)lf_sub(&fl, LO8(ebx), 0x2Au, 0xFFu, 0x80u);
    /* 246AF6: jne 0x246b16 */
    if (CC_NE(fl)) goto L_246B16;
    /* 246AF8: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246AFC: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246AFF: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 246B02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246B04: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 246B07: jge 0x247124 */
    if (CC_GE(fl)) goto L_247124;
    /* 246B0D: or dword ptr [ebp - 8], 0xffffffff */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 246B11: jmp 0x247124 */
    goto L_247124;
L_246B16: ;
    /* 246B16: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 246B19: movsx ecx, bl */
    ecx = SX8(LO8(ebx));
    /* 246B1C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 246B1F: lea eax, [ecx + eax*2 - 0x30] */
    eax = (ecx + eax * 2 + 0xFFFFFFD0u);
    /* 246B23: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 246B26: jmp 0x247124 */
    goto L_247124;
L_246B2B: ;
    /* 246B2B: cmp bl, 0x49 */
    (void)lf_sub(&fl, LO8(ebx), 0x49u, 0xFFu, 0x80u);
    /* 246B2E: je 0x246b5e */
    if (CC_E(fl)) goto L_246B5E;
    /* 246B30: cmp bl, 0x68 */
    (void)lf_sub(&fl, LO8(ebx), 0x68u, 0xFFu, 0x80u);
    /* 246B33: je 0x246b55 */
    if (CC_E(fl)) goto L_246B55;
    /* 246B35: cmp bl, 0x6c */
    (void)lf_sub(&fl, LO8(ebx), 0x6Cu, 0xFFu, 0x80u);
    /* 246B38: je 0x246b4c */
    if (CC_E(fl)) goto L_246B4C;
    /* 246B3A: cmp bl, 0x77 */
    (void)lf_sub(&fl, LO8(ebx), 0x77u, 0xFFu, 0x80u);
    /* 246B3D: jne 0x247124 */
    if (CC_NE(fl)) goto L_247124;
    /* 246B43: or byte ptr [ebp - 3], 8 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x8u, 0xFFu, 0x80u));
    /* 246B47: jmp 0x247124 */
    goto L_247124;
L_246B4C: ;
    /* 246B4C: or dword ptr [ebp - 4], 0x10 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 246B50: jmp 0x247124 */
    goto L_247124;
L_246B55: ;
    /* 246B55: or dword ptr [ebp - 4], 0x20 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 246B59: jmp 0x247124 */
    goto L_247124;
L_246B5E: ;
    /* 246B5E: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 246B60: cmp al, 0x36 */
    (void)lf_sub(&fl, LO8(eax), 0x36u, 0xFFu, 0x80u);
    /* 246B62: jne 0x246b78 */
    if (CC_NE(fl)) goto L_246B78;
    /* 246B64: cmp byte ptr [edi + 1], 0x34 */
    (void)lf_sub(&fl, U8((edi + 0x1u), 0), 0x34u, 0xFFu, 0x80u);
    /* 246B68: jne 0x246b78 */
    if (CC_NE(fl)) goto L_246B78;
    /* 246B6A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246B6B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246B6C: or byte ptr [ebp - 3], 0x80 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x80u, 0xFFu, 0x80u));
    /* 246B70: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 246B73: jmp 0x247124 */
    goto L_247124;
L_246B78: ;
    /* 246B78: cmp al, 0x33 */
    (void)lf_sub(&fl, LO8(eax), 0x33u, 0xFFu, 0x80u);
    /* 246B7A: jne 0x246b90 */
    if (CC_NE(fl)) goto L_246B90;
    /* 246B7C: cmp byte ptr [edi + 1], 0x32 */
    (void)lf_sub(&fl, U8((edi + 0x1u), 0), 0x32u, 0xFFu, 0x80u);
    /* 246B80: jne 0x246b90 */
    if (CC_NE(fl)) goto L_246B90;
    /* 246B82: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246B83: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246B84: and byte ptr [ebp - 3], 0x7f */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 246B88: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 246B8B: jmp 0x247124 */
    goto L_247124;
L_246B90: ;
    /* 246B90: cmp al, 0x64 */
    (void)lf_sub(&fl, LO8(eax), 0x64u, 0xFFu, 0x80u);
    /* 246B92: je 0x247124 */
    if (CC_E(fl)) goto L_247124;
    /* 246B98: cmp al, 0x69 */
    (void)lf_sub(&fl, LO8(eax), 0x69u, 0xFFu, 0x80u);
    /* 246B9A: je 0x247124 */
    if (CC_E(fl)) goto L_247124;
    /* 246BA0: cmp al, 0x6f */
    (void)lf_sub(&fl, LO8(eax), 0x6Fu, 0xFFu, 0x80u);
    /* 246BA2: je 0x247124 */
    if (CC_E(fl)) goto L_247124;
    /* 246BA8: cmp al, 0x75 */
    (void)lf_sub(&fl, LO8(eax), 0x75u, 0xFFu, 0x80u);
    /* 246BAA: je 0x247124 */
    if (CC_E(fl)) goto L_247124;
    /* 246BB0: cmp al, 0x78 */
    (void)lf_sub(&fl, LO8(eax), 0x78u, 0xFFu, 0x80u);
    /* 246BB2: je 0x247124 */
    if (CC_E(fl)) goto L_247124;
    /* 246BB8: cmp al, 0x58 */
    (void)lf_sub(&fl, LO8(eax), 0x58u, 0xFFu, 0x80u);
    /* 246BBA: je 0x247124 */
    if (CC_E(fl)) goto L_247124;
    /* 246BC0: and dword ptr [ebp - 0x34], 0 */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFCCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_246BC4: ;
    /* 246BC4: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 246BCA: and dword ptr [ebp - 0x24], 0 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFDCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 246BCE: movzx eax, bl */
    eax = LO8(ebx);
    /* 246BD1: test byte ptr [ecx + eax*2 + 1], 0x80 */
    (void)lf_logic(&fl, U8((ecx + eax * 2 + 0x1u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 246BD6: je 0x246beb */
    if (CC_E(fl)) goto L_246BEB;
    /* 246BD8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 246BDB: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 246BDE: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 246BE0: call 0x246944 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00246944)(ecx, LO8(eax), esi);
    /* 246BE5: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 246BE7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246BE8: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
L_246BEB: ;
    /* 246BEB: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 246BEE: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 246BF1: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 246BF3: call 0x246944 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00246944)(ecx, LO8(eax), esi);
    /* 246BF8: jmp 0x247124 */
    goto L_247124;
L_246BFD: ;
    /* 246BFD: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 246C00: cmp eax, 0x67 */
    (void)lf_sub(&fl, eax, 0x67u, 0xFFFFFFFFu, 0x80000000u);
    /* 246C03: jg 0x246e5a */
    if (CC_G(fl)) goto L_246E5A;
    /* 246C09: cmp eax, 0x65 */
    (void)lf_sub(&fl, eax, 0x65u, 0xFFFFFFFFu, 0x80000000u);
    /* 246C0C: jge 0x246c8d */
    if (CC_GE(fl)) goto L_246C8D;
    /* 246C0E: cmp eax, 0x58 */
    (void)lf_sub(&fl, eax, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 246C11: jg 0x246cee */
    if (CC_G(fl)) goto L_246CEE;
    /* 246C17: je 0x246eda */
    if (CC_E(fl)) goto L_246EDA;
    /* 246C1D: sub eax, 0x43 */
    eax = lf_sub(&fl, eax, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 246C20: je 0x246cb0 */
    if (CC_E(fl)) goto L_246CB0;
    /* 246C26: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246C27: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246C28: je 0x246c83 */
    if (CC_E(fl)) goto L_246C83;
    /* 246C2A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246C2B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246C2C: je 0x246c83 */
    if (CC_E(fl)) goto L_246C83;
    /* 246C2E: sub eax, 0xc */
    eax = lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 246C31: jne 0x247022 */
    if (CC_NE(fl)) goto L_247022;
    /* 246C37: test word ptr [ebp - 4], 0x830 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) & 0x830u, 0xFFFFu, 0x8000u);
    /* 246C3D: jne 0x246c43 */
    if (CC_NE(fl)) goto L_246C43;
    /* 246C3F: or byte ptr [ebp - 3], 8 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x8u, 0xFFu, 0x80u));
L_246C43: ;
    /* 246C43: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 246C46: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 246C49: jne 0x246c50 */
    if (CC_NE(fl)) goto L_246C50;
    /* 246C4B: mov ecx, 0x7fffffff */
    ecx = 0x7FFFFFFFu;
L_246C50: ;
    /* 246C50: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246C54: test word ptr [ebp - 4], 0x810 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) & 0x810u, 0xFFFFu, 0x8000u);
    /* 246C5A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246C5D: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 246C60: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 246C63: je 0x246eb0 */
    if (CC_E(fl)) goto L_246EB0;
    /* 246C69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246C6B: jne 0x246c74 */
    if (CC_NE(fl)) goto L_246C74;
    /* 246C6D: mov dword ptr [ebp - 0xc], 0x3744ec */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x3744ECu);
L_246C74: ;
    /* 246C74: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 246C77: mov dword ptr [ebp - 0x24], 1 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x1u);
    /* 246C7E: jmp 0x246ea2 */
    goto L_246EA2;
L_246C83: ;
    /* 246C83: mov dword ptr [ebp - 0x38], 1 */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(0x1u);
    /* 246C8A: add bl, 0x20 */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), 0x20u, 0xFFu, 0x80u));
L_246C8D: ;
    /* 246C8D: or dword ptr [ebp - 4], 0x40 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 246C91: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246C95: lea edi, [ebp - 0x250] */
    edi = (ebp + 0xFFFFFDB0u);
    /* 246C9B: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 246C9E: jge 0x246d9d */
    if (CC_GE(fl)) goto L_246D9D;
    /* 246CA4: mov dword ptr [ebp - 8], 6 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x6u);
    /* 246CAB: jmp 0x246de4 */
    goto L_246DE4;
L_246CB0: ;
    /* 246CB0: test word ptr [ebp - 4], 0x830 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) & 0x830u, 0xFFFFu, 0x8000u);
    /* 246CB6: jne 0x246cbc */
    if (CC_NE(fl)) goto L_246CBC;
    /* 246CB8: or byte ptr [ebp - 3], 8 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x8u, 0xFFu, 0x80u));
L_246CBC: ;
    /* 246CBC: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246CC0: test word ptr [ebp - 4], 0x810 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) & 0x810u, 0xFFFFu, 0x8000u);
    /* 246CC6: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246CC9: je 0x246d2d */
    if (CC_E(fl)) goto L_246D2D;
    /* 246CCB: movsx eax, word ptr [eax - 4] */
    eax = SX16(U16((eax + 0xFFFFFFFCu), 0));
    /* 246CCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246CD0: lea eax, [ebp - 0x250] */
    eax = (ebp + 0xFFFFFDB0u);
    /* 246CD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246CD7: call 0x24b563 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B563)(P_U32(esp, 0), P_U32(esp, 4));
    /* 246CDC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246CDE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246CDF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246CE0: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 246CE3: jge 0x246d3d */
    if (CC_GE(fl)) goto L_246D3D;
    /* 246CE5: mov dword ptr [ebp - 0x30], 1 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x1u);
    /* 246CEC: jmp 0x246d3d */
    goto L_246D3D;
L_246CEE: ;
    /* 246CEE: sub eax, 0x5a */
    eax = lf_sub(&fl, eax, 0x5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 246CF1: je 0x246d4b */
    if (CC_E(fl)) goto L_246D4B;
    /* 246CF3: sub eax, 9 */
    eax = lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 246CF6: je 0x246cbc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_246CBC; }
    /* 246CF8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246CF9: jne 0x247022 */
    if (CC_NE(fl)) goto L_247022;
L_246CFF: ;
    /* 246CFF: or dword ptr [ebp - 4], 0x40 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_246D03: ;
    /* 246D03: mov dword ptr [ebp - 0x10], 0xa */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xAu);
L_246D0A: ;
    /* 246D0A: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 246D0D: mov esi, 0x8000 */
    esi = 0x8000u;
    /* 246D12: test esi, ebx */
    (void)lf_logic(&fl, esi & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 246D14: je 0x246f4a */
    if (CC_E(fl)) goto L_246F4A;
    /* 246D1A: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 246D1D: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 246D1F: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 246D22: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 246D25: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 246D28: jmp 0x246f72 */
    goto L_246F72;
L_246D2D: ;
    /* 246D2D: mov al, byte ptr [eax - 4] */
    SET_LO8(eax, U8((eax + 0xFFFFFFFCu), 0));
    /* 246D30: mov byte ptr [ebp - 0x250], al */
    U8((ebp + 0xFFFFFDB0u), 0) = (uint8_t)(LO8(eax));
    /* 246D36: mov dword ptr [ebp - 0x10], 1 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x1u);
L_246D3D: ;
    /* 246D3D: lea eax, [ebp - 0x250] */
    eax = (ebp + 0xFFFFFDB0u);
    /* 246D43: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 246D46: jmp 0x247022 */
    goto L_247022;
L_246D4B: ;
    /* 246D4B: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246D4F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246D52: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 246D55: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246D57: je 0x246d86 */
    if (CC_E(fl)) goto L_246D86;
    /* 246D59: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 246D5C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 246D5E: je 0x246d86 */
    if (CC_E(fl)) goto L_246D86;
    /* 246D60: test byte ptr [ebp - 3], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 246D64: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 246D67: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 246D6A: je 0x246d7d */
    if (CC_E(fl)) goto L_246D7D;
    /* 246D6C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246D6D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 246D6F: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 246D71: mov dword ptr [ebp - 0x24], 1 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x1u);
    /* 246D78: jmp 0x24701f */
    goto L_24701F;
L_246D7D: ;
    /* 246D7D: and dword ptr [ebp - 0x24], 0 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFDCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 246D81: jmp 0x24701f */
    goto L_24701F;
L_246D86: ;
    /* 246D86: mov eax, 0x3744e4 */
    eax = 0x3744E4u;
    /* 246D8B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 246D8E: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_246D91: ;
    /* 246D91: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 246D93: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246D94: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 246D96: jne 0x246d91 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_246D91; }
    /* 246D98: jmp 0x246e53 */
    goto L_246E53;
L_246D9D: ;
    /* 246D9D: jne 0x246dad */
    if (CC_NE(fl)) goto L_246DAD;
    /* 246D9F: cmp bl, 0x67 */
    (void)lf_sub(&fl, LO8(ebx), 0x67u, 0xFFu, 0x80u);
    /* 246DA2: jne 0x246de4 */
    if (CC_NE(fl)) goto L_246DE4;
    /* 246DA4: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 246DAB: jmp 0x246de4 */
    goto L_246DE4;
L_246DAD: ;
    /* 246DAD: mov eax, 0x200 */
    eax = 0x200u;
    /* 246DB2: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246DB5: jle 0x246dba */
    if (CC_LE(fl)) goto L_246DBA;
    /* 246DB7: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_246DBA: ;
    /* 246DBA: mov esi, 0xa3 */
    esi = 0xA3u;
    /* 246DBF: cmp dword ptr [ebp - 8], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 246DC2: jle 0x246de4 */
    if (CC_LE(fl)) goto L_246DE4;
    /* 246DC4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 246DC7: add eax, 0x15d */
    eax = lf_add(&fl, eax, 0x15Du, 0xFFFFFFFFu, 0x80000000u);
    /* 246DCC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246DCD: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 246DD2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246DD4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246DD5: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 246DD8: je 0x246de1 */
    if (CC_E(fl)) goto L_246DE1;
    /* 246DDA: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 246DDD: mov edi, eax */
    edi = eax;
    /* 246DDF: jmp 0x246de4 */
    goto L_246DE4;
L_246DE1: ;
    /* 246DE1: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
L_246DE4: ;
    /* 246DE4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246DE7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 246DE9: push dword ptr [ebp - 0x38] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFC8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246DEC: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 246DEF: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246DF2: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 246DF5: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 246DF8: mov dword ptr [ebp - 0x44], eax */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(eax);
    /* 246DFB: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 246DFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246DFF: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 246E02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246E03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246E04: mov dword ptr [ebp - 0x48], ecx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(ecx);
    /* 246E07: call dword ptr [0x3c69f0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x003C69F0u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 246E0D: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 246E10: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 246E13: and esi, 0x80 */
    esi = lf_logic(&fl, esi & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 246E19: je 0x246e29 */
    if (CC_E(fl)) goto L_246E29;
    /* 246E1B: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246E1F: jne 0x246e29 */
    if (CC_NE(fl)) goto L_246E29;
    /* 246E21: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246E22: call dword ptr [0x3c69fc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x003C69FCu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 246E28: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_246E29: ;
    /* 246E29: cmp bl, 0x67 */
    (void)lf_sub(&fl, LO8(ebx), 0x67u, 0xFFu, 0x80u);
    /* 246E2C: jne 0x246e3a */
    if (CC_NE(fl)) goto L_246E3A;
    /* 246E2E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 246E30: jne 0x246e3a */
    if (CC_NE(fl)) goto L_246E3A;
    /* 246E32: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246E33: call dword ptr [0x3c69f4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x003C69F4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 246E39: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_246E3A: ;
    /* 246E3A: cmp byte ptr [edi], 0x2d */
    (void)lf_sub(&fl, U8((edi), 0), 0x2Du, 0xFFu, 0x80u);
    /* 246E3D: jne 0x246e47 */
    if (CC_NE(fl)) goto L_246E47;
    /* 246E3F: or byte ptr [ebp - 3], 1 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 246E43: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246E44: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
L_246E47: ;
    /* 246E47: mov eax, edi */
    eax = edi;
    /* 246E49: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_246E4C: ;
    /* 246E4C: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 246E4E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246E4F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 246E51: jne 0x246e4c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_246E4C; }
L_246E53: ;
    /* 246E53: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 246E55: jmp 0x24701f */
    goto L_24701F;
L_246E5A: ;
    /* 246E5A: sub eax, 0x69 */
    eax = lf_sub(&fl, eax, 0x69u, 0xFFFFFFFFu, 0x80000000u);
    /* 246E5D: je 0x246cff */
    if (CC_E(fl)) { XB_PUNTO(); goto L_246CFF; }
    /* 246E63: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 246E66: je 0x246f20 */
    if (CC_E(fl)) goto L_246F20;
    /* 246E6C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246E6D: je 0x246f06 */
    if (CC_E(fl)) goto L_246F06;
    /* 246E73: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246E74: je 0x246ed3 */
    if (CC_E(fl)) goto L_246ED3;
    /* 246E76: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 246E79: je 0x246c43 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_246C43; }
    /* 246E7F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246E80: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246E81: je 0x246d03 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_246D03; }
    /* 246E87: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 246E8A: jne 0x247022 */
    if (CC_NE(fl)) goto L_247022;
    /* 246E90: mov dword ptr [ebp - 0x2c], 0x27 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(0x27u);
    /* 246E97: jmp 0x246edd */
    goto L_246EDD;
L_246E99: ;
    /* 246E99: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246E9A: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 246E9E: je 0x246ea6 */
    if (CC_E(fl)) goto L_246EA6;
    /* 246EA0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246EA1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_246EA2: ;
    /* 246EA2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 246EA4: jne 0x246e99 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_246E99; }
L_246EA6: ;
    /* 246EA6: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 246EA9: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 246EAB: jmp 0x24701f */
    goto L_24701F;
L_246EB0: ;
    /* 246EB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246EB2: jne 0x246ebb */
    if (CC_NE(fl)) goto L_246EBB;
    /* 246EB4: mov dword ptr [ebp - 0xc], 0x3744e4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x3744E4u);
L_246EBB: ;
    /* 246EBB: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 246EBE: jmp 0x246ec7 */
    goto L_246EC7;
L_246EC0: ;
    /* 246EC0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246EC1: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 246EC4: je 0x246ecb */
    if (CC_E(fl)) goto L_246ECB;
    /* 246EC6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_246EC7: ;
    /* 246EC7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 246EC9: jne 0x246ec0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_246EC0; }
L_246ECB: ;
    /* 246ECB: sub eax, dword ptr [ebp - 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 246ECE: jmp 0x24701f */
    goto L_24701F;
L_246ED3: ;
    /* 246ED3: mov dword ptr [ebp - 8], 8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8u);
L_246EDA: ;
    /* 246EDA: mov dword ptr [ebp - 0x2c], ecx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ecx);
L_246EDD: ;
    /* 246EDD: test byte ptr [ebp - 4], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 246EE1: mov dword ptr [ebp - 0x10], 0x10 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x10u);
    /* 246EE8: je 0x246d0a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_246D0A; }
    /* 246EEE: mov al, byte ptr [ebp - 0x2c] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFD4u), 0));
    /* 246EF1: add al, 0x51 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x51u, 0xFFu, 0x80u));
    /* 246EF3: mov byte ptr [ebp - 0x18], 0x30 */
    U8((ebp + 0xFFFFFFE8u), 0) = (uint8_t)(0x30u);
    /* 246EF7: mov byte ptr [ebp - 0x17], al */
    U8((ebp + 0xFFFFFFE9u), 0) = (uint8_t)(LO8(eax));
    /* 246EFA: mov dword ptr [ebp - 0x1c], 2 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x2u);
    /* 246F01: jmp 0x246d0a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_246D0A; }
L_246F06: ;
    /* 246F06: test byte ptr [ebp - 4], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 246F0A: mov dword ptr [ebp - 0x10], 8 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x8u);
    /* 246F11: je 0x246d0a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_246D0A; }
    /* 246F17: or byte ptr [ebp - 3], 2 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x2u, 0xFFu, 0x80u));
    /* 246F1B: jmp 0x246d0a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_246D0A; }
L_246F20: ;
    /* 246F20: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246F24: test byte ptr [ebp - 4], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 246F28: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246F2B: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 246F2E: je 0x246f39 */
    if (CC_E(fl)) goto L_246F39;
    /* 246F30: mov cx, word ptr [ebp - 0x14] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFECu), 0));
    /* 246F34: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 246F37: jmp 0x246f3e */
    goto L_246F3E;
L_246F39: ;
    /* 246F39: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 246F3C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_246F3E: ;
    /* 246F3E: mov dword ptr [ebp - 0x30], 1 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x1u);
    /* 246F45: jmp 0x247111 */
    goto L_247111;
L_246F4A: ;
    /* 246F4A: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 246F4E: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 246F51: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 246F54: je 0x246f68 */
    if (CC_E(fl)) goto L_246F68;
    /* 246F56: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 246F59: je 0x246f62 */
    if (CC_E(fl)) goto L_246F62;
    /* 246F5B: movsx eax, word ptr [eax - 4] */
    eax = SX16(U16((eax + 0xFFFFFFFCu), 0));
L_246F5F: ;
    /* 246F5F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246F60: jmp 0x246f72 */
    goto L_246F72;
L_246F62: ;
    /* 246F62: movzx eax, word ptr [eax - 4] */
    eax = U16((eax + 0xFFFFFFFCu), 0);
    /* 246F66: jmp 0x246f5f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_246F5F; }
L_246F68: ;
    /* 246F68: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 246F6B: mov eax, dword ptr [eax - 4] */
    eax = U32((eax + 0xFFFFFFFCu), 0);
    /* 246F6E: jne 0x246f5f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_246F5F; }
    /* 246F70: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_246F72: ;
    /* 246F72: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 246F75: je 0x246f8c */
    if (CC_E(fl)) goto L_246F8C;
    /* 246F77: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 246F79: jg 0x246f8c */
    if (CC_G(fl)) goto L_246F8C;
    /* 246F7B: jl 0x246f81 */
    if (CC_L(fl)) goto L_246F81;
    /* 246F7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246F7F: jae 0x246f8c */
    if (CC_AE(fl)) goto L_246F8C;
L_246F81: ;
    /* 246F81: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246F83: adc edx, 0 */
    edx = lf_adc(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246F86: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 246F88: or byte ptr [ebp - 3], 1 */
    U8((ebp + 0xFFFFFFFDu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) | 0x1u, 0xFFu, 0x80u));
L_246F8C: ;
    /* 246F8C: test dword ptr [ebp - 4], esi */
    (void)lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 246F8F: mov ebx, eax */
    ebx = eax;
    /* 246F91: mov edi, edx */
    edi = edx;
    /* 246F93: jne 0x246f97 */
    if (CC_NE(fl)) goto L_246F97;
    /* 246F95: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_246F97: ;
    /* 246F97: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 246F9B: jge 0x246fa6 */
    if (CC_GE(fl)) goto L_246FA6;
    /* 246F9D: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 246FA4: jmp 0x246fb7 */
    goto L_246FB7;
L_246FA6: ;
    /* 246FA6: and dword ptr [ebp - 4], 0xfffffff7 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
    /* 246FAA: mov eax, 0x200 */
    eax = 0x200u;
    /* 246FAF: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246FB2: jle 0x246fb7 */
    if (CC_LE(fl)) goto L_246FB7;
    /* 246FB4: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_246FB7: ;
    /* 246FB7: mov eax, ebx */
    eax = ebx;
    /* 246FB9: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 246FBB: jne 0x246fc1 */
    if (CC_NE(fl)) goto L_246FC1;
    /* 246FBD: and dword ptr [ebp - 0x1c], 0 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_246FC1: ;
    /* 246FC1: lea esi, [ebp - 0x51] */
    esi = (ebp + 0xFFFFFFAFu);
L_246FC4: ;
    /* 246FC4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 246FC7: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 246FCA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 246FCC: jg 0x246fd4 */
    if (CC_G(fl)) goto L_246FD4;
    /* 246FCE: mov eax, ebx */
    eax = ebx;
    /* 246FD0: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 246FD2: je 0x246ff8 */
    if (CC_E(fl)) goto L_246FF8;
L_246FD4: ;
    /* 246FD4: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 246FD7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 246FD8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246FD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246FDA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246FDB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246FDC: call 0x24b590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0024B590)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    ecx = xb_xr_ecx;
    ebx = xb_xr_ebx;
    esp += 16;
    /* 246FE1: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 246FE4: cmp ecx, 0x39 */
    (void)lf_sub(&fl, ecx, 0x39u, 0xFFFFFFFFu, 0x80000000u);
    /* 246FE7: mov dword ptr [ebp - 0x3c], ebx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(ebx);
    /* 246FEA: mov ebx, eax */
    ebx = eax;
    /* 246FEC: mov edi, edx */
    edi = edx;
    /* 246FEE: jle 0x246ff3 */
    if (CC_LE(fl)) goto L_246FF3;
    /* 246FF0: add ecx, dword ptr [ebp - 0x2c] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFD4u), 0), 0xFFFFFFFFu, 0x80000000u);
L_246FF3: ;
    /* 246FF3: mov byte ptr [esi], cl */
    U8((esi), 0) = (uint8_t)(LO8(ecx));
    /* 246FF5: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246FF6: jmp 0x246fc4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_246FC4; }
L_246FF8: ;
    /* 246FF8: lea eax, [ebp - 0x51] */
    eax = (ebp + 0xFFFFFFAFu);
    /* 246FFB: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 246FFD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 246FFE: test byte ptr [ebp - 3], 2 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFDu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 247002: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 247005: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 247008: je 0x247022 */
    if (CC_E(fl)) goto L_247022;
    /* 24700A: mov ecx, esi */
    ecx = esi;
    /* 24700C: cmp byte ptr [ecx], 0x30 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x30u, 0xFFu, 0x80u);
    /* 24700F: jne 0x247015 */
    if (CC_NE(fl)) goto L_247015;
    /* 247011: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247013: jne 0x247022 */
    if (CC_NE(fl)) goto L_247022;
L_247015: ;
    /* 247015: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 247018: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24701B: mov byte ptr [ecx], 0x30 */
    U8((ecx), 0) = (uint8_t)(0x30u);
    /* 24701E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24701F: ;
    /* 24701F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_247022: ;
    /* 247022: cmp dword ptr [ebp - 0x30], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247026: jne 0x247111 */
    if (CC_NE(fl)) goto L_247111;
    /* 24702C: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24702F: test bl, 0x40 */
    (void)lf_logic(&fl, LO8(ebx) & 0x40u, 0xFFu, 0x80u);
    /* 247032: je 0x24705a */
    if (CC_E(fl)) goto L_24705A;
    /* 247034: test bh, 1 */
    (void)lf_logic(&fl, HI8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 247037: je 0x24703f */
    if (CC_E(fl)) goto L_24703F;
    /* 247039: mov byte ptr [ebp - 0x18], 0x2d */
    U8((ebp + 0xFFFFFFE8u), 0) = (uint8_t)(0x2Du);
    /* 24703D: jmp 0x247053 */
    goto L_247053;
L_24703F: ;
    /* 24703F: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 247042: je 0x24704a */
    if (CC_E(fl)) goto L_24704A;
    /* 247044: mov byte ptr [ebp - 0x18], 0x2b */
    U8((ebp + 0xFFFFFFE8u), 0) = (uint8_t)(0x2Bu);
    /* 247048: jmp 0x247053 */
    goto L_247053;
L_24704A: ;
    /* 24704A: test bl, 2 */
    (void)lf_logic(&fl, LO8(ebx) & 0x2u, 0xFFu, 0x80u);
    /* 24704D: je 0x24705a */
    if (CC_E(fl)) goto L_24705A;
    /* 24704F: mov byte ptr [ebp - 0x18], 0x20 */
    U8((ebp + 0xFFFFFFE8u), 0) = (uint8_t)(0x20u);
L_247053: ;
    /* 247053: mov dword ptr [ebp - 0x1c], 1 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x1u);
L_24705A: ;
    /* 24705A: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 24705D: sub esi, dword ptr [ebp - 0x1c] */
    esi = lf_sub(&fl, esi, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247060: sub esi, dword ptr [ebp - 0x10] */
    esi = lf_sub(&fl, esi, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247063: test bl, 0xc */
    (void)lf_logic(&fl, LO8(ebx) & 0xCu, 0xFFu, 0x80u);
    /* 247066: jne 0x247079 */
    if (CC_NE(fl)) goto L_247079;
    /* 247068: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24706B: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24706E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24706F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 247071: call 0x246977 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00246977)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 247076: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_247079: ;
    /* 247079: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24707C: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 24707F: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 247082: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 247085: call 0x24699b */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0024699B)(eax, ecx, edi, P_U32(esp, 0));
    /* 24708A: test bl, 8 */
    (void)lf_logic(&fl, LO8(ebx) & 0x8u, 0xFFu, 0x80u);
    /* 24708D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24708E: je 0x2470a4 */
    if (CC_E(fl)) goto L_2470A4;
    /* 247090: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 247093: jne 0x2470a4 */
    if (CC_NE(fl)) goto L_2470A4;
    /* 247095: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247096: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247097: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 247099: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 24709C: call 0x246977 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00246977)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2470A1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2470A4: ;
    /* 2470A4: cmp dword ptr [ebp - 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2470A8: je 0x2470eb */
    if (CC_E(fl)) goto L_2470EB;
    /* 2470AA: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2470AE: jle 0x2470eb */
    if (CC_LE(fl)) goto L_2470EB;
    /* 2470B0: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2470B3: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2470B6: mov dword ptr [ebp - 0x3c], eax */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(eax);
L_2470B9: ;
    /* 2470B9: dec dword ptr [ebp - 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2470BC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2470BE: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 2470C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2470C2: lea eax, [ebp - 0x50] */
    eax = (ebp + 0xFFFFFFB0u);
    /* 2470C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2470C6: call 0x24b563 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024B563)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2470CB: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2470CC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2470CD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2470CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2470D0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2470D1: jle 0x2470fa */
    if (CC_LE(fl)) goto L_2470FA;
    /* 2470D3: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2470D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2470D7: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 2470DA: lea ecx, [ebp - 0x50] */
    ecx = (ebp + 0xFFFFFFB0u);
    /* 2470DD: call 0x24699b */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0024699B)(eax, ecx, edi, P_U32(esp, 0));
    /* 2470E2: cmp dword ptr [ebp - 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2470E6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2470E7: jne 0x2470b9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2470B9; }
    /* 2470E9: jmp 0x2470fa */
    goto L_2470FA;
L_2470EB: ;
    /* 2470EB: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2470EE: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2470F1: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 2470F4: call 0x24699b */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0024699B)(eax, ecx, edi, P_U32(esp, 0));
    /* 2470F9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2470FA: ;
    /* 2470FA: test byte ptr [ebp - 4], 4 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFFCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2470FE: je 0x247111 */
    if (CC_E(fl)) goto L_247111;
    /* 247100: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247103: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 247106: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247107: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 247109: call 0x246977 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00246977)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24710E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_247111: ;
    /* 247111: cmp dword ptr [ebp - 0x28], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247115: je 0x247124 */
    if (CC_E(fl)) goto L_247124;
    /* 247117: push dword ptr [ebp - 0x28] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24711A: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 24711F: and dword ptr [ebp - 0x28], 0 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFD8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 247123: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_247124: ;
    /* 247124: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 247127: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 247129: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 24712B: jne 0x2469fa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2469FA; }
L_247131: ;
    /* 247131: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 247132: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_247133: ;
    /* 247133: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 247136: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 247137: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 247138: ret  */
    goto Lret;
Lret:
    xk_h_us += sceKernelGetProcessTimeWide() - t_h_;
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
