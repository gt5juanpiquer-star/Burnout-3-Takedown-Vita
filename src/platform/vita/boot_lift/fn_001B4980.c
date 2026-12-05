/* 0x001B4980 — elevado automáticamente de 525 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B4760(void);
extern void fn_001D1055(void);
extern void fn_001D115F(void);
extern void fn_001D11A6(void);
extern void fn_001D1CEB(void);
extern void fn_001D1DBD(void);
extern void fn_001D21DA(void);
extern void fn_001D230E(void);
extern void fn_0024434E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001B4980(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3840);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2384), esp;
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
    esp = lf_base + 2384 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1B4980: ;
    /* 1B4980: sub esp, 0x690 */
    esp = lf_sub(&fl, esp, 0x690u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4986: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4987: mov ebp, dword ptr [esp + 0x698] */
    ebp = P_U32((esp + 0x698u), 0);
    /* 1B498E: mov eax, dword ptr [ebp + 0xbfc] */
    eax = U32((ebp + 0xBFCu), 0);
    /* 1B4994: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* 1B4997: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4998: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1B49A0: mov byte ptr [esp + 0xc], cl */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 1B49A4: mov byte ptr [esp + 0xd], 0x3a */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x3Au);
    /* 1B49A9: mov byte ptr [esp + 0xe], 0x5c */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x5Cu);
    /* 1B49AE: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 1B49B3: mov dword ptr [ebp + 4], 0xffffffff */
    U32((ebp + 0x4u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B49BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B49BB: jmp 0x1b49c0 */
    goto L_1B49C0;
L_1B49C0: ;
    /* 1B49C0: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1B49C3: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B49C6: jne 0x1b49df */
    if (CC_NE(fl)) goto L_1B49DF;
    /* 1B49C8: lea edx, [esp + 0x358] */
    edx = (esp + 0x358u);
    /* 1B49CF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B49D0: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1B49D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B49D5: call 0x1d1055 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D1055)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B49DA: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 1B49DD: jmp 0x1b49ed */
    goto L_1B49ED;
L_1B49DF: ;
    /* 1B49DF: lea ecx, [esp + 0x358] */
    ecx = (esp + 0x358u);
    /* 1B49E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B49E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B49E8: call 0x1d115f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D115F)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1B49ED: ;
    /* 1B49ED: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1B49F2: mov edi, eax */
    edi = eax;
    /* 1B49F4: cmp edi, 0x12 */
    (void)lf_sub(&fl, edi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B49F7: je 0x1b4a01 */
    if (CC_E(fl)) goto L_1B4A01;
    /* 1B49F9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B49FB: jne 0x1b4b62 */
    if (CC_NE(fl)) goto L_1B4B62;
L_1B4A01: ;
    /* 1B4A01: cmp dword ptr [ebp + 4], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A05: je 0x1b4a75 */
    if (CC_E(fl)) goto L_1B4A75;
    /* 1B4A07: lea edx, [esp + 0x59c] */
    edx = (esp + 0x59Cu);
    /* 1B4A0E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4A0F: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 1B4A14: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A17: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4A19: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4A1B: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 1B4A20: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 1B4A27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4A28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4A29: lea edx, [esp + 0x5b0] */
    edx = (esp + 0x5B0u);
    /* 1B4A30: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4A31: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4A33: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B4A35: call 0x1d21da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001D21DA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 1B4A3A: mov esi, dword ptr [esp + 0x6a4] */
    esi = P_U32((esp + 0x6A4u), 0);
    /* 1B4A41: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
L_1B4A48: ;
    /* 1B4A48: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1B4A4A: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1B4A4C: cmp dl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(edx), U8((esi), 0), 0xFFu, 0x80u);
    /* 1B4A4E: jne 0x1b4a6c */
    if (CC_NE(fl)) goto L_1B4A6C;
    /* 1B4A50: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4A52: je 0x1b4a68 */
    if (CC_E(fl)) goto L_1B4A68;
    /* 1B4A54: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 1B4A57: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1B4A59: cmp dl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(edx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 1B4A5C: jne 0x1b4a6c */
    if (CC_NE(fl)) goto L_1B4A6C;
    /* 1B4A5E: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A61: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A64: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4A66: jne 0x1b4a48 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4A48; }
L_1B4A68: ;
    /* 1B4A68: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A6A: jmp 0x1b4a71 */
    goto L_1B4A71;
L_1B4A6C: ;
    /* 1B4A6C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A6E: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1B4A71: ;
    /* 1B4A71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A73: je 0x1b4a96 */
    if (CC_E(fl)) goto L_1B4A96;
L_1B4A75: ;
    /* 1B4A75: mov esi, ebp */
    esi = ebp;
    /* 1B4A77: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B4A7C: cmp edi, 0x12 */
    (void)lf_sub(&fl, edi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4A7F: mov ecx, dword ptr [ebp + 0xbfc] */
    ecx = U32((ebp + 0xBFCu), 0);
    /* 1B4A85: mov dword ptr [ecx + 0x134], eax */
    U32((ecx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4A8B: jne 0x1b49c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B49C0; }
    /* 1B4A91: jmp 0x1b4b62 */
    goto L_1B4B62;
L_1B4A96: ;
    /* 1B4A96: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1B4A9E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1B4AA0: ;
    /* 1B4AA0: mov cl, byte ptr [esp + eax + 0x498] */
    SET_LO8(ecx, U8((esp + eax + 0x498u), 0));
    /* 1B4AA7: mov byte ptr [esp + eax + 0x10], cl */
    U8((esp + eax + 0x10u), 0) = (uint8_t)(LO8(ecx));
    /* 1B4AAB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4AAC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4AAE: jne 0x1b4aa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4AA0; }
    /* 1B4AB0: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
    /* 1B4AB7: mov edx, eax */
    edx = eax;
    /* 1B4AB9: lea esp, [esp] */
    esp = (esp);
L_1B4AC0: ;
    /* 1B4AC0: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B4AC2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4AC3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4AC5: jne 0x1b4ac0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4AC0; }
    /* 1B4AC7: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 1B4ACB: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4ACD: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4ACE: mov edi, edi */
    edi = edi;
L_1B4AD0: ;
    /* 1B4AD0: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 1B4AD3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B4AD4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B4AD6: jne 0x1b4ad0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B4AD0; }
    /* 1B4AD8: mov ecx, eax */
    ecx = eax;
    /* 1B4ADA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4ADD: mov esi, edx */
    esi = edx;
    /* 1B4ADF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1B4AE1: mov ecx, eax */
    ecx = eax;
    /* 1B4AE3: lea edx, [esp + 0x218] */
    edx = (esp + 0x218u);
    /* 1B4AEA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4AEB: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1B4AEF: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4AF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4AF3: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1B4AF5: call 0x1d230e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D230E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1B4AFA: mov esi, ebp */
    esi = ebp;
    /* 1B4AFC: mov edi, eax */
    edi = eax;
    /* 1B4AFE: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B4B03: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4B06: mov ecx, dword ptr [ebp + 0xbfc] */
    ecx = U32((ebp + 0xBFCu), 0);
    /* 1B4B0C: mov dword ptr [ecx + 0x134], eax */
    U32((ecx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4B12: jne 0x1b4b36 */
    if (CC_NE(fl)) goto L_1B4B36;
    /* 1B4B14: mov edx, dword ptr [ebp + 0xbfc] */
    edx = U32((ebp + 0xBFCu), 0);
    /* 1B4B1A: mov dword ptr [edx + 0x134], 0xa */
    U32((edx + 0x134u), 0) = (uint32_t)(0xAu);
    /* 1B4B24: mov eax, dword ptr [ebp + 0xbfc] */
    eax = U32((ebp + 0xBFCu), 0);
    /* 1B4B2A: mov dword ptr [eax + 0x14c], 0 */
    U32((eax + 0x14Cu), 0) = (uint32_t)(0x0u);
    /* 1B4B34: jmp 0x1b4b62 */
    goto L_1B4B62;
L_1B4B36: ;
    /* 1B4B36: mov ecx, dword ptr [ebp + 0xbfc] */
    ecx = U32((ebp + 0xBFCu), 0);
    /* 1B4B3C: mov edx, dword ptr [esp + 0x238] */
    edx = P_U32((esp + 0x238u), 0);
    /* 1B4B43: mov esi, ebp */
    esi = ebp;
    /* 1B4B45: mov dword ptr [ecx + 0x14c], edx */
    U32((ecx + 0x14Cu), 0) = (uint32_t)(edx);
    /* 1B4B4B: call 0x1b4760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B4760)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1B4B50: mov ecx, dword ptr [ebp + 0xbfc] */
    ecx = U32((ebp + 0xBFCu), 0);
    /* 1B4B56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4B57: mov dword ptr [ecx + 0x134], eax */
    U32((ecx + 0x134u), 0) = (uint32_t)(eax);
    /* 1B4B5D: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1B4B62: ;
    /* 1B4B62: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1B4B65: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4B68: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B4B69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B4B6A: je 0x1b4b72 */
    if (CC_E(fl)) goto L_1B4B72;
    /* 1B4B6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B4B6D: call 0x1d11a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D11A6)(P_U32(esp, 0));
    esp += 4;
L_1B4B72: ;
    /* 1B4B72: mov edx, dword ptr [ebp + 0xbfc] */
    edx = U32((ebp + 0xBFCu), 0);
    /* 1B4B78: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B4B7C: mov dword ptr [edx + 0x130], 0xb */
    U32((edx + 0x130u), 0) = (uint32_t)(0xBu);
    /* 1B4B86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B4B87: add esp, 0x690 */
    esp = lf_add(&fl, esp, 0x690u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B4B8D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
