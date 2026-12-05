/* 0x0021D6A0 — elevado automáticamente de 598 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_0021C3A0(void);
extern void fn_0021C470(void);
extern void fn_0021C530(void);
extern void fn_0021CD50(void);
extern void fn_002223C0(void);
extern void fn_00222430(void);
extern void fn_00222660(void);
extern void fn_00243E80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021D6A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(5879);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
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
    esp = lf_base + 624 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_21D6A0: ;
    /* 21D6A0: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D6A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D6A4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D6A5: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 21D6A9: mov eax, dword ptr [ebp + 0x8c4] */
    eax = U32((ebp + 0x8C4u), 0);
    /* 21D6AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D6B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D6B2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D6B3: jne 0x21d6cd */
    if (CC_NE(fl)) goto L_21D6CD;
    /* 21D6B5: push 0x7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x7D0u;
    /* 21D6BA: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 21D6BF: call 0x222660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222660)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D6C4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D6C7: mov dword ptr [ebp + 0x8c4], eax */
    U32((ebp + 0x8C4u), 0) = (uint32_t)(eax);
L_21D6CD: ;
    /* 21D6CD: mov eax, dword ptr [ebp + 0x8c8] */
    eax = U32((ebp + 0x8C8u), 0);
    /* 21D6D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D6D5: jne 0x21d6eb */
    if (CC_NE(fl)) goto L_21D6EB;
    /* 21D6D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21D6D9: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 21D6DB: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 21D6DD: call 0x21c3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21D6E2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D6E5: mov dword ptr [ebp + 0x8c8], eax */
    U32((ebp + 0x8C8u), 0) = (uint32_t)(eax);
L_21D6EB: ;
    /* 21D6EB: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
    /* 21D6EF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21D6F1: push 0x370864 */
    esp -= 4;
    P_U32(esp, 0) = 0x370864u;
    /* 21D6F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D6F7: mov dword ptr [esp + 0x48], 0 */
    P_U32((esp + 0x48u), 0) = (uint32_t)(0x0u);
    /* 21D6FF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D704: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D707: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D708: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D70D: mov ebx, eax */
    ebx = eax;
    /* 21D70F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D712: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D715: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 21D719: jne 0x21d725 */
    if (CC_NE(fl)) goto L_21D725;
    /* 21D71B: mov dword ptr [esp + 0x3c], 4 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x4u);
    /* 21D723: jmp 0x21d732 */
    goto L_21D732;
L_21D725: ;
    /* 21D725: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D728: jne 0x21d732 */
    if (CC_NE(fl)) goto L_21D732;
    /* 21D72A: mov dword ptr [esp + 0x3c], 0x200 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x200u);
L_21D732: ;
    /* 21D732: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21D737: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 21D739: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 21D73D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D73E: push 0x36fbb4 */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBB4u;
    /* 21D743: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D744: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D749: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D74C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D74D: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21D752: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 21D756: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21D758: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D759: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D75E: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D761: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D763: je 0x21d768 */
    if (CC_E(fl)) goto L_21D768;
    /* 21D765: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21D768: ;
    /* 21D768: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 21D76C: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 21D76E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D76F: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D774: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D777: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D779: je 0x21d77e */
    if (CC_E(fl)) goto L_21D77E;
    /* 21D77B: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21D77E: ;
    /* 21D77E: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 21D782: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 21D784: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D785: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D78A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D78D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D78F: je 0x21d794 */
    if (CC_E(fl)) goto L_21D794;
    /* 21D791: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21D794: ;
    /* 21D794: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 21D798: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 21D79B: jmp 0x21d7a0 */
    goto L_21D7A0;
L_21D7A0: ;
    /* 21D7A0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 21D7A2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D7A3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21D7A5: jne 0x21d7a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21D7A0; }
    /* 21D7A7: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7A9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 21D7AD: je 0x21d8ec */
    if (CC_E(fl)) goto L_21D8EC;
    /* 21D7B3: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 21D7B6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7B8: jne 0x21d7d1 */
    if (CC_NE(fl)) goto L_21D7D1;
    /* 21D7BA: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 21D7BE: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 21D7C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D7C1: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D7C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7CB: jne 0x21d8ec */
    if (CC_NE(fl)) goto L_21D8EC;
L_21D7D1: ;
    /* 21D7D1: mov eax, dword ptr [ebp + 0x8c4] */
    eax = U32((ebp + 0x8C4u), 0);
    /* 21D7D7: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 21D7DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D7DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D7DD: call 0x222430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222430)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D7E2: mov esi, eax */
    esi = eax;
    /* 21D7E4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7E7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7E9: jne 0x21d860 */
    if (CC_NE(fl)) goto L_21D860;
    /* 21D7EB: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 21D7EF: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_21D7F2: ;
    /* 21D7F2: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 21D7F4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D7F5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21D7F7: jne 0x21d7f2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21D7F2; }
    /* 21D7F9: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7FB: cmp eax, 0x21 */
    (void)lf_sub(&fl, eax, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D7FE: jae 0x21d8ec */
    if (CC_AE(fl)) goto L_21D8EC;
    /* 21D804: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 21D809: call dword ptr [ebp] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ebp), 0))(P_U32(esp, 0));
    /* 21D80C: mov ebx, eax */
    ebx = eax;
    /* 21D80E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D810: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 21D815: mov edi, ebx */
    edi = ebx;
    /* 21D817: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21D819: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 21D81D: mov edx, ebx */
    edx = ebx;
    /* 21D81F: mov ecx, eax */
    ecx = eax;
    /* 21D821: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D824: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_21D826: ;
    /* 21D826: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 21D828: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 21D82B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D82C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21D82E: jne 0x21d826 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21D826; }
    /* 21D830: mov edx, dword ptr [ebp + 0x8c8] */
    edx = U32((ebp + 0x8C8u), 0);
    /* 21D836: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D837: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D838: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D83D: mov esi, eax */
    esi = eax;
    /* 21D83F: mov eax, dword ptr [ebp + 0x8c4] */
    eax = U32((ebp + 0x8C4u), 0);
    /* 21D845: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D846: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D847: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D848: call 0x2223c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002223C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21D84D: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 21D851: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D854: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21D856: je 0x21d8ec */
    if (CC_E(fl)) goto L_21D8EC;
    /* 21D85C: mov edi, dword ptr [esp + 0x54] */
    edi = P_U32((esp + 0x54u), 0);
L_21D860: ;
    /* 21D860: mov ecx, dword ptr [ebp + 0x8c8] */
    ecx = U32((ebp + 0x8C8u), 0);
    /* 21D866: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D867: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D868: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21D86D: mov esi, eax */
    esi = eax;
    /* 21D86F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D872: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21D874: je 0x21d8ec */
    if (CC_E(fl)) goto L_21D8EC;
    /* 21D876: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 21D87A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D87C: je 0x21d892 */
    if (CC_E(fl)) goto L_21D892;
    /* 21D87E: mov edx, dword ptr [esi + 0xf8] */
    edx = U32((esi + 0xF8u), 0);
    /* 21D884: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D886: and edx, 0xffefffff */
    edx = lf_logic(&fl, edx & 0xFFEFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D88C: mov dword ptr [esi + 0xf8], edx */
    U32((esi + 0xF8u), 0) = (uint32_t)(edx);
L_21D892: ;
    /* 21D892: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 21D896: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 21D89A: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D89D: mov eax, esp */
    eax = esp;
    /* 21D89F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 21D8A1: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 21D8A5: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 21D8A8: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 21D8AC: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 21D8AF: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 21D8B3: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 21D8B6: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 21D8B9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D8BA: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 21D8BD: call 0x21cd50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0021CD50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21D8C2: mov edx, dword ptr [esi + 0xf8] */
    edx = U32((esi + 0xF8u), 0);
    /* 21D8C8: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D8CA: mov eax, edx */
    eax = edx;
    /* 21D8CC: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D8CF: test eax, 0x80000 */
    (void)lf_logic(&fl, eax & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D8D4: mov dword ptr [esi + 0xf8], edx */
    U32((esi + 0xF8u), 0) = (uint32_t)(edx);
    /* 21D8DA: ja 0x21d8e3 */
    if (CC_A(fl)) goto L_21D8E3;
    /* 21D8DC: test eax, 0x40000 */
    (void)lf_logic(&fl, eax & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D8E1: jbe 0x21d8ec */
    if (CC_BE(fl)) goto L_21D8EC;
L_21D8E3: ;
    /* 21D8E3: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 21D8E6: mov dword ptr [esi + 0xf8], eax */
    U32((esi + 0xF8u), 0) = (uint32_t)(eax);
L_21D8EC: ;
    /* 21D8EC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21D8ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21D8EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21D8EF: mov eax, ebx */
    eax = ebx;
    /* 21D8F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21D8F2: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D8F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
