/* 0x001FB080 — elevado automáticamente de 408 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F6940(void);
extern void fn_001F6980(void);
extern void fn_001FAC80(void);
extern void fn_001FACD0(void);
extern void fn_001FE790(void);
extern void fn_001FECC0(void);
extern void fn_001FEFB0(void);
extern void fn_001FF140(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001FB080(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5096);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1FB080: ;
    /* 1FB080: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB081: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1FB085: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB086: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB088: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB08A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB08B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1FB08F: je 0x1fb09a */
    if (CC_E(fl)) goto L_1FB09A;
    /* 1FB091: mov dword ptr [ebx + 0x54], 4 */
    U32((ebx + 0x54u), 0) = (uint32_t)(0x4u);
    /* 1FB098: jmp 0x1fb0f3 */
    goto L_1FB0F3;
L_1FB09A: ;
    /* 1FB09A: cmp dword ptr [esi + 0x44], ebp */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB09D: jne 0x1fb0ab */
    if (CC_NE(fl)) goto L_1FB0AB;
    /* 1FB09F: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 1FB0A4: push 0x41bb2c */
    esp -= 4;
    P_U32(esp, 0) = 0x41BB2Cu;
    /* 1FB0A9: jmp 0x1fb0da */
    goto L_1FB0DA;
L_1FB0AB: ;
    /* 1FB0AB: cmp dword ptr [esi + 0x4c], ebp */
    (void)lf_sub(&fl, U32((esi + 0x4Cu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB0AE: jne 0x1fb0d1 */
    if (CC_NE(fl)) goto L_1FB0D1;
    /* 1FB0B0: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 1FB0B5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB0B6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FB0B8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FB0BA: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1FB0BC: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1FB0BE: call 0x1fefb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001FEFB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1FB0C3: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB0C6: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB0C8: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 1FB0CB: je 0x1fb212 */
    if (CC_E(fl)) goto L_1FB212;
L_1FB0D1: ;
    /* 1FB0D1: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 1FB0D4: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 1FB0D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1FB0DA: ;
    /* 1FB0DA: call 0x1fecc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FECC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB0DF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB0E2: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB0E4: je 0x1fb212 */
    if (CC_E(fl)) goto L_1FB212;
    /* 1FB0EA: mov dword ptr [eax + 0x54], 1 */
    U32((eax + 0x54u), 0) = (uint32_t)(0x1u);
    /* 1FB0F1: mov ebx, eax */
    ebx = eax;
L_1FB0F3: ;
    /* 1FB0F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB0F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB0F5: call 0x1fe790 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FE790)(P_U32(esp, 0));
    /* 1FB0FA: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1FB0FE: lea edi, [ebx + 0x10] */
    edi = (ebx + 0x10u);
    /* 1FB101: mov dword ptr [ebx + 0x4c], ebp */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(ebp);
    /* 1FB104: mov dword ptr [ebx + 0x48], ebp */
    U32((ebx + 0x48u), 0) = (uint32_t)(ebp);
    /* 1FB107: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 1FB109: mov dword ptr [ebx + 0x14], ebp */
    U32((ebx + 0x14u), 0) = (uint32_t)(ebp);
    /* 1FB10C: mov dword ptr [ebx + 0x18], ebp */
    U32((ebx + 0x18u), 0) = (uint32_t)(ebp);
    /* 1FB10F: mov dword ptr [ebx + 0x20], ebp */
    U32((ebx + 0x20u), 0) = (uint32_t)(ebp);
    /* 1FB112: mov dword ptr [ebx + 0x24], ebp */
    U32((ebx + 0x24u), 0) = (uint32_t)(ebp);
    /* 1FB115: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 1FB119: mov dword ptr [ebx + 0xc], esi */
    U32((ebx + 0xCu), 0) = (uint32_t)(esi);
    /* 1FB11C: mov dword ptr [ebx + 0x58], ecx */
    U32((ebx + 0x58u), 0) = (uint32_t)(ecx);
    /* 1FB11F: mov byte ptr [ebx + 0x1c], 0 */
    U8((ebx + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 1FB123: mov byte ptr [ebx + 0x1d], 0 */
    U8((ebx + 0x1Du), 0) = (uint8_t)(0x0u);
    /* 1FB127: mov byte ptr [ebx + 0x28], 0 */
    U8((ebx + 0x28u), 0) = (uint8_t)(0x0u);
    /* 1FB12B: mov byte ptr [ebx + 0x29], 0 */
    U8((ebx + 0x29u), 0) = (uint8_t)(0x0u);
    /* 1FB12F: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FB134: mov esi, ebp */
    esi = ebp;
    /* 1FB136: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FB138: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1FB13B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB13E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB140: je 0x1fb178 */
    if (CC_E(fl)) goto L_1FB178;
    /* 1FB142: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1FB145: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB147: jbe 0x1fb178 */
    if (CC_BE(fl)) goto L_1FB178;
    /* 1FB149: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 1FB14E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB14F: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB154: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB157: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB159: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 1FB15C: je 0x1fb1f5 */
    if (CC_E(fl)) goto L_1FB1F5;
    /* 1FB162: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1FB165: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1FB168: mov edx, ecx */
    edx = ecx;
    /* 1FB16A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB16D: mov edi, eax */
    edi = eax;
    /* 1FB16F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FB171: mov ecx, edx */
    ecx = edx;
    /* 1FB173: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB176: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_1FB178: ;
    /* 1FB178: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1FB17C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB17D: mov eax, ebp */
    eax = ebp;
    /* 1FB17F: call 0x1facd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FACD0)(eax, ebx, P_U32(esp, 0));
    /* 1FB184: mov al, byte ptr [ebx + 0x39] */
    SET_LO8(eax, U8((ebx + 0x39u), 0));
    /* 1FB187: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB18A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 1FB18C: jne 0x1fb1a1 */
    if (CC_NE(fl)) goto L_1FB1A1;
    /* 1FB18E: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1FB192: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
    /* 1FB195: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB197: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB199: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB19C: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB19E: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
L_1FB1A1: ;
    /* 1FB1A1: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1FB1A4: mov eax, dword ptr [edx + 0x44] */
    eax = U32((edx + 0x44u), 0);
    /* 1FB1A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB1A9: je 0x1fb1ce */
    if (CC_E(fl)) goto L_1FB1CE;
    /* 1FB1AB: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1FB1AF: mov ecx, dword ptr [eax + 0x44] */
    ecx = U32((eax + 0x44u), 0);
    /* 1FB1B2: push 0x30806 */
    esp -= 4;
    P_U32(esp, 0) = 0x30806u;
    /* 1FB1B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB1B8: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB1BD: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 1FB1C0: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
    /* 1FB1C3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB1C6: or eax, 8 */
    eax = lf_logic(&fl, eax | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB1C9: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* 1FB1CC: jmp 0x1fb1d5 */
    goto L_1FB1D5;
L_1FB1CE: ;
    /* 1FB1CE: mov dword ptr [ebx + 0x50], 0 */
    U32((ebx + 0x50u), 0) = (uint32_t)(0x0u);
L_1FB1D5: ;
    /* 1FB1D5: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1FB1D8: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1FB1DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB1DD: je 0x1fb1fc */
    if (CC_E(fl)) goto L_1FB1FC;
    /* 1FB1DF: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1FB1E3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB1E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB1E5: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB1E7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB1EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB1EC: jne 0x1fb1fc */
    if (CC_NE(fl)) goto L_1FB1FC;
    /* 1FB1EE: mov esi, ebx */
    esi = ebx;
    /* 1FB1F0: call 0x1fac80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FAC80)(esi);
L_1FB1F5: ;
    /* 1FB1F5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FB1F6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB1F7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FB1F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB1FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FB1FB: ret  */
    goto Lret;
L_1FB1FC: ;
    /* 1FB1FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB1FD: call 0x1f6980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001F6980)();
    /* 1FB202: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB203: call 0x1f6940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F6940)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FB208: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB20B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FB20C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB20D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FB20E: mov eax, ebx */
    eax = ebx;
    /* 1FB210: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FB211: ret  */
    goto Lret;
L_1FB212: ;
    /* 1FB212: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB213: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FB214: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB216: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FB217: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
