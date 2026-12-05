/* 0x0032EF5B — elevado automáticamente de 902 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4016(void);
extern void fn_00244FC0(void);
extern void fn_0032CFD3(void);
extern void fn_0032D447(void);
extern void fn_0032D468(void);
extern void fn_0032D65A(void);
extern void fn_0032D66A(void);
extern void fn_0032DD2D(void);
extern void fn_0032DEA7(void);
extern void fn_0032E1CE(void);
extern void fn_0032E740(void);
extern void fn_0033BF23(void);
extern void fn_0033C219(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032EF5B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7913);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32EF5B: ;
    /* 32EF5B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EF5C: mov ebp, esp */
    ebp = esp;
    /* 32EF5E: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF61: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EF62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EF63: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF65: mov ebx, ecx */
    ebx = ecx;
    /* 32EF67: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EF68: mov eax, 0x7d0 */
    eax = 0x7D0u;
    /* 32EF6D: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 32EF70: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 32EF73: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 32EF76: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 32EF79: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 32EF7C: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32EF81: mov edi, esp */
    edi = esp;
    /* 32EF83: lea eax, [edi + 0x7d0] */
    eax = (edi + 0x7D0u);
    /* 32EF89: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 32EF8C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF8E: mov dword ptr [ebp - 0x60], edi */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(edi);
    /* 32EF91: mov dword ptr [ebp - 0x50], esi */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(esi);
    /* 32EF94: mov dword ptr [ebp - 0x58], edi */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(edi);
    /* 32EF97: mov dword ptr [ebp - 0x4c], esi */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(esi);
    /* 32EF9A: mov ecx, 0x1f4 */
    ecx = 0x1F4u;
    /* 32EF9F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32EFA1: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32EFA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFA5: push 0x2b */
    esp -= 4;
    P_U32(esp, 0) = 0x2Bu;
    /* 32EFA7: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFAA: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 32EFAD: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFB0: mov dword ptr [ebp - 0x54], esi */
    U32((ebp + 0xFFFFFFACu), 0) = (uint32_t)(esi);
    /* 32EFB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFB4: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 32EFB7: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32EFBC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EFBE: je 0x32f0a3 */
    if (CC_E(fl)) goto L_32F0A3;
    /* 32EFC4: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32EFC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFC8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 32EFCA: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFCD: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 32EFD0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFD3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EFD4: call 0x32dea7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DEA7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32EFD9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EFDB: jne 0x32f1bc */
    if (CC_NE(fl)) goto L_32F1BC;
    /* 32EFE1: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 32EFE4: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* 32EFE7: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 32EFEA: mov edi, dword ptr [edx + 0x38] */
    edi = U32((edx + 0x38u), 0);
    /* 32EFED: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 32EFF0: or ecx, 0xafff0000 */
    ecx = lf_logic(&fl, ecx | 0xAFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32EFF6: test byte ptr [eax], 8 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x8u, 0xFFu, 0x80u);
    /* 32EFF9: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 32EFFC: mov esi, edi */
    esi = edi;
    /* 32EFFE: je 0x32f02c */
    if (CC_E(fl)) goto L_32F02C;
    /* 32F000: cmp dword ptr [eax + 0x50], 4 */
    (void)lf_sub(&fl, U32((eax + 0x50u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F004: jne 0x32f02c */
    if (CC_NE(fl)) goto L_32F02C;
    /* 32F006: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 32F009: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F00B: je 0x32f02c */
    if (CC_E(fl)) goto L_32F02C;
    /* 32F00D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F00F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F011: jbe 0x32f02c */
    if (CC_BE(fl)) goto L_32F02C;
    /* 32F013: lea ebx, [edx + 0x3c] */
    ebx = (edx + 0x3Cu);
    /* 32F016: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
L_32F019: ;
    /* 32F019: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 32F01C: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 32F01E: cmp ebx, dword ptr [ecx] */
    (void)lf_sub(&fl, ebx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F020: je 0x32f02c */
    if (CC_E(fl)) goto L_32F02C;
    /* 32F022: add dword ptr [ebp + 0xc], 4 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F026: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F027: cmp esi, dword ptr [edx + 0x38] */
    (void)lf_sub(&fl, esi, U32((edx + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F02A: jb 0x32f019 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F019; }
L_32F02C: ;
    /* 32F02C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F02E: je 0x32f1bc */
    if (CC_E(fl)) goto L_32F1BC;
    /* 32F034: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 32F037: je 0x32f068 */
    if (CC_E(fl)) goto L_32F068;
    /* 32F039: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 32F03C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F03E: je 0x32f068 */
    if (CC_E(fl)) goto L_32F068;
    /* 32F040: cmp dword ptr [eax + 0x5c], 0 */
    (void)lf_sub(&fl, U32((eax + 0x5Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F044: je 0x32f068 */
    if (CC_E(fl)) goto L_32F068;
    /* 32F046: cmp ecx, 0x28 */
    (void)lf_sub(&fl, ecx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F049: ja 0x32f068 */
    if (CC_A(fl)) goto L_32F068;
    /* 32F04B: mov dword ptr [edx + 0x7c], ecx */
    U32((edx + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 32F04E: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 32F051: mov esi, dword ptr [eax + 0x5c] */
    esi = U32((eax + 0x5Cu), 0);
    /* 32F054: lea edi, [edx + 0x80] */
    edi = (edx + 0x80u);
    /* 32F05A: mov edx, ecx */
    edx = ecx;
    /* 32F05C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F05F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F061: mov ecx, edx */
    ecx = edx;
    /* 32F063: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F066: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_32F068: ;
    /* 32F068: cmp dword ptr [ebp + 8], 0x25 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x25u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F06C: jne 0x32f1c3 */
    if (CC_NE(fl)) goto L_32F1C3;
    /* 32F072: push dword ptr [eax + 0x30] */
    { uint32_t lf_v = U32((eax + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F075: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F078: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F079: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32F07C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F07D: call 0x32d468 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D468)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F082: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F085: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F088: call 0x32d65a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D65A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 8;
    /* 32F08D: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 32F090: call 0x33bf23 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033BF23)(ebx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 32F095: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32F097: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32F099: call 0x33c219 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C219)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32F09E: jmp 0x32f1c3 */
    goto L_32F1C3;
L_32F0A3: ;
    /* 32F0A3: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 32F0A6: lea eax, [ebx + 0x6c] */
    eax = (ebx + 0x6Cu);
    /* 32F0A9: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 32F0AC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F0AF: test byte ptr [eax], 0x80 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x80u, 0xFFu, 0x80u);
    /* 32F0B2: mov dword ptr [ebp - 0x24], 0x17 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(0x17u);
    /* 32F0B9: mov dword ptr [ebp - 0x20], 0x10 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x10u);
    /* 32F0C0: je 0x32f138 */
    if (CC_E(fl)) goto L_32F138;
    /* 32F0C2: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 32F0C5: mov ecx, dword ptr [ebp - 0x58] */
    ecx = U32((ebp + 0xFFFFFFA8u), 0);
    /* 32F0C8: mov dword ptr [ebp + eax*4 - 0x48], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFB8u), 0) = (uint32_t)(ecx);
    /* 32F0CC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F0CF: inc dword ptr [ebp - 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFB4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F0D2: push dword ptr [eax + 0xc] */
    { uint32_t lf_v = U32((eax + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F0D5: push 0xcb */
    esp -= 4;
    P_U32(esp, 0) = 0xCBu;
    /* 32F0DA: call 0x32d447 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032D447)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 32F0DF: mov edi, eax */
    edi = eax;
    /* 32F0E1: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F0E3: je 0x32f116 */
    if (CC_E(fl)) goto L_32F116;
    /* 32F0E5: mov ecx, dword ptr [ebp - 0x14] */
    ecx = U32((ebp + 0xFFFFFFECu), 0);
    /* 32F0E8: push 0x2010 */
    esp -= 4;
    P_U32(esp, 0) = 0x2010u;
    /* 32F0ED: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 32F0EF: call 0x32cfd3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFD3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32F0F4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F0F6: mov dword ptr [ebx + 0xac], eax */
    U32((ebx + 0xACu), 0) = (uint32_t)(eax);
    /* 32F0FC: je 0x32f16b */
    if (CC_E(fl)) goto L_32F16B;
    /* 32F0FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F0FF: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 32F102: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F103: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F104: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 32F107: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F108: call 0x32e1ce */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032E1CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 16;
    /* 32F10D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F10F: je 0x32f116 */
    if (CC_E(fl)) goto L_32F116;
    /* 32F111: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32F114: jmp 0x32f172 */
    goto L_32F172;
L_32F116: ;
    /* 32F116: dec dword ptr [ebp - 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFB4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F119: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 32F11C: mov edi, dword ptr [ebp + eax*4 - 0x48] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFB8u), 0);
    /* 32F120: mov ecx, dword ptr [ebp - 0x58] */
    ecx = U32((ebp + 0xFFFFFFA8u), 0);
    /* 32F123: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F125: mov edx, ecx */
    edx = ecx;
    /* 32F127: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F12A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F12C: mov dword ptr [ebp - 0x58], edi */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(edi);
    /* 32F12F: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F131: mov ecx, edx */
    ecx = edx;
    /* 32F133: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F136: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_32F138: ;
    /* 32F138: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 32F13B: mov ecx, dword ptr [ebp - 0x58] */
    ecx = U32((ebp + 0xFFFFFFA8u), 0);
    /* 32F13E: mov dword ptr [ebp + eax*4 - 0x48], ecx */
    U32((ebp + eax * 4 + 0xFFFFFFB8u), 0) = (uint32_t)(ecx);
    /* 32F142: inc dword ptr [ebp - 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFB4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F145: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32F148: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F149: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F14C: lea edi, [ebx + 0x164] */
    edi = (ebx + 0x164u);
    /* 32F152: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F153: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 32F155: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F158: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F159: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 32F15C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F15D: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 32F15F: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 32F162: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32F167: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F169: je 0x32f193 */
    if (CC_E(fl)) goto L_32F193;
L_32F16B: ;
    /* 32F16B: mov dword ptr [ebp - 4], 0xc000009a */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xC000009Au);
L_32F172: ;
    /* 32F172: dec dword ptr [ebp - 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFB4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F175: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 32F178: mov edi, dword ptr [ebp + eax*4 - 0x48] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFB8u), 0);
    /* 32F17C: mov ecx, dword ptr [ebp - 0x58] */
    ecx = U32((ebp + 0xFFFFFFA8u), 0);
    /* 32F17F: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F181: mov edx, ecx */
    edx = ecx;
    /* 32F183: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F186: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F188: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F18A: mov ecx, edx */
    ecx = edx;
    /* 32F18C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F18F: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F191: jmp 0x32f1c3 */
    goto L_32F1C3;
L_32F193: ;
    /* 32F193: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 32F195: cmp ecx, 0x400 */
    (void)lf_sub(&fl, ecx, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F19B: jbe 0x32f1d0 */
    if (CC_BE(fl)) goto L_32F1D0;
    /* 32F19D: dec dword ptr [ebp - 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFB4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F1A0: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 32F1A3: mov edi, dword ptr [ebp + eax*4 - 0x48] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFB8u), 0);
    /* 32F1A7: mov ecx, dword ptr [ebp - 0x58] */
    ecx = U32((ebp + 0xFFFFFFA8u), 0);
    /* 32F1AA: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1AC: mov edx, ecx */
    edx = ecx;
    /* 32F1AE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1B1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1B3: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F1B5: mov ecx, edx */
    ecx = edx;
    /* 32F1B7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1BA: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_32F1BC: ;
    /* 32F1BC: mov dword ptr [ebp - 4], 0xc000006d */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xC000006Du);
L_32F1C3: ;
    /* 32F1C3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32F1C6: lea esp, [ebp - 0x6c] */
    esp = (ebp + 0xFFFFFF94u);
    /* 32F1C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32F1CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32F1CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32F1CC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32F1CD: ret 0xc */
    goto Lret;
L_32F1D0: ;
    /* 32F1D0: mov esi, dword ptr [ebp - 0x18] */
    esi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 32F1D3: mov eax, ecx */
    eax = ecx;
    /* 32F1D5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1D8: lea edi, [ebx + 0x168] */
    edi = (ebx + 0x168u);
    /* 32F1DE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F1E0: mov ecx, eax */
    ecx = eax;
    /* 32F1E2: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1E5: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F1E7: dec dword ptr [ebp - 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFB4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F1EA: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 32F1ED: mov edi, dword ptr [ebp + eax*4 - 0x48] */
    edi = U32((ebp + eax * 4 + 0xFFFFFFB8u), 0);
    /* 32F1F1: mov ecx, dword ptr [ebp - 0x58] */
    ecx = U32((ebp + 0xFFFFFFA8u), 0);
    /* 32F1F4: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1F6: mov edx, ecx */
    edx = ecx;
    /* 32F1F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1FA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F1FD: mov dword ptr [ebp - 0x58], edi */
    U32((ebp + 0xFFFFFFA8u), 0) = (uint32_t)(edi);
    /* 32F200: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F202: mov ecx, edx */
    ecx = edx;
    /* 32F204: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F207: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F209: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 32F20C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F20D: push 0x2d */
    esp -= 4;
    P_U32(esp, 0) = 0x2Du;
    /* 32F20F: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 32F212: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F213: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F216: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F219: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F21A: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 32F21D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F21E: call 0x32e740 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032E740)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48)); esp += 20;
    /* 32F223: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F225: jne 0x32f1bc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F1BC; }
    /* 32F227: mov edi, dword ptr [ebx + 0x38] */
    edi = U32((ebx + 0x38u), 0);
    /* 32F22A: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32F22D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32F22F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F231: jbe 0x32f246 */
    if (CC_BE(fl)) goto L_32F246;
    /* 32F233: mov esi, dword ptr [eax + 0x14] */
    esi = U32((eax + 0x14u), 0);
    /* 32F236: lea ecx, [ebx + 0x3c] */
    ecx = (ebx + 0x3Cu);
L_32F239: ;
    /* 32F239: cmp dword ptr [ecx], esi */
    (void)lf_sub(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F23B: je 0x32f246 */
    if (CC_E(fl)) goto L_32F246;
    /* 32F23D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F23E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F241: cmp edx, dword ptr [ebx + 0x38] */
    (void)lf_sub(&fl, edx, U32((ebx + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F244: jb 0x32f239 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32F239; }
L_32F246: ;
    /* 32F246: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F248: je 0x32f1bc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_32F1BC; }
    /* 32F24E: cmp dword ptr [eax + 4], 0x17 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F252: jne 0x32f1bc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F1BC; }
    /* 32F258: cmp dword ptr [eax + 8], 0x10 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F25C: jne 0x32f1bc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F1BC; }
    /* 32F262: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 32F265: lea edi, [ebx + 0x140] */
    edi = (ebx + 0x140u);
    /* 32F26B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F26C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F26D: lea eax, [ebx + 0xb0] */
    eax = (ebx + 0xB0u);
    /* 32F273: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F274: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F277: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F278: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 32F27A: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F27D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F27E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32F27F: call 0x32d66a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D66A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F284: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F286: jne 0x32f1bc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F1BC; }
    /* 32F28C: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32F28F: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 32F292: mov eax, edx */
    eax = edx;
    /* 32F294: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_32F297: ;
    /* 32F297: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 32F299: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32F29A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 32F29C: jne 0x32f297 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32F297; }
    /* 32F29E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F2A0: cmp eax, 0x17 */
    (void)lf_sub(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F2A3: ja 0x32f1bc */
    if (CC_A(fl)) { XB_PUNTO(); goto L_32F1BC; }
    /* 32F2A9: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 32F2AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2AC: lea eax, [ebx + 0xf0] */
    eax = (ebx + 0xF0u);
    /* 32F2B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2B3: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32F2B8: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32F2BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32F2BD: add eax, 0x4c */
    eax = lf_add(&fl, eax, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F2C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2C1: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 32F2C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2C5: call 0x32d468 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D468)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F2CA: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 32F2CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32F2CF: add eax, 0x3e */
    eax = lf_add(&fl, eax, 0x3Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F2D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2D3: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F2D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F2D7: call 0x32d468 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032D468)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32F2DC: jmp 0x32f1c3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32F1C3; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
