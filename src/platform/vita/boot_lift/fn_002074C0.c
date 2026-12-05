/* 0x002074C0 — elevado automáticamente de 799 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FE630(void);
extern void fn_001FF180(void);
extern void fn_00205FC0(void);
extern void fn_00206130(void);
extern void fn_002069B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002074C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(5392);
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
    esp = lf_base + 272 - 60;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_2074C0: ;
    /* 2074C0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2074C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2074C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2074C5: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 2074C9: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2074CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2074CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2074CD: jne 0x2074d3 */
    if (CC_NE(fl)) goto L_2074D3;
    /* 2074CF: lea ebp, [esp + 0x38] */
    ebp = (esp + 0x38u);
L_2074D3: ;
    /* 2074D3: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 2074D7: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 2074DA: push 0x36df88 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF88u;
    /* 2074DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2074E0: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2074E5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2074E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2074EA: jne 0x20773b */
    if (CC_NE(fl)) goto L_20773B;
    /* 2074F0: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 2074F4: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 2074F7: push 0x36dfa8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DFA8u;
    /* 2074FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2074FD: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 207502: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 207505: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207507: jne 0x20773b */
    if (CC_NE(fl)) goto L_20773B;
    /* 20750D: movzx ecx, byte ptr [esi + 0xd] */
    ecx = U8((esi + 0xDu), 0);
    /* 207511: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 207514: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207516: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 207518: mov ebx, eax */
    ebx = eax;
    /* 20751A: mov ecx, ebx */
    ecx = ebx;
    /* 20751C: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20751E: add ecx, 0xd */
    ecx = lf_add(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 207521: mov eax, 0x24924925 */
    eax = 0x24924925u;
    /* 207526: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 207528: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20752A: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20752C: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20752E: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207531: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207534: mov edi, ecx */
    edi = ecx;
    /* 207536: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 20753A: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20753C: add ecx, 0xd */
    ecx = lf_add(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 20753F: mov eax, 0x24924925 */
    eax = 0x24924925u;
    /* 207544: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 207546: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207548: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20754A: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20754C: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20754F: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207552: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 207555: movzx eax, byte ptr [esi + 0xd] */
    eax = U8((esi + 0xDu), 0);
    /* 207559: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20755C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 207560: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 207564: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207566: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 20756A: je 0x20772f */
    if (CC_E(fl)) goto L_20772F;
    /* 207570: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 207574: cmp byte ptr [edx + 0xd], 1 */
    (void)lf_sub(&fl, U8((edx + 0xDu), 0), 0x1u, 0xFFu, 0x80u);
    /* 207578: jbe 0x207603 */
    if (CC_BE(fl)) goto L_207603;
    /* 20757E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 207581: push 0x10806 */
    esp -= 4;
    P_U32(esp, 0) = 0x10806u;
    /* 207586: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207587: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 207589: call 0x1ff180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF180)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20758E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 207591: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207593: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 207597: je 0x2077d5 */
    if (CC_E(fl)) goto L_2077D5;
    /* 20759D: mov cl, byte ptr [esi + 0xd] */
    SET_LO8(ecx, U8((esi + 0xDu), 0));
    /* 2075A0: and ebx, 0xfffffffe */
    ebx = lf_logic(&fl, ebx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2075A3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2075A5: mov dword ptr [esp + 0x38], 0 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x0u);
    /* 2075AD: jbe 0x20760f */
    if (CC_BE(fl)) goto L_20760F;
    /* 2075AF: mov ecx, eax */
    ecx = eax;
    /* 2075B1: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 2075B5: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2075B9: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2075BD: lea ecx, [ecx] */
    ecx = (ecx);
L_2075C0: ;
    /* 2075C0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2075C2: mov edx, ebx */
    edx = ebx;
    /* 2075C4: je 0x2075db */
    if (CC_E(fl)) goto L_2075DB;
L_2075C6: ;
    /* 2075C6: mov bp, word ptr [eax] */
    SET_LO16(ebp, U16((eax), 0));
    /* 2075C9: mov word ptr [ecx], bp */
    U16((ecx), 0) = (uint16_t)(LO16(ebp));
    /* 2075CC: movzx ebp, byte ptr [esi + 0xd] */
    ebp = U8((esi + 0xDu), 0);
    /* 2075D0: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2075D3: sub edx, 2 */
    edx = lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2075D6: lea eax, [eax + ebp*2] */
    eax = (eax + ebp * 2);
    /* 2075D9: jne 0x2075c6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2075C6; }
L_2075DB: ;
    /* 2075DB: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 2075DF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2075E3: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 2075E7: movzx ebp, byte ptr [esi + 0xd] */
    ebp = U8((esi + 0xDu), 0);
    /* 2075EB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2075EC: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2075EF: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2075F1: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2075F3: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 2075F7: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2075FB: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 2075FF: jb 0x2075c0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2075C0; }
    /* 207601: jmp 0x20760b */
    goto L_20760B;
L_207603: ;
    /* 207603: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 207607: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
L_20760B: ;
    /* 20760B: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_20760F: ;
    /* 20760F: mov cl, byte ptr [esi + 0xd] */
    SET_LO8(ecx, U8((esi + 0xDu), 0));
    /* 207612: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 207614: mov dword ptr [esp + 0x38], 0 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x0u);
    /* 20761C: jbe 0x20769c */
    if (CC_BE(fl)) goto L_20769C;
    /* 20761E: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 207622: mov ebp, dword ptr [esp + 0x34] */
    ebp = P_U32((esp + 0x34u), 0);
    /* 207626: mov ecx, ebx */
    ecx = ebx;
    /* 207628: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20762A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20762C: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 207630: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_207634: ;
    /* 207634: mov ecx, edi */
    ecx = edi;
    /* 207636: mov edx, ecx */
    edx = ecx;
    /* 207638: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20763B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20763D: mov edi, ebp */
    edi = ebp;
    /* 20763F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 207641: mov ecx, edx */
    ecx = edx;
    /* 207643: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207646: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 207648: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20764C: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 207650: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207651: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207652: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 207656: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207657: call 0x205fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00205FC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20765C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20765F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 207661: je 0x2077d5 */
    if (CC_E(fl)) goto L_2077D5;
    /* 207667: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20766B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20766D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20766F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207670: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207671: call 0x206130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00206130)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 207676: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 20767A: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 20767E: movzx ecx, byte ptr [esi + 0xd] */
    ecx = U8((esi + 0xDu), 0);
    /* 207682: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 207685: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 207687: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 207688: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20768A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20768C: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 207690: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 207694: mov edi, edx */
    edi = edx;
    /* 207696: jb 0x207634 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_207634; }
    /* 207698: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_20769C: ;
    /* 20769C: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 2076A0: mov cl, byte ptr [esi + 0xd] */
    SET_LO8(ecx, U8((esi + 0xDu), 0));
    /* 2076A3: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 2076A6: jbe 0x20772f */
    if (CC_BE(fl)) goto L_20772F;
    /* 2076AC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2076AE: mov dword ptr [esp + 0x38], 0 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x0u);
    /* 2076B6: jbe 0x20770b */
    if (CC_BE(fl)) goto L_20770B;
    /* 2076B8: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* 2076BC: mov edx, eax */
    edx = eax;
    /* 2076BE: mov edi, edi */
    edi = edi;
L_2076C0: ;
    /* 2076C0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2076C2: mov ecx, ebx */
    ecx = ebx;
    /* 2076C4: mov eax, edx */
    eax = edx;
    /* 2076C6: mov esi, edi */
    esi = edi;
    /* 2076C8: je 0x2076ed */
    if (CC_E(fl)) goto L_2076ED;
    /* 2076CA: lea ebx, [ebx] */
    ebx = (ebx);
L_2076D0: ;
    /* 2076D0: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 2076D2: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 2076D4: mov ebp, dword ptr [ecx + 4] */
    ebp = U32((ecx + 0x4u), 0);
    /* 2076D7: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 2076DA: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 2076DE: movzx ebp, byte ptr [ebp + 0xd] */
    ebp = U8((ebp + 0xDu), 0);
    /* 2076E2: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2076E5: sub esi, 8 */
    esi = lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2076E8: lea eax, [eax + ebp*8] */
    eax = (eax + ebp * 8);
    /* 2076EB: jne 0x2076d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2076D0; }
L_2076ED: ;
    /* 2076ED: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 2076F1: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 2076F5: movzx ecx, byte ptr [esi + 0xd] */
    ecx = U8((esi + 0xDu), 0);
    /* 2076F9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2076FA: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2076FC: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2076FF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 207701: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 207705: jb 0x2076c0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2076C0; }
    /* 207707: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_20770B: ;
    /* 20770B: movzx ecx, byte ptr [esi + 0xd] */
    ecx = U8((esi + 0xDu), 0);
    /* 20770F: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207712: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 207716: mov edx, ecx */
    edx = ecx;
    /* 207718: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20771B: mov esi, eax */
    esi = eax;
    /* 20771D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20771F: mov ecx, edx */
    ecx = edx;
    /* 207721: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207724: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 207725: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 207727: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 20772C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_20772F: ;
    /* 20772F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 207733: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 207734: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 207735: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 207736: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 207737: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20773A: ret  */
    goto Lret;
L_20773B: ;
    /* 20773B: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 20773F: mov eax, ebx */
    eax = ebx;
    /* 207741: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207744: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207747: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 20774A: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 20774D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20774F: je 0x20777f */
    if (CC_E(fl)) goto L_20777F;
    /* 207751: cmp dword ptr [esi + 0x14], 0x60 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 207755: jne 0x20777f */
    if (CC_NE(fl)) goto L_20777F;
    /* 207757: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 207759: mov ecx, edx */
    ecx = edx;
    /* 20775B: mov ebp, edx */
    ebp = edx;
    /* 20775D: shr ebp, 0x10 */
    ebp = lf_shr(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 207760: and ecx, 0xff0000 */
    ecx = lf_logic(&fl, ecx & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 207766: or ecx, ebp */
    ecx = lf_logic(&fl, ecx | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 207768: mov ebp, edx */
    ebp = edx;
    /* 20776A: shl ebp, 0x10 */
    ebp = lf_shl(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20776D: and edx, 0xff00 */
    edx = lf_logic(&fl, edx & 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 207773: or ebp, edx */
    ebp = lf_logic(&fl, ebp | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207775: shr ecx, 8 */
    ecx = lf_shr(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 207778: shl ebp, 8 */
    ebp = lf_shl(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20777B: or ecx, ebp */
    ecx = lf_logic(&fl, ecx | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20777D: jmp 0x20778a */
    goto L_20778A;
L_20777F: ;
    /* 20777F: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 207782: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 207785: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 207788: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_20778A: ;
    /* 20778A: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 20778E: add ecx, ecx */
    ecx = lf_add(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 207790: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 207792: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 207796: je 0x20772f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20772F; }
    /* 207798: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20779A: je 0x2077d5 */
    if (CC_E(fl)) goto L_2077D5;
    /* 20779C: cmp dword ptr [esi + 0x14], 0x60 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2077A0: jne 0x2077d5 */
    if (CC_NE(fl)) goto L_2077D5;
    /* 2077A2: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 2077A6: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2077A8: mov ebp, ecx */
    ebp = ecx;
    /* 2077AA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2077AD: mov edi, edx */
    edi = edx;
    /* 2077AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2077B0: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 2077B4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2077B6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2077B8: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2077BA: mov ecx, ebp */
    ecx = ebp;
    /* 2077BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2077BD: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2077C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2077C1: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2077C3: call 0x2069b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002069B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2077C8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2077CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2077CC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2077CD: mov eax, ebp */
    eax = ebp;
    /* 2077CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2077D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2077D1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2077D4: ret  */
    goto Lret;
L_2077D5: ;
    /* 2077D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2077D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2077D7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2077D8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2077DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2077DB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2077DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
