/* 0x002F762C — elevado automáticamente de 313 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42FF(void);
extern void fn_002F5A14(void);
extern void fn_002F6AF0(void);
extern void fn_002F6B15(void);
extern void fn_002F6FE8(void);
extern void fn_002F7936(void);
extern void fn_002F8675(void);
extern void fn_002F922D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F762C(uint32_t a_s0)
{
    XB_COV(7150);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F762C: ;
    /* 2F762C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F762D: mov ebp, esp */
    ebp = esp;
    /* 2F762F: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7632: push 0xb4 */
    esp -= 4;
    P_U32(esp, 0) = 0xB4u;
    /* 2F7637: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F763C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F763E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F763F: je 0x2f764a */
    if (CC_E(fl)) goto L_2F764A;
    /* 2F7641: mov ecx, eax */
    ecx = eax;
    /* 2F7643: call 0x2f6b15 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F6B15)(ecx);
    /* 2F7648: jmp 0x2f764c */
    goto L_2F764C;
L_2F764A: ;
    /* 2F764A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F764C: ;
    /* 2F764C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F764D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F764E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2F7651: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 2F7654: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7656: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7657: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7659: mov edi, 0x7ff8fff2 */
    edi = 0x7FF8FFF2u;
    /* 2F765E: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7660: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
    /* 2F7665: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7667: js 0x2f775e */
    if (CC_S(fl)) goto L_2F775E;
    /* 2F766D: push 0x540 */
    esp -= 4;
    P_U32(esp, 0) = 0x540u;
    /* 2F7672: call 0x2f42ff */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42FF)(P_U32(esp, 0));
    /* 2F7677: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7679: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F767A: je 0x2f768a */
    if (CC_E(fl)) goto L_2F768A;
    /* 2F767C: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F767F: mov ecx, eax */
    ecx = eax;
    /* 2F7681: call 0x2f8675 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F8675)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F7686: mov ecx, eax */
    ecx = eax;
    /* 2F7688: jmp 0x2f768c */
    goto L_2F768C;
L_2F768A: ;
    /* 2F768A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_2F768C: ;
    /* 2F768C: mov eax, ecx */
    eax = ecx;
    /* 2F768E: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7690: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7692: and eax, edi */
    eax = lf_logic(&fl, eax & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7694: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7696: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 2F7699: js 0x2f775e */
    if (CC_S(fl)) goto L_2F775E;
    /* 2F769F: call 0x2f922d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_002F922D)(ecx, ebx, edi);
    /* 2F76A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F76A6: jl 0x2f775e */
    if (CC_L(fl)) goto L_2F775E;
    /* 2F76AC: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2F76AE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F76AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F76B1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2F76B3: lea edi, [ebp - 0x20] */
    edi = (ebp + 0xFFFFFFE0u);
    /* 2F76B6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F76B8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F76B9: lea edi, [ebp - 0x60] */
    edi = (ebp + 0xFFFFFFA0u);
    /* 2F76BC: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F76BE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F76C0: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2F76C3: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2F76C6: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 2F76C8: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 2F76CB: push 0x626f5344 */
    esp -= 4;
    P_U32(esp, 0) = 0x626F5344u;
    /* 2F76D0: mov dword ptr [ebp - 0x20], 0x18 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x18u);
    /* 2F76D7: mov dword ptr [ebp - 0x14], 0x2ff344 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x2FF344u);
    /* 2F76DE: mov dword ptr [ebp - 8], 8 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x8u);
    /* 2F76E5: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F76E8: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F76ED: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 2F76F0: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F76F2: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F76F4: and eax, 0x7ff8fff2 */
    eax = lf_logic(&fl, eax & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F76F9: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F76FB: js 0x2f775e */
    if (CC_S(fl)) goto L_2F775E;
    /* 2F76FD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F76FF: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 2F7702: lea ebx, [esi + 0x18] */
    ebx = (esi + 0x18u);
L_2F7705: ;
    /* 2F7705: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2F7708: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F770B: jae 0x2f775e */
    if (CC_AE(fl)) goto L_2F775E;
    /* 2F770D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F770F: ;
    /* 2F770F: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 2F7712: mov dword ptr [ebp + eax*8 - 0x60], edx */
    U32((ebp + eax * 8 + 0xFFFFFFA0u), 0) = (uint32_t)(edx);
    /* 2F7716: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F7717: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F771A: jb 0x2f770f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F770F; }
    /* 2F771C: cmp dword ptr [ebp - 0x28], 0x1f */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7720: jne 0x2f7725 */
    if (CC_NE(fl)) goto L_2F7725;
    /* 2F7722: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2F7725: ;
    /* 2F7725: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7726: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7727: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2F772A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F772B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F772C: call 0x2f6fe8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F6FE8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2F7731: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7733: jl 0x2f7753 */
    if (CC_L(fl)) goto L_2F7753;
    /* 2F7735: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 2F7738: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 2F773A: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 2F773C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F773D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F773E: call 0x2f6af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6AF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F7743: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7745: jl 0x2f7753 */
    if (CC_L(fl)) goto L_2F7753;
    /* 2F7747: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2F7749: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F774B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F774C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F774D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F774E: call 0x2f5a14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F5A14)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2F7753: ;
    /* 2F7753: add dword ptr [ebp + 8], 8 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F7757: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F775A: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F775C: jge 0x2f7705 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2F7705; }
L_2F775E: ;
    /* 2F775E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F775F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F7760: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F7761: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F7762: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
