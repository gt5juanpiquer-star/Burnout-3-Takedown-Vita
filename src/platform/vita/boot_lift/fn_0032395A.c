/* 0x0032395A — elevado automáticamente de 481 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_0032157A(void);
extern void fn_003215CC(void);
extern void fn_00321C14(void);
extern void fn_00321CAE(void);
extern void fn_00322AD5(void);
extern void fn_0032324F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032395A(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32395A: ;
    /* 32395A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32395B: mov ebp, esp */
    ebp = esp;
    /* 32395D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32395E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32395F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323960: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323961: mov esi, ecx */
    esi = ecx;
    /* 323963: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323965: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323967: jne 0x323973 */
    if (CC_NE(fl)) goto L_323973;
    /* 323969: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 32396E: jmp 0x323b35 */
    goto L_323B35;
L_323973: ;
    /* 323973: cmp dword ptr [esi + 0x14d0], edi */
    (void)lf_sub(&fl, U32((esi + 0x14D0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 323979: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 32397C: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 32397F: jne 0x32398d */
    if (CC_NE(fl)) goto L_32398D;
    /* 323981: mov dword ptr [ebp + 8], 0x8015200c */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8015200Cu);
    /* 323988: jmp 0x323b32 */
    goto L_323B32;
L_32398D: ;
    /* 32398D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32398E: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 323991: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323992: mov ecx, esi */
    ecx = esi;
    /* 323994: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323999: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32399B: je 0x3239ea */
    if (CC_E(fl)) goto L_3239EA;
    /* 32399D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3239A0: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3239A3: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3239A5: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 3239A8: push dword ptr [esi + eax*8 + 0x13d4] */
    { uint32_t lf_v = U32((esi + eax * 8 + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3239AF: call 0x321cae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321CAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3239B4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3239B6: jne 0x3239c4 */
    if (CC_NE(fl)) goto L_3239C4;
    /* 3239B8: mov dword ptr [ebp + 8], 0x80152008 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80152008u);
    /* 3239BF: jmp 0x323b31 */
    goto L_323B31;
L_3239C4: ;
    /* 3239C4: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 3239C7: test eax, 0x40000000 */
    (void)lf_logic(&fl, eax & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3239CC: je 0x3239da */
    if (CC_E(fl)) goto L_3239DA;
    /* 3239CE: mov dword ptr [ebp + 8], 0x80152004 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80152004u);
    /* 3239D5: jmp 0x323b31 */
    goto L_323B31;
L_3239DA: ;
    /* 3239DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3239DC: js 0x3239ea */
    if (CC_S(fl)) goto L_3239EA;
    /* 3239DE: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 3239E5: jmp 0x323b31 */
    goto L_323B31;
L_3239EA: ;
    /* 3239EA: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3239ED: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3239F0: je 0x3239fc */
    if (CC_E(fl)) goto L_3239FC;
    /* 3239F2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3239F3: je 0x323a99 */
    if (CC_E(fl)) goto L_323A99;
    /* 3239F9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3239FA: jne 0x323a52 */
    if (CC_NE(fl)) goto L_323A52;
L_3239FC: ;
    /* 3239FC: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 3239FE: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3239FF: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 323A02: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323A03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323A04: push 0x3ef */
    esp -= 4;
    P_U32(esp, 0) = 0x3EFu;
    /* 323A09: mov ecx, esi */
    ecx = esi;
    /* 323A0B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 323A0E: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323A13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323A15: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 323A18: jl 0x323b31 */
    if (CC_L(fl)) goto L_323B31;
    /* 323A1E: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323A21: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 323A24: mov ecx, dword ptr [esi + eax*8 + 0x13a8] */
    ecx = U32((esi + eax * 8 + 0x13A8u), 0);
    /* 323A2B: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 323A2E: mov eax, dword ptr [esi + eax*8 + 0x13ac] */
    eax = U32((esi + eax * 8 + 0x13ACu), 0);
    /* 323A35: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 323A38: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 323A3B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 323A3D: mov dword ptr [edi + 0x28], ecx */
    U32((edi + 0x28u), 0) = (uint32_t)(ecx);
    /* 323A40: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 323A43: mov dword ptr [edi + 0x2c], eax */
    U32((edi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 323A46: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323A48: cmp dword ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 323A4C: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 323A4F: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
L_323A52: ;
    /* 323A52: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323A54: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 323A56: push dword ptr [esi + 0x14d0] */
    { uint32_t lf_v = U32((esi + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323A5C: mov ecx, esi */
    ecx = esi;
    /* 323A5E: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 323A63: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323A66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323A67: call 0x3215cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_003215CC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 24;
    /* 323A6C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323A6E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 323A71: jl 0x323b31 */
    if (CC_L(fl)) goto L_323B31;
    /* 323A77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323A78: mov ecx, esi */
    ecx = esi;
    /* 323A7A: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 323A7F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323A81: je 0x323b31 */
    if (CC_E(fl)) goto L_323B31;
    /* 323A87: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 323A8B: jne 0x323ae4 */
    if (CC_NE(fl)) goto L_323AE4;
    /* 323A8D: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 323A90: push dword ptr [esi + eax*8 + 0x13d4] */
    { uint32_t lf_v = U32((esi + eax * 8 + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323A97: jmp 0x323b0f */
    goto L_323B0F;
L_323A99: ;
    /* 323A99: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 323A9B: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 323A9C: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 323A9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323AA0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323AA1: push 0x3ee */
    esp -= 4;
    P_U32(esp, 0) = 0x3EEu;
    /* 323AA6: mov ecx, esi */
    ecx = esi;
    /* 323AA8: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 323AAB: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323AB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323AB2: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 323AB5: jl 0x323b31 */
    if (CC_L(fl)) goto L_323B31;
    /* 323AB7: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 323ABA: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 323ABD: mov ecx, dword ptr [esi + eax*8 + 0x13a8] */
    ecx = U32((esi + eax * 8 + 0x13A8u), 0);
    /* 323AC4: mov dword ptr [edi + 0x20], ecx */
    U32((edi + 0x20u), 0) = (uint32_t)(ecx);
    /* 323AC7: mov eax, dword ptr [esi + eax*8 + 0x13ac] */
    eax = U32((esi + eax * 8 + 0x13ACu), 0);
    /* 323ACE: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 323AD1: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 323AD4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 323AD6: mov dword ptr [edi + 0x28], ecx */
    U32((edi + 0x28u), 0) = (uint32_t)(ecx);
    /* 323AD9: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 323ADC: mov dword ptr [edi + 0x2c], eax */
    U32((edi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 323ADF: jmp 0x323a52 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_323A52; }
L_323AE4: ;
    /* 323AE4: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 323AE8: je 0x323af0 */
    if (CC_E(fl)) goto L_323AF0;
    /* 323AEA: cmp dword ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 323AEE: jne 0x323b16 */
    if (CC_NE(fl)) goto L_323B16;
L_323AF0: ;
    /* 323AF0: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 323AF3: lea edi, [esi + eax*8 + 0x13d4] */
    edi = (esi + eax * 8 + 0x13D4u);
    /* 323AFA: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 323AFD: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 323AFF: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B02: mov ecx, esi */
    ecx = esi;
    /* 323B04: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B06: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B08: call 0x32324f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032324F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 323B0D: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_323B0F: ;
    /* 323B0F: mov ecx, esi */
    ecx = esi;
    /* 323B11: call 0x322ad5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00322AD5)(ecx, P_U32(esp, 0));
    esp += 4;
L_323B16: ;
    /* 323B16: lea eax, [ebx + ebx*8] */
    eax = (ebx + ebx * 8);
    /* 323B19: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 323B1C: or dword ptr [eax + 0x13b4], 8 */
    U32((eax + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 323B23: mov eax, dword ptr [eax + 0x13dc] */
    eax = U32((eax + 0x13DCu), 0);
    /* 323B29: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323B2C: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_323B31: ;
    /* 323B31: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_323B32: ;
    /* 323B32: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_323B35: ;
    /* 323B35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 323B36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323B37: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 323B38: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
