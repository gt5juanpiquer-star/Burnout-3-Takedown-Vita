/* 0x0035B9CD — elevado automáticamente de 1123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_0035B950(void);
extern void fn_0035B980(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0035B9CD(uint32_t ebx, uint32_t esi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33, uint32_t a_s34, uint32_t a_s35, uint32_t a_s36, uint32_t a_s37, uint32_t a_s38, uint32_t a_s39, uint32_t a_s40, uint32_t a_s41, uint32_t a_s42, uint32_t a_s43, uint32_t a_s44, uint32_t a_s45, uint32_t a_s46, uint32_t a_s47, uint32_t a_s48, uint32_t a_s49, uint32_t a_s50, uint32_t a_s51)
{
    XB_COV(8655);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 288 - 212;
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
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
    P_U32(esp, 100) = a_s24;
    P_U32(esp, 104) = a_s25;
    P_U32(esp, 108) = a_s26;
    P_U32(esp, 112) = a_s27;
    P_U32(esp, 116) = a_s28;
    P_U32(esp, 120) = a_s29;
    P_U32(esp, 124) = a_s30;
    P_U32(esp, 128) = a_s31;
    P_U32(esp, 132) = a_s32;
    P_U32(esp, 136) = a_s33;
    P_U32(esp, 140) = a_s34;
    P_U32(esp, 144) = a_s35;
    P_U32(esp, 148) = a_s36;
    P_U32(esp, 152) = a_s37;
    P_U32(esp, 156) = a_s38;
    P_U32(esp, 160) = a_s39;
    P_U32(esp, 164) = a_s40;
    P_U32(esp, 168) = a_s41;
    P_U32(esp, 172) = a_s42;
    P_U32(esp, 176) = a_s43;
    P_U32(esp, 180) = a_s44;
    P_U32(esp, 184) = a_s45;
    P_U32(esp, 188) = a_s46;
    P_U32(esp, 192) = a_s47;
    P_U32(esp, 196) = a_s48;
    P_U32(esp, 200) = a_s49;
    P_U32(esp, 204) = a_s50;
    P_U32(esp, 208) = a_s51;
L_35B9CD: ;
    /* 35B9CD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9CF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 35B9D3: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35BCB6: ;
    /* 35BCB6: mov edx, eax */
    edx = eax;
    /* 35BCB8: and edx, 0xff000000 */
    edx = lf_logic(&fl, edx & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCBE: cmp edx, 0xff000000 */
    (void)lf_sub(&fl, edx, 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCC4: jne 0x35bce2 */
    if (CC_NE(fl)) goto L_35BCE2;
    /* 35BCC6: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 35BCC8: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 35BCCA: movzx eax, al */
    eax = LO8(eax);
    /* 35BCCD: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCD0: mov ecx, ebx */
    ecx = ebx;
    /* 35BCD2: shl eax, 0x17 */
    eax = lf_shl(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCD5: and ecx, 0x20 */
    ecx = lf_logic(&fl, ecx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCD8: or eax, 0x4200000 */
    eax = lf_logic(&fl, eax | 0x4200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCDD: shl ecx, 0x17 */
    ecx = lf_shl(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCE0: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
L_35BCE2: ;
    /* 35BCE2: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 35BCE6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 35BCEA: mov ecx, ebx */
    ecx = ebx;
    /* 35BCEC: and ecx, 0x48 */
    ecx = lf_logic(&fl, ecx & 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCEF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 35BCF1: mov dword ptr [ecx + edi], eax */
    U32((ecx + edi), 0) = (uint32_t)(eax);
    /* 35BCF4: mov dword ptr [ecx + edi + 0x24], edx */
    U32((ecx + edi + 0x24u), 0) = (uint32_t)(edx);
    /* 35BCF8: js 0x35bd1f */
    if (CC_S(fl)) goto L_35BD1F;
    /* 35BCFA: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 35BCFE: mov ecx, dword ptr [eax + 0x44] */
    ecx = U32((eax + 0x44u), 0);
    /* 35BD01: mov esi, dword ptr [eax + 0x48] */
    esi = U32((eax + 0x48u), 0);
    /* 35BD04: mov ebp, dword ptr [eax + 0x4c] */
    ebp = U32((eax + 0x4Cu), 0);
    /* 35BD07: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 35BD0A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 35BD0E: or ebx, 0xe8 */
    ebx = lf_logic(&fl, ebx | 0xE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD14: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 35BD18: mov edi, ecx */
    edi = ecx;
    /* 35BD1A: jmp 0x35b980 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0035B980)(eax, edx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200));
    esp += 8;
    esp -= 4;
    goto Lret;
L_35BD1F: ;
    /* 35BD1F: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 35BD23: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 35BD27: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD2A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35BD2B: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD30: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD33: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 35BD37: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 35BD3B: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 35BD3F: je 0x35bd53 */
    if (CC_E(fl)) goto L_35BD53;
    /* 35BD41: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 35BD45: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 35BD48: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD4B: mov ebx, esi */
    ebx = esi;
    /* 35BD4D: jne 0x35b950 */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0035B950)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200));
    esp += 8;
    esp -= 4;
    goto Lret;
    }
L_35BD53: ;
    /* 35BD53: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD55: sub esi, dword ptr [esp + 0x1c] */
    esi = lf_sub(&fl, esi, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35BD59: mov eax, 8 */
    eax = 0x8u;
    /* 35BD5E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_35BD60: ;
    /* 35BD60: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 35BD62: mov dword ptr [edi + 0x24], ebp */
    U32((edi + 0x24u), 0) = (uint32_t)(ebp);
    /* 35BD65: mov dword ptr [edi + 0x48], ebp */
    U32((edi + 0x48u), 0) = (uint32_t)(ebp);
    /* 35BD68: mov dword ptr [edi + 0x6c], ebp */
    U32((edi + 0x6Cu), 0) = (uint32_t)(ebp);
    /* 35BD6B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD6E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35BD6F: jne 0x35bd60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35BD60; }
    /* 35BD71: mov ecx, dword ptr [esp + 0xcc] */
    ecx = P_U32((esp + 0xCCu), 0);
    /* 35BD78: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 35BD7A: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35BD7D: mov dword ptr [esp + 0x38], 0x200ac0 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x200AC0u);
    /* 35BD85: mov dword ptr [esp + 0x5c], 0x201e40 */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x201E40u);
    /* 35BD8D: mov dword ptr [esp + 0x80], 0x200260 */
    P_U32((esp + 0x80u), 0) = (uint32_t)(0x200260u);
    /* 35BD98: mov dword ptr [esp + 0xa4], 0x200aa0 */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(0x200AA0u);
    /* 35BDA3: jb 0x35bdb3 */
    if (CC_B(fl)) goto L_35BDB3;
    /* 35BDA5: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 35BDAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BDAB: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BDAE: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35BDB3: ;
    /* 35BDB3: mov dword ptr [eax], 0x41e60 */
    U32((eax), 0) = (uint32_t)(0x41E60u);
    /* 35BDB9: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 35BDBC: lea edi, [eax + 8] */
    edi = (eax + 0x8u);
    /* 35BDBF: mov ecx, 0x24 */
    ecx = 0x24u;
    /* 35BDC4: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* 35BDC8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 35BDCA: mov esi, dword ptr [esp + 0xcc] */
    esi = P_U32((esp + 0xCCu), 0);
    /* 35BDD1: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 35BDD5: lea ecx, [eax + 0x98] */
    ecx = (eax + 0x98u);
    /* 35BDDB: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 35BDDE: mov edx, eax */
    edx = eax;
    /* 35BDE0: xor edx, edi */
    edx = lf_logic(&fl, edx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDE2: test dl, 0x40 */
    (void)lf_logic(&fl, LO8(edx) & 0x40u, 0xFFu, 0x80u);
    /* 35BDE5: je 0x35be03 */
    if (CC_E(fl)) goto L_35BE03;
    /* 35BDE7: mov edx, dword ptr [0x360094] */
    edx = U32(0x00360094u, 0);
    /* 35BDED: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDEF: jne 0x35be03 */
    if (CC_NE(fl)) goto L_35BE03;
    /* 35BDF1: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDF4: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDF7: mov dword ptr [ecx], 0x403b8 */
    U32((ecx), 0) = (uint32_t)(0x403B8u);
    /* 35BDFD: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 35BE00: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_35BE03: ;
    /* 35BE03: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 35BE06: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35BE08: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BE0D: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 35BE0F: je 0x35be1c */
    if (CC_E(fl)) goto L_35BE1C;
    /* 35BE11: or dword ptr [esp + 0xd0], 0x400f */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0xD0u), 0) | 0x400Fu, 0xFFFFFFFFu, 0x80000000u));
L_35BE1C: ;
    /* 35BE1C: mov eax, dword ptr [esp + 0xd0] */
    eax = P_U32((esp + 0xD0u), 0);
    /* 35BE23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35BE24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35BE25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35BE26: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35BE27: add esp, 0xb8 */
    esp = lf_add(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BE2D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
