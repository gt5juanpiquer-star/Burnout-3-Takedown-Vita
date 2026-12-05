/* 0x000FD280 — elevado automáticamente de 1389 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/
extern void fn_000FC760(void);
extern void fn_000FCFF0(void);
extern void fn_000FD090(void);
extern void fn_000FD100(void);
extern void fn_000FD160(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000FD280(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2956);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FD280: ;
    /* FD280: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* FD283: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD284: mov ebx, dword ptr [esp + 0x6c] */
    ebx = P_U32((esp + 0x6Cu), 0);
    /* FD288: mov al, byte ptr [ebx + 0x30dc8] */
    SET_LO8(eax, U8((ebx + 0x30DC8u), 0));
    /* FD28E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD28F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD290: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* FD292: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD294: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FD295: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* FD29A: je 0xfd2d8 */
    if (CC_E(fl)) goto L_FD2D8;
    /* FD29C: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* FD2A1: mov cl, byte ptr [0x45bd80] */
    SET_LO8(ecx, U8(0x0045BD80u, 0));
    /* FD2A7: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FD2AB: cmove eax, ebp */
    if (CC_E(fl)) { eax = ebp; }
    /* FD2AE: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* FD2B0: mov byte ptr [ebx + 0x30dc8], 0 */
    U8((ebx + 0x30DC8u), 0) = (uint8_t)(0x0u);
    /* FD2B7: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD2B9: and ecx, 0xffffff9c */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* FD2BC: add ecx, 0x258 */
    ecx = lf_add(&fl, ecx, 0x258u, 0xFFFFFFFFu, 0x80000000u);
    /* FD2C2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD2C4: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FD2C8: mov word ptr [ebx + 0x30dc6], ax */
    U16((ebx + 0x30DC6u), 0) = (uint16_t)(LO16(eax));
    /* FD2CF: jne 0xfd2d8 */
    if (CC_NE(fl)) goto L_FD2D8;
    /* FD2D1: mov word ptr [ebx + 0x30dc6], bp */
    U16((ebx + 0x30DC6u), 0) = (uint16_t)(LO16(ebp));
L_FD2D8: ;
    /* FD2D8: mov al, byte ptr [ebx + 0x30dd9] */
    SET_LO8(eax, U8((ebx + 0x30DD9u), 0));
    /* FD2DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD2E0: je 0xfd2ea */
    if (CC_E(fl)) goto L_FD2EA;
    /* FD2E2: mov eax, dword ptr [ebx + 0x80] */
    eax = U32((ebx + 0x80u), 0);
    /* FD2E8: jmp 0xfd2f9 */
    goto L_FD2F9;
L_FD2EA: ;
    /* FD2EA: mov edx, dword ptr [ebx + 0x937c] */
    edx = U32((ebx + 0x937Cu), 0);
    /* FD2F0: lea ecx, [ebx + 0x937c] */
    ecx = (ebx + 0x937Cu);
    /* FD2F6: call dword ptr [edx + 0x78] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x78u), 0))(ecx);
L_FD2F9: ;
    /* FD2F9: mov edi, dword ptr [ebx + 0x78] */
    edi = U32((ebx + 0x78u), 0);
    /* FD2FC: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD2FE: jne 0xfd42e */
    if (CC_NE(fl)) goto L_FD42E;
L_FD304: ;
    /* FD304: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
L_FD308: ;
    /* FD308: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
L_FD30C: ;
    /* FD30C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD30F: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* FD313: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* FD317: cmp dword ptr [ebx + 0x28], ebp */
    (void)lf_sub(&fl, U32((ebx + 0x28u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* FD31A: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* FD31E: jle 0xfd638 */
    if (CC_LE(fl)) goto L_FD638;
    /* FD324: mov ebp, dword ptr [esp + 0x78] */
    ebp = P_U32((esp + 0x78u), 0);
    /* FD328: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* FD32B: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* FD32F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_FD333: ;
    /* FD333: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* FD337: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* FD339: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* FD33B: je 0xfd47e */
    if (CC_E(fl)) goto L_FD47E;
    /* FD341: mov al, byte ptr [ebx + 0xce4] */
    SET_LO8(eax, U8((ebx + 0xCE4u), 0));
    /* FD347: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* FD349: je 0xfd3b9 */
    if (CC_E(fl)) goto L_FD3B9;
    /* FD34B: mov edi, dword ptr [ebx + 0xcf4] */
    edi = U32((ebx + 0xCF4u), 0);
    /* FD351: and al, 0xfe */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFEu, 0xFFu, 0x80u));
    /* FD353: mov byte ptr [ebx + 0xce4], al */
    U8((ebx + 0xCE4u), 0) = (uint8_t)(LO8(eax));
    /* FD359: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* FD35E: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FD362: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* FD366: jne 0xfd36a */
    if (CC_NE(fl)) goto L_FD36A;
    /* FD368: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_FD36A: ;
    /* FD36A: lea esi, [ebp + 0x30da0] */
    esi = (ebp + 0x30DA0u);
    /* FD370: mov word ptr [ebp + 0x30dc6], ax */
    U16((ebp + 0x30DC6u), 0) = (uint16_t)(LO16(eax));
    /* FD377: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD379: mov eax, esi */
    eax = esi;
    /* FD37B: jmp 0xfd380 */
    goto L_FD380;
L_FD380: ;
    /* FD380: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* FD382: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD384: je 0xfd3b9 */
    if (CC_E(fl)) goto L_FD3B9;
    /* FD386: cmp edx, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD38A: je 0xfd395 */
    if (CC_E(fl)) goto L_FD395;
    /* FD38C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD38D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD390: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD393: jl 0xfd380 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD380; }
L_FD395: ;
    /* FD395: cmp dword ptr [esp + 0x1c], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD39A: je 0xfd3b5 */
    if (CC_E(fl)) goto L_FD3B5;
    /* FD39C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD39E: mov eax, esi */
    eax = esi;
L_FD3A0: ;
    /* FD3A0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* FD3A2: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD3A4: je 0xfd3b9 */
    if (CC_E(fl)) goto L_FD3B9;
    /* FD3A6: cmp ecx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD3AA: je 0xfd3b5 */
    if (CC_E(fl)) goto L_FD3B5;
    /* FD3AC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD3AD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD3B0: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD3B3: jl 0xfd3a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD3A0; }
L_FD3B5: ;
    /* FD3B5: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
L_FD3B9: ;
    /* FD3B9: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* FD3BD: lea esi, [esp + 0x2c] */
    esi = (esp + 0x2Cu);
    /* FD3C1: mov eax, ebx */
    eax = ebx;
    /* FD3C3: call 0xfc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000FC760)(eax, ecx, esi);
    /* FD3C8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD3CA: je 0xfd47e */
    if (CC_E(fl)) goto L_FD47E;
    /* FD3D0: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* FD3D4: cmp esi, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD3D8: je 0xfd47e */
    if (CC_E(fl)) goto L_FD47E;
    /* FD3DE: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* FD3E2: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD3E5: je 0xfd407 */
    if (CC_E(fl)) goto L_FD407;
    /* FD3E7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD3E9: lea eax, [ebp + 0x30da0] */
    eax = (ebp + 0x30DA0u);
    /* FD3EF: nop  */
L_FD3F0: ;
    /* FD3F0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* FD3F2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* FD3F4: je 0xfd47e */
    if (CC_E(fl)) goto L_FD47E;
    /* FD3FA: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD3FC: je 0xfd407 */
    if (CC_E(fl)) goto L_FD407;
    /* FD3FE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD3FF: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD402: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD405: jl 0xfd3f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD3F0; }
L_FD407: ;
    /* FD407: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* FD40B: mov ecx, 8 */
    ecx = 0x8u;
    /* FD410: lea esi, [esp + 0x54] */
    esi = (esp + 0x54u);
    /* FD414: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* FD418: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* FD41A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD41C: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD41F: nop  */
L_FD420: ;
    /* FD420: cmp dword ptr [esp + eax*4 + 0x34], ecx */
    (void)lf_sub(&fl, U32((esp + eax * 4 + 0x34u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD424: je 0xfd477 */
    if (CC_E(fl)) goto L_FD477;
    /* FD426: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD427: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD42A: jl 0xfd420 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD420; }
    /* FD42C: jmp 0xfd47e */
    goto L_FD47E;
L_FD42E: ;
    /* FD42E: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* FD431: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD433: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* FD435: jle 0xfd304 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_FD304; }
    /* FD43B: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* FD43E: mov edi, edi */
    edi = edi;
L_FD440: ;
    /* FD440: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* FD442: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* FD444: je 0xfd44b */
    if (CC_E(fl)) goto L_FD44B;
    /* FD446: cmp dword ptr [edx + 8], eax */
    (void)lf_sub(&fl, U32((edx + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD449: je 0xfd45b */
    if (CC_E(fl)) goto L_FD45B;
L_FD44B: ;
    /* FD44B: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* FD44E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD44F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD452: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD454: jl 0xfd440 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD440; }
    /* FD456: jmp 0xfd304 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_FD304; }
L_FD45B: ;
    /* FD45B: mov ecx, dword ptr [ebx + ecx*4 + 8] */
    ecx = U32((ebx + ecx * 4 + 0x8u), 0);
    /* FD45F: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* FD461: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* FD465: je 0xfd308 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_FD308; }
    /* FD46B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* FD46E: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* FD472: jmp 0xfd30c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_FD30C; }
L_FD477: ;
    /* FD477: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* FD47A: mov dword ptr [esp + eax*4 + 0x34], edx */
    U32((esp + eax * 4 + 0x34u), 0) = (uint32_t)(edx);
L_FD47E: ;
    /* FD47E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* FD482: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FD486: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* FD489: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD48A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD48D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD48F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* FD493: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* FD497: jl 0xfd333 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD333; }
    /* FD49D: cmp dword ptr [esp + 0x18], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD4A2: je 0xfd5bf */
    if (CC_E(fl)) goto L_FD5BF;
    /* FD4A8: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* FD4AC: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* FD4AF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD4B1: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* FD4B9: jle 0xfd5bf */
    if (CC_LE(fl)) goto L_FD5BF;
    /* FD4BF: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* FD4C3: mov esi, dword ptr [esp + 0x50] */
    esi = P_U32((esp + 0x50u), 0);
    /* FD4C7: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
    /* FD4CB: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* FD4CF: mov ebx, dword ptr [esp + 0x44] */
    ebx = P_U32((esp + 0x44u), 0);
    /* FD4D3: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
L_FD4D7: ;
    /* FD4D7: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FD4DB: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* FD4DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD4DF: je 0xfd59c */
    if (CC_E(fl)) goto L_FD59C;
    /* FD4E5: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* FD4E8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD4EA: lea ebx, [ebx] */
    ebx = (ebx);
L_FD4F0: ;
    /* FD4F0: cmp dword ptr [esp + ecx*4 + 0x54], edx */
    (void)lf_sub(&fl, U32((esp + ecx * 4 + 0x54u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD4F4: je 0xfd4fc */
    if (CC_E(fl)) goto L_FD4FC;
    /* FD4F6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD4F7: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD4FA: jl 0xfd4f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD4F0; }
L_FD4FC: ;
    /* FD4FC: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD4FF: jne 0xfd59c */
    if (CC_NE(fl)) goto L_FD59C;
    /* FD505: test byte ptr [eax + 0xcf8], 1 */
    (void)lf_logic(&fl, U8((eax + 0xCF8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* FD50C: jne 0xfd59c */
    if (CC_NE(fl)) goto L_FD59C;
    /* FD512: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* FD516: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* FD51A: mov dword ptr [eax + 0xd08], ecx */
    U32((eax + 0xD08u), 0) = (uint32_t)(ecx);
    /* FD520: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* FD524: mov dword ptr [eax + 0xd0c], edx */
    U32((eax + 0xD0Cu), 0) = (uint32_t)(edx);
    /* FD52A: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* FD52E: mov dword ptr [eax + 0xd10], ecx */
    U32((eax + 0xD10u), 0) = (uint32_t)(ecx);
    /* FD534: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* FD538: mov dword ptr [eax + 0xd14], edx */
    U32((eax + 0xD14u), 0) = (uint32_t)(edx);
    /* FD53E: mov dword ptr [eax + 0xd18], ecx */
    U32((eax + 0xD18u), 0) = (uint32_t)(ecx);
    /* FD544: mov ecx, dword ptr [0x4a2144] */
    ecx = U32(0x004A2144u, 0);
    /* FD54A: cmp cx, 0xffff */
    (void)lf_sub(&fl, LO16(ecx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FD54F: mov dword ptr [eax + 0xd1c], ebx */
    U32((eax + 0xD1Cu), 0) = (uint32_t)(ebx);
    /* FD555: mov dword ptr [eax + 0xd20], ebp */
    U32((eax + 0xD20u), 0) = (uint32_t)(ebp);
    /* FD55B: mov dword ptr [eax + 0xd24], edi */
    U32((eax + 0xD24u), 0) = (uint32_t)(edi);
    /* FD561: mov dword ptr [eax + 0xd28], esi */
    U32((eax + 0xD28u), 0) = (uint32_t)(esi);
    /* FD567: jne 0xfd56b */
    if (CC_NE(fl)) goto L_FD56B;
    /* FD569: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_FD56B: ;
    /* FD56B: mov dl, byte ptr [eax + 0xcf8] */
    SET_LO8(edx, U8((eax + 0xCF8u), 0));
    /* FD571: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* FD574: je 0xfd57f */
    if (CC_E(fl)) goto L_FD57F;
    /* FD576: and dl, 0xfd */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFDu, 0xFFu, 0x80u));
    /* FD579: mov byte ptr [eax + 0xcf8], dl */
    U8((eax + 0xCF8u), 0) = (uint8_t)(LO8(edx));
L_FD57F: ;
    /* FD57F: mov word ptr [eax + 0xd04], cx */
    U16((eax + 0xD04u), 0) = (uint16_t)(LO16(ecx));
    /* FD586: mov cl, byte ptr [eax + 0xcf8] */
    SET_LO8(ecx, U8((eax + 0xCF8u), 0));
    /* FD58C: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* FD58F: mov byte ptr [eax + 0xcfb], 0x10 */
    U8((eax + 0xCFBu), 0) = (uint8_t)(0x10u);
    /* FD596: mov byte ptr [eax + 0xcf8], cl */
    U8((eax + 0xCF8u), 0) = (uint8_t)(LO8(ecx));
L_FD59C: ;
    /* FD59C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* FD5A0: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* FD5A4: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD5A7: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* FD5AB: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* FD5AF: mov ecx, dword ptr [edx + 0x28] */
    ecx = U32((edx + 0x28u), 0);
    /* FD5B2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD5B3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD5B5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* FD5B9: jl 0xfd4d7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD4D7; }
L_FD5BF: ;
    /* FD5BF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* FD5C3: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD5C6: jne 0xfd5d3 */
    if (CC_NE(fl)) goto L_FD5D3;
    /* FD5C8: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* FD5CC: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD5CF: je 0xfd638 */
    if (CC_E(fl)) goto L_FD638;
    /* FD5D1: jmp 0xfd609 */
    goto L_FD609;
L_FD5D3: ;
    /* FD5D3: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* FD5D7: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD5DA: je 0xfd609 */
    if (CC_E(fl)) goto L_FD609;
    /* FD5DC: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* FD5E0: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* FD5E4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* FD5E6: add eax, 0x30da0 */
    eax = lf_add(&fl, eax, 0x30DA0u, 0xFFFFFFFFu, 0x80000000u);
    /* FD5EB: mov edi, ecx */
    edi = ecx;
    /* FD5ED: lea ecx, [ecx] */
    ecx = (ecx);
L_FD5F0: ;
    /* FD5F0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* FD5F2: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* FD5F4: je 0xfd607 */
    if (CC_E(fl)) goto L_FD607;
    /* FD5F6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD5F8: je 0xfd603 */
    if (CC_E(fl)) goto L_FD603;
    /* FD5FA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD5FB: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD5FE: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD601: jl 0xfd5f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD5F0; }
L_FD603: ;
    /* FD603: mov eax, esi */
    eax = esi;
    /* FD605: jmp 0xfd609 */
    goto L_FD609;
L_FD607: ;
    /* FD607: mov eax, edi */
    eax = edi;
L_FD609: ;
    /* FD609: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* FD60D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* FD60F: add ecx, 0x30da0 */
    ecx = lf_add(&fl, ecx, 0x30DA0u, 0xFFFFFFFFu, 0x80000000u);
L_FD615: ;
    /* FD615: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* FD617: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD619: je 0xfd638 */
    if (CC_E(fl)) goto L_FD638;
    /* FD61B: cmp edx, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD61F: je 0xfd62a */
    if (CC_E(fl)) goto L_FD62A;
    /* FD621: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD622: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD625: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD628: jl 0xfd615 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD615; }
L_FD62A: ;
    /* FD62A: mov esi, dword ptr [esp + 0x78] */
    esi = P_U32((esp + 0x78u), 0);
    /* FD62E: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* FD633: call 0xfd160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD160)(eax, esi);
L_FD638: ;
    /* FD638: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* FD63C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD63E: je 0xfd7e9 */
    if (CC_E(fl)) goto L_FD7E9;
    /* FD644: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* FD648: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD64A: jne 0xfd7f2 */
    if (CC_NE(fl)) goto L_FD7F2;
    /* FD650: mov ebx, dword ptr [esp + 0x78] */
    ebx = P_U32((esp + 0x78u), 0);
    /* FD654: mov dl, byte ptr [esp + 0x7c] */
    SET_LO8(edx, P_U8((esp + 0x7Cu), 0));
    /* FD658: mov ecx, ebx */
    ecx = ebx;
    /* FD65A: call 0xfd090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD090)(ecx, edx);
    /* FD65F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD661: jne 0xfd7f2 */
    if (CC_NE(fl)) goto L_FD7F2;
    /* FD667: mov edi, dword ptr [ebx + 0x78] */
    edi = U32((ebx + 0x78u), 0);
    /* FD66A: mov esi, ebx */
    esi = ebx;
    /* FD66C: mov dword ptr [esp + 0x7c], edi */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edi);
    /* FD670: call 0xfd100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FD100)(esi);
    /* FD675: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* FD677: je 0xfd682 */
    if (CC_E(fl)) goto L_FD682;
    /* FD679: mov dword ptr [esp + 0x7c], edi */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edi);
    /* FD67D: jmp 0xfd704 */
    goto L_FD704;
L_FD682: ;
    /* FD682: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* FD686: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* FD688: lea eax, [ebx + 0x30da0] */
    eax = (ebx + 0x30DA0u);
    /* FD68E: mov edi, edi */
    edi = edi;
L_FD690: ;
    /* FD690: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD692: je 0xfd69d */
    if (CC_E(fl)) goto L_FD69D;
    /* FD694: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD695: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD698: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD69B: jl 0xfd690 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD690; }
L_FD69D: ;
    /* FD69D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD69E: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD6A1: jge 0xfd6f9 */
    if (CC_GE(fl)) goto L_FD6F9;
    /* FD6A3: lea ebp, [ebx + esi*4 + 0x30da0] */
    ebp = (ebx + esi * 4 + 0x30DA0u);
    /* FD6AA: lea ebx, [ebx] */
    ebx = (ebx);
L_FD6B0: ;
    /* FD6B0: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* FD6B3: cmp edi, dword ptr [esp + 0x7c] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x7Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD6B7: je 0xfd6f9 */
    if (CC_E(fl)) goto L_FD6F9;
    /* FD6B9: cmp edi, dword ptr [ebx + 0x78] */
    (void)lf_sub(&fl, edi, U32((ebx + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* FD6BC: je 0xfd6f0 */
    if (CC_E(fl)) goto L_FD6F0;
    /* FD6BE: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* FD6C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD6C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD6C5: jle 0xfd6f0 */
    if (CC_LE(fl)) goto L_FD6F0;
    /* FD6C7: lea edx, [ebx + 8] */
    edx = (ebx + 0x8u);
    /* FD6CA: lea ebx, [ebx] */
    ebx = (ebx);
L_FD6D0: ;
    /* FD6D0: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* FD6D2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD6D4: je 0xfd6db */
    if (CC_E(fl)) goto L_FD6DB;
    /* FD6D6: cmp dword ptr [ecx + 8], edi */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* FD6D9: je 0xfd6e8 */
    if (CC_E(fl)) goto L_FD6E8;
L_FD6DB: ;
    /* FD6DB: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* FD6DE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD6DF: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD6E2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD6E4: jl 0xfd6d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD6D0; }
    /* FD6E6: jmp 0xfd6f0 */
    goto L_FD6F0;
L_FD6E8: ;
    /* FD6E8: mov ecx, dword ptr [ebx + eax*4 + 8] */
    ecx = U32((ebx + eax * 4 + 0x8u), 0);
    /* FD6EC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD6EE: jne 0xfd6f9 */
    if (CC_NE(fl)) goto L_FD6F9;
L_FD6F0: ;
    /* FD6F0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD6F1: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* FD6F4: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* FD6F7: jl 0xfd6b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD6B0; }
L_FD6F9: ;
    /* FD6F9: mov eax, dword ptr [ebx + esi*4 + 0x30da0] */
    eax = U32((ebx + esi * 4 + 0x30DA0u), 0);
    /* FD700: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
L_FD704: ;
    /* FD704: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* FD708: mov esi, dword ptr [ecx + 0x28] */
    esi = U32((ecx + 0x28u), 0);
    /* FD70B: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* FD70E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* FD710: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* FD712: mov edi, edx */
    edi = edx;
    /* FD714: mov ebp, edx */
    ebp = edx;
    /* FD716: mov ebx, edx */
    ebx = edx;
    /* FD718: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* FD71C: jle 0xfd7d2 */
    if (CC_LE(fl)) goto L_FD7D2;
    /* FD722: jmp 0xfd730 */
    goto L_FD730;
L_FD730: ;
    /* FD730: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* FD737: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FD739: je 0xfd7be */
    if (CC_E(fl)) goto L_FD7BE;
    /* FD73F: test byte ptr [ecx + 0xcf8], 1 */
    (void)lf_logic(&fl, U8((ecx + 0xCF8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* FD746: jne 0xfd7be */
    if (CC_NE(fl)) goto L_FD7BE;
    /* FD748: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* FD74C: mov esi, dword ptr [0x4a2144] */
    esi = U32(0x004A2144u, 0);
    /* FD752: cmp si, 0xffff */
    (void)lf_sub(&fl, LO16(esi), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FD757: mov dword ptr [ecx + 0xd08], eax */
    U32((ecx + 0xD08u), 0) = (uint32_t)(eax);
    /* FD75D: mov dword ptr [ecx + 0xd0c], edx */
    U32((ecx + 0xD0Cu), 0) = (uint32_t)(edx);
    /* FD763: mov dword ptr [ecx + 0xd10], edi */
    U32((ecx + 0xD10u), 0) = (uint32_t)(edi);
    /* FD769: mov dword ptr [ecx + 0xd14], ebp */
    U32((ecx + 0xD14u), 0) = (uint32_t)(ebp);
    /* FD76F: mov dword ptr [ecx + 0xd18], ebx */
    U32((ecx + 0xD18u), 0) = (uint32_t)(ebx);
    /* FD775: mov eax, edx */
    eax = edx;
    /* FD777: mov dword ptr [ecx + 0xd1c], eax */
    U32((ecx + 0xD1Cu), 0) = (uint32_t)(eax);
    /* FD77D: mov dword ptr [ecx + 0xd20], eax */
    U32((ecx + 0xD20u), 0) = (uint32_t)(eax);
    /* FD783: mov dword ptr [ecx + 0xd24], eax */
    U32((ecx + 0xD24u), 0) = (uint32_t)(eax);
    /* FD789: mov dword ptr [ecx + 0xd28], edx */
    U32((ecx + 0xD28u), 0) = (uint32_t)(edx);
    /* FD78F: jne 0xfd793 */
    if (CC_NE(fl)) goto L_FD793;
    /* FD791: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_FD793: ;
    /* FD793: mov al, byte ptr [ecx + 0xcf8] */
    SET_LO8(eax, U8((ecx + 0xCF8u), 0));
    /* FD799: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* FD79B: je 0xfd7a5 */
    if (CC_E(fl)) goto L_FD7A5;
    /* FD79D: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
    /* FD79F: mov byte ptr [ecx + 0xcf8], al */
    U8((ecx + 0xCF8u), 0) = (uint8_t)(LO8(eax));
L_FD7A5: ;
    /* FD7A5: or byte ptr [ecx + 0xcf8], 1 */
    U8((ecx + 0xCF8u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0xCF8u), 0) | 0x1u, 0xFFu, 0x80u));
    /* FD7AC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* FD7B0: mov byte ptr [ecx + 0xcfb], 0x10 */
    U8((ecx + 0xCFBu), 0) = (uint8_t)(0x10u);
    /* FD7B7: mov word ptr [ecx + 0xd04], si */
    U16((ecx + 0xD04u), 0) = (uint16_t)(LO16(esi));
L_FD7BE: ;
    /* FD7BE: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* FD7C2: mov esi, dword ptr [ecx + 0x28] */
    esi = U32((ecx + 0x28u), 0);
    /* FD7C5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FD7C6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* FD7C8: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* FD7CC: jl 0xfd730 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_FD730; }
L_FD7D2: ;
    /* FD7D2: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* FD7D6: mov esi, dword ptr [esp + 0x78] */
    esi = P_U32((esp + 0x78u), 0);
    /* FD7DA: call 0xfd160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD160)(eax, esi);
    /* FD7DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FD7E0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FD7E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FD7E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FD7E3: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* FD7E6: ret 8 */
    goto Lret;
L_FD7E9: ;
    /* FD7E9: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* FD7ED: call 0xfcff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FCFF0)(eax);
L_FD7F2: ;
    /* FD7F2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FD7F3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FD7F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FD7F5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* FD7F6: add esp, 0x64 */
    esp = lf_add(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* FD7F9: ret 8 */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
