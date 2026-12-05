/* 0x001D5272 — elevado automáticamente de 391 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RtlpExtendHeap [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4720(void);
extern void fn_001D48DD(void);
extern void fn_001D4B82(void);
extern void fn_001D5154(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D5272(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4381);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 40;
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
L_1D5272: ;
    /* 1D5272: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5273: mov ebp, esp */
    ebp = esp;
    /* 1D5275: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5278: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5279: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1D527C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D527D: lea esi, [ebx + 0xfff] */
    esi = (ebx + 0xFFFu);
    /* 1D5283: shr esi, 0xc */
    esi = lf_shr(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5286: mov eax, esi */
    eax = esi;
    /* 1D5288: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D528B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D528C: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1D528F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D5292: mov byte ptr [ebp - 0xc], 0x40 */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(0x40u);
    /* 1D5296: mov byte ptr [ebp + 0xf], 0 */
    U8((ebp + 0xFu), 0) = (uint8_t)(0x0u);
L_1D529A: ;
    /* 1D529A: movzx ecx, byte ptr [ebp + 0xf] */
    ecx = U8((ebp + 0xFu), 0);
    /* 1D529E: mov ecx, dword ptr [edi + ecx*4 + 0x60] */
    ecx = U32((edi + ecx * 4 + 0x60u), 0);
    /* 1D52A2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D52A4: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 1D52A7: je 0x1d52cd */
    if (CC_E(fl)) goto L_1D52CD;
    /* 1D52A9: cmp esi, dword ptr [ecx + 0x30] */
    (void)lf_sub(&fl, esi, U32((ecx + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D52AC: ja 0x1d52d9 */
    if (CC_A(fl)) goto L_1D52D9;
    /* 1D52AE: cmp eax, dword ptr [ecx + 0x1c] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D52B1: ja 0x1d52d9 */
    if (CC_A(fl)) goto L_1D52D9;
    /* 1D52B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D52B5: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D52B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D52B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D52BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D52BB: call 0x1d4720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D4720)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 16;
    /* 1D52C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D52C2: jne 0x1d53bc */
    if (CC_NE(fl)) goto L_1D53BC;
    /* 1D52C8: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D52CB: jmp 0x1d52d9 */
    goto L_1D52D9;
L_1D52CD: ;
    /* 1D52CD: cmp byte ptr [ebp - 0xc], 0x40 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFF4u), 0), 0x40u, 0xFFu, 0x80u);
    /* 1D52D1: jne 0x1d52d9 */
    if (CC_NE(fl)) goto L_1D52D9;
    /* 1D52D3: mov cl, byte ptr [ebp + 0xf] */
    SET_LO8(ecx, U8((ebp + 0xFu), 0));
    /* 1D52D6: mov byte ptr [ebp - 0xc], cl */
    U8((ebp + 0xFFFFFFF4u), 0) = (uint8_t)(LO8(ecx));
L_1D52D9: ;
    /* 1D52D9: inc byte ptr [ebp + 0xf] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1D52DC: cmp byte ptr [ebp + 0xf], 0x40 */
    (void)lf_sub(&fl, U8((ebp + 0xFu), 0), 0x40u, 0xFFu, 0x80u);
    /* 1D52E0: jb 0x1d529a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D529A; }
    /* 1D52E2: cmp byte ptr [ebp - 0xc], 0x40 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFF4u), 0), 0x40u, 0xFFu, 0x80u);
    /* 1D52E6: je 0x1d53f0 */
    if (CC_E(fl)) goto L_1D53F0;
    /* 1D52EC: test byte ptr [edi + 0x14], 2 */
    (void)lf_logic(&fl, U8((edi + 0x14u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D52F0: je 0x1d53f0 */
    if (CC_E(fl)) goto L_1D53F0;
    /* 1D52F6: mov ecx, dword ptr [edi + 0x20] */
    ecx = U32((edi + 0x20u), 0);
    /* 1D52F9: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D52FD: lea eax, [ebx + 0x1000] */
    eax = (ebx + 0x1000u);
    /* 1D5303: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5305: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D5308: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1D530B: ja 0x1d5310 */
    if (CC_A(fl)) goto L_1D5310;
    /* 1D530D: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
L_1D5310: ;
    /* 1D5310: mov esi, dword ptr [0x36bca8] */
    esi = U32(0x0036BCA8u, 0);
    /* 1D5316: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D5318: mov ebx, 0x2000 */
    ebx = 0x2000u;
    /* 1D531D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D531E: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D5321: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5322: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D5324: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D5327: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5328: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D532A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D532C: jge 0x1d535c */
    if (CC_GE(fl)) goto L_1D535C;
L_1D532E: ;
    /* 1D532E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1D5331: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5334: je 0x1d5354 */
    if (CC_E(fl)) goto L_1D5354;
    /* 1D5336: shr dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5339: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D533C: jae 0x1d5341 */
    if (CC_AE(fl)) goto L_1D5341;
    /* 1D533E: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
L_1D5341: ;
    /* 1D5341: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D5343: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5344: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D5347: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5348: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D534A: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D534D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D534E: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D5350: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5352: jl 0x1d532e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D532E; }
L_1D5354: ;
    /* 1D5354: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5356: jl 0x1d53f0 */
    if (CC_L(fl)) goto L_1D53F0;
L_1D535C: ;
    /* 1D535C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D535F: add dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D5362: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1D5365: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 1D5368: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D536A: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 1D536D: ja 0x1d5372 */
    if (CC_A(fl)) goto L_1D5372;
    /* 1D536F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_1D5372: ;
    /* 1D5372: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D5374: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 1D5379: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D537C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D537D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D537F: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D5382: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5383: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D5385: mov esi, eax */
    esi = eax;
    /* 1D5387: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5389: jl 0x1d53dd */
    if (CC_L(fl)) goto L_1D53DD;
    /* 1D538B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D538E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1D5391: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5393: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D5394: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1D5397: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D5399: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D539A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D539B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D539D: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53A2: call 0x1d5154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001D5154)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 28;
    /* 1D53A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D53A9: jne 0x1d53b0 */
    if (CC_NE(fl)) goto L_1D53B0;
    /* 1D53AB: mov esi, 0xc0000017 */
    esi = 0xC0000017u;
L_1D53B0: ;
    /* 1D53B0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D53B2: jl 0x1d53dd */
    if (CC_L(fl)) goto L_1D53DD;
    /* 1D53B4: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D53B7: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 1D53BA: jmp 0x1d53f2 */
    goto L_1D53F2;
L_1D53BC: ;
    /* 1D53BC: shr dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D53C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D53C2: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 1D53C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53C8: call 0x1d48dd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D48DD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D53CD: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53D0: mov esi, eax */
    esi = eax;
    /* 1D53D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53D4: call 0x1d4b82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4B82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D53D9: mov eax, esi */
    eax = esi;
    /* 1D53DB: jmp 0x1d53f2 */
    goto L_1D53F2;
L_1D53DD: ;
    /* 1D53DD: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 1D53E2: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D53E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53E6: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D53E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D53EA: call dword ptr [0x36bca4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCA4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D53F0: ;
    /* 1D53F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D53F2: ;
    /* 1D53F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D53F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D53F4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D53F5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D53F6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
