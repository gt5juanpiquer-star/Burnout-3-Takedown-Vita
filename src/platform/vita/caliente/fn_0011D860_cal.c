extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0011D860 — elevado automáticamente de 6267 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0011BE50`'s main path over substeps: force pass `FUN_0011D460`, suspension || pipeline: `:173`'s brake drag is `FUN_0011D460` @0x0011DBD7..0x0011DCF7, */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00013D20(void);
extern void fn_00013D60(void);
extern void fn_00106880(void);
extern void fn_00106960(void);
extern void fn_00106A70(void);
extern void fn_0011CBC0(void);
extern void fn_0011FC00(void);
extern void fn_001AF0D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0011D860_elev(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3103);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 944 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_11D860: ;
    /* 11D860: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11D861: mov ebp, esp */
    ebp = esp;
    /* 11D863: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D866: sub esp, 0x2f4 */
    esp = lf_sub(&fl, esp, 0x2F4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D86C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11D86F: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11D877: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11D878: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 11D87B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11D87C: mov esi, dword ptr [ebx + 0x204] */
    esi = U32((ebx + 0x204u), 0);
    /* 11D882: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11D883: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 11D888: lea edi, [esp + 0x160] */
    edi = (esp + 0x160u);
    /* 11D88F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 11D891: mov cl, byte ptr [ebx + 0x8d3] */
    SET_LO8(ecx, U8((ebx + 0x8D3u), 0));
    /* 11D897: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11D899: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11D89B: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 11D8A4: movss dword ptr [esp + 0xc4], xmm0 */
    P_U32((esp + 0xC4u), 0) = xm0.u[0];
    /* 11D8AD: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 11D8B6: movss dword ptr [esp + 0xa0], xmm0 */
    P_U32((esp + 0xA0u), 0) = xm0.u[0];
    /* 11D8BF: movss dword ptr [esp + 0xa4], xmm4 */
    P_U32((esp + 0xA4u), 0) = xm4.u[0];
    /* 11D8C8: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 11D8D1: mov esi, 1 */
    esi = 0x1u;
    /* 11D8D6: jne 0x11d8e7 */
    if (CC_NE(fl)) goto L_11D8E7;
    /* 11D8D8: mov al, byte ptr [ebx + 0xa53] */
    SET_LO8(eax, U8((ebx + 0xA53u), 0));
    /* 11D8DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11D8E0: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 11D8E5: je 0x11d8ec */
    if (CC_E(fl)) goto L_11D8EC;
L_11D8E7: ;
    /* 11D8E7: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
L_11D8EC: ;
    /* 11D8EC: mov dl, byte ptr [ebx + 0x993] */
    SET_LO8(edx, U8((ebx + 0x993u), 0));
    /* 11D8F2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11D8F4: jne 0x11d904 */
    if (CC_NE(fl)) goto L_11D904;
    /* 11D8F6: mov al, byte ptr [ebx + 0xb13] */
    SET_LO8(eax, U8((ebx + 0xB13u), 0));
    /* 11D8FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11D8FE: mov byte ptr [esp + 0x1a], dl */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(LO8(edx));
    /* 11D902: je 0x11d909 */
    if (CC_E(fl)) goto L_11D909;
L_11D904: ;
    /* 11D904: mov byte ptr [esp + 0x1a], 1 */
    P_U8((esp + 0x1Au), 0) = (uint8_t)(0x1u);
L_11D909: ;
    /* 11D909: movaps xmm3, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm3, (ebx + 0xB0u));
    /* 11D910: movaps xmm1, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm1, (esp + 0x180u));
    /* 11D918: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 11D91B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11D91E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11D922: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 11D925: shufps xmm5, xmm2, 0x39 */
    lf_shufps(&xm5, &xm2, 0x39);
    /* 11D929: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 11D92D: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 11D931: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* 11D935: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 11D939: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 11D93E: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 11D942: ja 0x11d948 */
    if (CC_A(fl)) goto L_11D948;
    /* 11D944: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
L_11D948: ;
    /* 11D948: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11D94A: movaps xmm1, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm1, (ebx + 0xC0u));
    /* 11D951: mulps xmm1, xmmword ptr [esp + 0x160] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x160u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 11D959: movss xmm5, dword ptr [ebx + 0xbc] */
    xm5.u[0] = U32((ebx + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11D961: mulss xmm5, dword ptr [0x3b1fd4] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1FD4u, 0);
    /* 11D969: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11D96C: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11D970: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 11D973: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 11D977: shufps xmm6, xmm2, 0x39 */
    lf_shufps(&xm6, &xm2, 0x39);
    /* 11D97B: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 11D97F: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 11D983: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 11D987: mov al, byte ptr [ebx + 0x1168] */
    SET_LO8(eax, U8((ebx + 0x1168u), 0));
    /* 11D98D: movss dword ptr [esp + 0x8c], xmm5 */
    P_U32((esp + 0x8Cu), 0) = xm5.u[0];
    /* 11D996: mov byte ptr [ebx + 0x1445], al */
    U8((ebx + 0x1445u), 0) = (uint8_t)(LO8(eax));
    /* 11D99C: jne 0x11d9e9 */
    if (CC_NE(fl)) goto L_11D9E9;
    /* 11D99E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11D9A0: jne 0x11d9e9 */
    if (CC_NE(fl)) goto L_11D9E9;
    /* 11D9A2: mov cl, byte ptr [ebx + 0xa53] */
    SET_LO8(ecx, U8((ebx + 0xA53u), 0));
    /* 11D9A8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11D9AA: jne 0x11d9e9 */
    if (CC_NE(fl)) goto L_11D9E9;
    /* 11D9AC: mov cl, byte ptr [ebx + 0xb13] */
    SET_LO8(ecx, U8((ebx + 0xB13u), 0));
    /* 11D9B2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11D9B4: jne 0x11d9e9 */
    if (CC_NE(fl)) goto L_11D9E9;
    /* 11D9B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11D9B8: jne 0x11d9c2 */
    if (CC_NE(fl)) goto L_11D9C2;
    /* 11D9BA: movss dword ptr [ebx + 0x143c], xmm0 */
    U32((ebx + 0x143Cu), 0) = xm0.u[0];
L_11D9C2: ;
    /* 11D9C2: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D9C7: addss xmm1, dword ptr [ebx + 0x143c] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x143Cu), 0);
    /* 11D9CF: mov byte ptr [ebx + 0x1168], 1 */
    U8((ebx + 0x1168u), 0) = (uint8_t)(0x1u);
    /* 11D9D6: movss dword ptr [ebx + 0x143c], xmm1 */
    U32((ebx + 0x143Cu), 0) = xm1.u[0];
    /* 11D9DE: mov dword ptr [ebx + 0x14a8], esi */
    U32((ebx + 0x14A8u), 0) = (uint32_t)(esi);
    /* 11D9E4: jmp 0x11da78 */
    goto L_11DA78;
L_11D9E9: ;
    /* 11D9E9: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11D9EB: jne 0x11da71 */
    if (CC_NE(fl)) goto L_11DA71;
    /* 11D9F1: movss xmm1, dword ptr [ebx + 0x143c] */
    xm1.u[0] = U32((ebx + 0x143Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D9F9: comiss xmm1, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm1.f[0], F32(0x003A6D84u, 0));
    /* 11DA00: mov dword ptr [ebx + 0x14a8], edi */
    U32((ebx + 0x14A8u), 0) = (uint32_t)(edi);
    /* 11DA06: jbe 0x11da71 */
    if (CC_BE(fl)) goto L_11DA71;
    /* 11DA08: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DA0E: comiss xmm1, dword ptr [ebx + 0x13dc] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x13DCu), 0));
    /* 11DA15: jbe 0x11da3f */
    if (CC_BE(fl)) goto L_11DA3F;
    /* 11DA17: cmp dword ptr [ebx + 0x1524], edi */
    (void)lf_sub(&fl, U32((ebx + 0x1524u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11DA1D: jne 0x11da33 */
    if (CC_NE(fl)) goto L_11DA33;
    /* 11DA1F: mov ecx, dword ptr [ebx + 0x1390] */
    ecx = U32((ebx + 0x1390u), 0);
    /* 11DA25: movss dword ptr [ebx + 0x142c], xmm0 */
    U32((ebx + 0x142Cu), 0) = xm0.u[0];
    /* 11DA2D: mov dword ptr [ebx + 0x1430], ecx */
    U32((ebx + 0x1430u), 0) = (uint32_t)(ecx);
L_11DA33: ;
    /* 11DA33: mov dword ptr [ebx + 0x1524], 2 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x2u);
    /* 11DA3D: jmp 0x11da71 */
    goto L_11DA71;
L_11DA3F: ;
    /* 11DA3F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11DA42: subss xmm2, dword ptr [ebx + 0x13dc] */
    xm2.f[0] = xm2.f[0] - F32((ebx + 0x13DCu), 0);
    /* 11DA4A: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11DA4D: jbe 0x11da71 */
    if (CC_BE(fl)) goto L_11DA71;
    /* 11DA4F: cmp dword ptr [ebx + 0x1524], edi */
    (void)lf_sub(&fl, U32((ebx + 0x1524u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11DA55: jne 0x11da6b */
    if (CC_NE(fl)) goto L_11DA6B;
    /* 11DA57: mov edx, dword ptr [ebx + 0x1390] */
    edx = U32((ebx + 0x1390u), 0);
    /* 11DA5D: movss dword ptr [ebx + 0x142c], xmm0 */
    U32((ebx + 0x142Cu), 0) = xm0.u[0];
    /* 11DA65: mov dword ptr [ebx + 0x1430], edx */
    U32((ebx + 0x1430u), 0) = (uint32_t)(edx);
L_11DA6B: ;
    /* 11DA6B: mov dword ptr [ebx + 0x1524], esi */
    U32((ebx + 0x1524u), 0) = (uint32_t)(esi);
L_11DA71: ;
    /* 11DA71: mov byte ptr [ebx + 0x1168], 0 */
    U8((ebx + 0x1168u), 0) = (uint8_t)(0x0u);
L_11DA78: ;
    /* 11DA78: cmp dword ptr [ebx + 0x1524], edi */
    (void)lf_sub(&fl, U32((ebx + 0x1524u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11DA7E: jne 0x11daac */
    if (CC_NE(fl)) goto L_11DAAC;
    /* 11DA80: mov al, byte ptr [ebx + 0x153d] */
    SET_LO8(eax, U8((ebx + 0x153Du), 0));
    /* 11DA86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11DA88: jne 0x11daac */
    if (CC_NE(fl)) goto L_11DAAC;
    /* 11DA8A: movss xmm1, dword ptr [ebx + 0x13c0] */
    xm1.u[0] = U32((ebx + 0x13C0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DA92: mulss xmm1, dword ptr [ebx + 0xbc] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0xBCu), 0);
    /* 11DA9A: mulss xmm1, dword ptr [ebx + 0x1408] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x1408u), 0);
    /* 11DAA2: mulss xmm1, dword ptr [ebx + 0x1408] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x1408u), 0);
    /* 11DAAA: jmp 0x11daaf */
    goto L_11DAAF;
L_11DAAC: ;
    /* 11DAAC: movaps xmm1, xmm0 */
    xm1 = xm0;
L_11DAAF: ;
    /* 11DAAF: mov al, byte ptr [ebx + 0x1444] */
    SET_LO8(eax, U8((ebx + 0x1444u), 0));
    /* 11DAB5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11DAB7: jne 0x11dac3 */
    if (CC_NE(fl)) goto L_11DAC3;
    /* 11DAB9: mov al, byte ptr [ebx + 0x1446] */
    SET_LO8(eax, U8((ebx + 0x1446u), 0));
    /* 11DABF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11DAC1: je 0x11db0c */
    if (CC_E(fl)) goto L_11DB0C;
L_11DAC3: ;
    /* 11DAC3: movss xmm2, dword ptr [ebx + 0x13d4] */
    xm2.u[0] = U32((ebx + 0x13D4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DACB: mulss xmm2, dword ptr [0x3a5d18] */
    xm2.f[0] = xm2.f[0] * F32(0x003A5D18u, 0);
    /* 11DAD3: comiss xmm2, dword ptr [ebx + 0xbc] */
    lf_comiss(&fl, xm2.f[0], F32((ebx + 0xBCu), 0));
    /* 11DADA: jbe 0x11db0c */
    if (CC_BE(fl)) goto L_11DB0C;
    /* 11DADC: mov eax, dword ptr [ebx + 0x14c8] */
    eax = U32((ebx + 0x14C8u), 0);
    /* 11DAE2: cmp eax, dword ptr [ebx + 0x14cc] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x14CCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11DAE8: je 0x11db07 */
    if (CC_E(fl)) goto L_11DB07;
    /* 11DAEA: movss xmm2, dword ptr [ebx + 0x149c] */
    xm2.u[0] = U32((ebx + 0x149Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DAF2: mulss xmm2, dword ptr [0x3b1b84] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B84u, 0);
    /* 11DAFA: movss xmm6, dword ptr [ebx + 0x1470] */
    xm6.u[0] = U32((ebx + 0x1470u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11DB02: comiss xmm6, xmm2 */
    lf_comiss(&fl, xm6.f[0], xm2.f[0]);
    /* 11DB05: jbe 0x11db0c */
    if (CC_BE(fl)) goto L_11DB0C;
L_11DB07: ;
    /* 11DB07: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 11DB0A: jmp 0x11db3c */
    goto L_11DB3C;
L_11DB0C: ;
    /* 11DB0C: movss xmm2, dword ptr [ebx + 0x1360] */
    xm2.u[0] = U32((ebx + 0x1360u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DB14: mulss xmm2, dword ptr [ebx + 0xbc] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0xBCu), 0);
    /* 11DB1C: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 11DB1F: subss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] - xm2.f[0];
    /* 11DB23: subss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    /* 11DB27: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 11DB2B: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 11DB31: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DB35: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11DB39: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
L_11DB3C: ;
    /* 11DB3C: movaps xmm1, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm1, (ebx + 0xF0u));
    /* 11DB43: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 11DB46: movaps xmmword ptr [ebx + 0xf0], xmm1 */
    lf_store_ps((ebx + 0xF0u), &xm1);
    /* 11DB4D: mov al, byte ptr [ebx + 0x1168] */
    SET_LO8(eax, U8((ebx + 0x1168u), 0));
    /* 11DB53: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11DB55: je 0x11df55 */
    if (CC_E(fl)) goto L_11DF55;
    /* 11DB5B: movss xmm1, dword ptr [ebx + 0x1d8] */
    xm1.u[0] = U32((ebx + 0x1D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DB63: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 11DB6B: movss xmm2, dword ptr [0x3b1a8c] */
    xm2.u[0] = U32(0x003B1A8Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DB73: movss xmm3, dword ptr [0x3a82f4] */
    xm3.u[0] = U32(0x003A82F4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11DB7B: movss dword ptr [esp + 0x1e8], xmm1 */
    P_U32((esp + 0x1E8u), 0) = xm1.u[0];
    /* 11DB84: movss dword ptr [esp + 0x218], xmm1 */
    P_U32((esp + 0x218u), 0) = xm1.u[0];
    /* 11DB8D: movss xmm1, dword ptr [ebx + 0x1e8] */
    xm1.u[0] = U32((ebx + 0x1E8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DB95: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 11DB9D: lea edx, [esp + 0x1e0] */
    edx = (esp + 0x1E0u);
    /* 11DBA4: movss dword ptr [esp + 0x1e0], xmm0 */
    P_U32((esp + 0x1E0u), 0) = xm0.u[0];
    /* 11DBAD: movss dword ptr [esp + 0x1e4], xmm0 */
    P_U32((esp + 0x1E4u), 0) = xm0.u[0];
    /* 11DBB6: movss dword ptr [esp + 0x1f0], xmm0 */
    P_U32((esp + 0x1F0u), 0) = xm0.u[0];
    /* 11DBBF: movss dword ptr [esp + 0x1f4], xmm4 */
    P_U32((esp + 0x1F4u), 0) = xm4.u[0];
    /* 11DBC8: movss dword ptr [esp + 0x1f8], xmm0 */
    P_U32((esp + 0x1F8u), 0) = xm0.u[0];
    /* 11DBD1: movss dword ptr [esp + 0x200], xmm2 */
    P_U32((esp + 0x200u), 0) = xm2.u[0];
    /* 11DBDA: movss dword ptr [esp + 0x210], xmm0 */
    P_U32((esp + 0x210u), 0) = xm0.u[0];
    /* 11DBE3: movss dword ptr [esp + 0x214], xmm0 */
    P_U32((esp + 0x214u), 0) = xm0.u[0];
    /* 11DBEC: movss dword ptr [esp + 0x220], xmm4 */
    P_U32((esp + 0x220u), 0) = xm4.u[0];
    /* 11DBF5: movss dword ptr [esp + 0x224], xmm0 */
    P_U32((esp + 0x224u), 0) = xm0.u[0];
    /* 11DBFE: movss dword ptr [esp + 0x228], xmm0 */
    P_U32((esp + 0x228u), 0) = xm0.u[0];
    /* 11DC07: movss dword ptr [esp + 0x230], xmm3 */
    P_U32((esp + 0x230u), 0) = xm3.u[0];
    /* 11DC10: movss dword ptr [esp + 0x240], xmm0 */
    P_U32((esp + 0x240u), 0) = xm0.u[0];
    /* 11DC19: movss dword ptr [esp + 0x244], xmm0 */
    P_U32((esp + 0x244u), 0) = xm0.u[0];
    /* 11DC22: movss dword ptr [esp + 0x248], xmm1 */
    P_U32((esp + 0x248u), 0) = xm1.u[0];
    /* 11DC2B: movss dword ptr [esp + 0x250], xmm0 */
    P_U32((esp + 0x250u), 0) = xm0.u[0];
    /* 11DC34: movss dword ptr [esp + 0x254], xmm4 */
    P_U32((esp + 0x254u), 0) = xm4.u[0];
    /* 11DC3D: movss dword ptr [esp + 0x258], xmm0 */
    P_U32((esp + 0x258u), 0) = xm0.u[0];
    /* 11DC46: movss dword ptr [esp + 0x260], xmm2 */
    P_U32((esp + 0x260u), 0) = xm2.u[0];
    /* 11DC4F: movss dword ptr [esp + 0x270], xmm0 */
    P_U32((esp + 0x270u), 0) = xm0.u[0];
    /* 11DC58: movss dword ptr [esp + 0x274], xmm0 */
    P_U32((esp + 0x274u), 0) = xm0.u[0];
    /* 11DC61: movss dword ptr [esp + 0x278], xmm1 */
    P_U32((esp + 0x278u), 0) = xm1.u[0];
    /* 11DC6A: movss dword ptr [esp + 0x280], xmm4 */
    P_U32((esp + 0x280u), 0) = xm4.u[0];
    /* 11DC73: movss dword ptr [esp + 0x284], xmm0 */
    P_U32((esp + 0x284u), 0) = xm0.u[0];
    /* 11DC7C: movss dword ptr [esp + 0x288], xmm0 */
    P_U32((esp + 0x288u), 0) = xm0.u[0];
    /* 11DC85: movss dword ptr [esp + 0x290], xmm3 */
    P_U32((esp + 0x290u), 0) = xm3.u[0];
    /* 11DC8E: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 11DC92: mov dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x4u);
    /* 11DC9A: lea ebx, [ebx] */
    ebx = (ebx);
L_11DCA0: ;
    /* 11DCA0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 11DCA4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11DCA6: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 11DCAA: je 0x11dcdd */
    if (CC_E(fl)) goto L_11DCDD;
    /* 11DCAC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11DCAF: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 11DCB5: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 11DCBA: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11DCC0: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 11DCC8: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 11DCCC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11DCCD: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 11DCD3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11DCD4: lea eax, [esp + 0x1b8] */
    eax = (esp + 0x1B8u);
    /* 11DCDB: jmp 0x11dcec */
    goto L_11DCEC;
L_11DCDD: ;
    /* 11DCDD: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 11DCE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11DCE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11DCE5: lea eax, [esp + 0x1c8] */
    eax = (esp + 0x1C8u);
L_11DCEC: ;
    /* 11DCEC: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 11DCF1: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11DCF4: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 11DCF8: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11DCFE: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11DD01: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11DD04: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 11DD09: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 11DD0D: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 11DD11: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 11DD15: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 11DD19: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11DD1D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11DD21: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 11DD24: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DD29: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11DD2D: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 11DD31: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11DD34: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DD39: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11DD3D: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 11DD41: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11DD44: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 11DD4C: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 11DD50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11DD51: lea eax, [esp + 0x1d4] */
    eax = (esp + 0x1D4u);
    /* 11DD58: mov ecx, ebx */
    ecx = ebx;
    /* 11DD5A: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 11DD5F: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 11DD62: movaps xmm2, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm2, (esp + 0x110u));
    /* 11DD6A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 11DD6E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 11DD71: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11DD74: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11DD77: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11DD7B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11DD7F: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11DD82: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11DD86: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 11DD89: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11DD8D: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 11DD91: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11DD95: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11DD9A: mulss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2Cu), 0);
    /* 11DDA0: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11DDA4: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 11DDAA: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 11DDAE: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11DDB2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11DDB6: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11DDB9: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 11DDC0: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 11DDC3: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11DDC6: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 11DDCD: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 11DDD3: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 11DDD8: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11DDDB: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 11DDDD: mov dword ptr [esp + 0x70], ecx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ecx);
    /* 11DDE1: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 11DDE4: mov dword ptr [esp + 0x74], ecx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(ecx);
    /* 11DDE8: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 11DDEB: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 11DDEE: movaps xmmword ptr [esp + 0x90], xmm1 */
    lf_store_ps_p((esp + 0x90u), &xm1);
    /* 11DDF6: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 11DDFA: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* 11DDFE: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 11DE02: movaps xmm2, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm2, (esp + 0x70u));
    /* 11DE07: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 11DE0A: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 11DE0E: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11DE11: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11DE14: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 11DE17: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 11DE1B: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 11DE1F: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 11DE23: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 11DE27: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11DE2A: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 11DE31: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 11DE34: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 11DE37: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11DE38: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 11DE3B: movaps xmmword ptr [ebx + 0x100], xmm1 */
    lf_store_ps((ebx + 0x100u), &xm1);
    /* 11DE42: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 11DE46: jne 0x11dca0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11DCA0; }
    /* 11DE4C: mov eax, ebx */
    eax = ebx;
    /* 11DE4E: call 0x11fc00 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0011FC00)(eax);
    /* 11DE53: movss xmm1, dword ptr [ebx + 0x1364] */
    xm1.u[0] = U32((ebx + 0x1364u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DE5B: mulss xmm1, dword ptr [esp + 0x8c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x8Cu), 0);
    /* 11DE64: mulss xmm1, dword ptr [0x3a6d84] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D84u, 0);
    /* 11DE6C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11DE6F: addss xmm1, dword ptr [0x3a82f4] */
    xm1.f[0] = xm1.f[0] + F32(0x003A82F4u, 0);
    /* 11DE77: mulss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x1F0u), 0);
    /* 11DE7F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11DE82: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 11DE86: movss dword ptr [esp + 0x94], xmm2 */
    P_U32((esp + 0x94u), 0) = xm2.u[0];
    /* 11DE8F: movaps xmm2, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm2, (ebx + 0xF0u));
    /* 11DE96: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 11DE9F: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 11DEA8: movaps xmm1, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm1, (esp + 0x90u));
    /* 11DEB0: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 11DEB3: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DEBB: movaps xmmword ptr [ebx + 0xf0], xmm2 */
    lf_store_ps((ebx + 0xF0u), &xm2);
    /* 11DEC2: movss xmm2, dword ptr [ebx + 0x1520] */
    xm2.u[0] = U32((ebx + 0x1520u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DECA: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 11DECE: addss xmm2, dword ptr [ebx + 0x9f4] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0x9F4u), 0);
    /* 11DED6: movss dword ptr [ebx + 0x9f4], xmm2 */
    U32((ebx + 0x9F4u), 0) = xm2.u[0];
    /* 11DEDE: movss xmm2, dword ptr [ebx + 0x1520] */
    xm2.u[0] = U32((ebx + 0x1520u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DEE6: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 11DEEA: addss xmm2, dword ptr [ebx + 0xab4] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0xAB4u), 0);
    /* 11DEF2: movss dword ptr [ebx + 0xab4], xmm2 */
    U32((ebx + 0xAB4u), 0) = xm2.u[0];
    /* 11DEFA: mov al, byte ptr [ebx + 0x1169] */
    SET_LO8(eax, U8((ebx + 0x1169u), 0));
    /* 11DF00: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11DF02: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11DF04: jle 0x11f0e1 */
    if (CC_LE(fl)) goto L_11F0E1;
    /* 11DF0A: movss xmm1, dword ptr [0x3b1b7c] */
    xm1.u[0] = U32(0x003B1B7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DF12: lea eax, [ebx + 0x874] */
    eax = (ebx + 0x874u);
    /* 11DF18: jmp 0x11df20 */
    goto L_11DF20;
L_11DF20: ;
    /* 11DF20: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DF24: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 11DF28: mulss xmm2, dword ptr [ebp + 0xc] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xCu), 0);
    /* 11DF2D: addss xmm2, dword ptr [eax + 8] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x8u), 0);
    /* 11DF32: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 11DF37: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 11DF3B: movsx edx, byte ptr [ebx + 0x1169] */
    edx = SX8(U8((ebx + 0x1169u), 0));
    /* 11DF42: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11DF43: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11DF48: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11DF4A: jl 0x11df20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11DF20; }
    /* 11DF4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11DF4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11DF4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11DF4F: mov esp, ebp */
    esp = ebp;
    /* 11DF51: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11DF52: ret 8 */
    goto Lret;
L_11DF55: ;
    /* 11DF55: mov al, byte ptr [ebx + 0x1446] */
    SET_LO8(eax, U8((ebx + 0x1446u), 0));
    /* 11DF5B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11DF5D: jne 0x11df8f */
    if (CC_NE(fl)) goto L_11DF8F;
    /* 11DF5F: movss xmm1, dword ptr [ebx + 0x13ac] */
    xm1.u[0] = U32((ebx + 0x13ACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DF67: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 11DF6A: ja 0x11df75 */
    if (CC_A(fl)) goto L_11DF75;
    /* 11DF6C: cmp dword ptr [ebx + 0x14c8], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x14C8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11DF73: jne 0x11df8f */
    if (CC_NE(fl)) goto L_11DF8F;
L_11DF75: ;
    /* 11DF75: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 11DF78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11DF79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11DF7A: call 0x11cbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011CBC0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 11DF7F: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 11DF82: movaps xmm4, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm4, (esp + 0x170u));
    /* 11DF8A: jmp 0x11f055 */
    goto L_11F055;
L_11DF8F: ;
    /* 11DF8F: movss xmm2, dword ptr [ebx + 0x1520] */
    xm2.u[0] = U32((ebx + 0x1520u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DF97: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DF9F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 11DFA3: addss xmm2, dword ptr [ebx + 0x9f4] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0x9F4u), 0);
    /* 11DFAB: movss dword ptr [ebx + 0x9f4], xmm2 */
    U32((ebx + 0x9F4u), 0) = xm2.u[0];
    /* 11DFB3: movss xmm2, dword ptr [ebx + 0x1520] */
    xm2.u[0] = U32((ebx + 0x1520u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11DFBB: movaps xmm3, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm3, (esp + 0x170u));
    /* 11DFC3: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 11DFC7: addss xmm2, dword ptr [ebx + 0xab4] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0xAB4u), 0);
    /* 11DFCF: movss dword ptr [ebx + 0xab4], xmm2 */
    U32((ebx + 0xAB4u), 0) = xm2.u[0];
    /* 11DFD7: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11DFDD: movss xmm1, dword ptr [ebx + 0x1368] */
    xm1.u[0] = U32((ebx + 0x1368u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11DFE5: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
    /* 11DFE8: mov edx, ecx */
    edx = ecx;
    /* 11DFEA: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 11DFEC: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 11DFF0: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 11DFF3: mov dword ptr [esp + 0x74], eax */
    P_U32((esp + 0x74u), 0) = (uint32_t)(eax);
    /* 11DFF7: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 11DFFA: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 11DFFD: mov dword ptr [esp + 0x78], eax */
    P_U32((esp + 0x78u), 0) = (uint32_t)(eax);
    /* 11E001: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 11E005: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 11E00B: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E00F: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11E015: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E018: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 11E01C: movaps xmm2, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm2, (esp + 0x70u));
    /* 11E021: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11E025: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 11E028: addps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    xm3.f[1] = xm3.f[1] + xm2.f[1];
    xm3.f[2] = xm3.f[2] + xm2.f[2];
    xm3.f[3] = xm3.f[3] + xm2.f[3];
    /* 11E02B: movaps xmmword ptr [esp + 0x60], xmm3 */
    lf_store_ps_p((esp + 0x60u), &xm3);
    /* 11E030: je 0x11e04a */
    if (CC_E(fl)) goto L_11E04A;
    /* 11E032: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11E034: je 0x11e04a */
    if (CC_E(fl)) goto L_11E04A;
    /* 11E036: movss xmm1, dword ptr [ebx + 0x1400] */
    xm1.u[0] = U32((ebx + 0x1400u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E03E: comiss xmm1, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm1.f[0], F32(0x003A6D84u, 0));
    /* 11E045: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 11E048: jbe 0x11e04d */
    if (CC_BE(fl)) goto L_11E04D;
L_11E04A: ;
    /* 11E04A: movaps xmm2, xmm0 */
    xm2 = xm0;
L_11E04D: ;
    /* 11E04D: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E050: movss xmm1, dword ptr [ebx + 0x13cc] */
    xm1.u[0] = U32((ebx + 0x13CCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E058: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 11E05C: movss xmm2, dword ptr [ebx + 0x138c] */
    xm2.u[0] = U32((ebx + 0x138Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11E064: mulss xmm2, dword ptr [ebx + 0x1404] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0x1404u), 0);
    /* 11E06C: mulss xmm2, dword ptr [0x3a39a4] */
    xm2.f[0] = xm2.f[0] * F32(0x003A39A4u, 0);
    /* 11E074: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 11E078: movss xmm2, dword ptr [ebx + 0xbc] */
    xm2.u[0] = U32((ebx + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11E080: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 11E084: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 11E088: mulss xmm1, dword ptr [0x3b214c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B214Cu, 0);
    /* 11E090: je 0x11e096 */
    if (CC_E(fl)) goto L_11E096;
    /* 11E092: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11E094: jne 0x11e0c5 */
    if (CC_NE(fl)) goto L_11E0C5;
L_11E096: ;
    /* 11E096: movss xmm2, dword ptr [0x3b1b10] */
    xm2.u[0] = U32(0x003B1B10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11E09E: comiss xmm2, dword ptr [ebx + 0x142c] */
    lf_comiss(&fl, xm2.f[0], F32((ebx + 0x142Cu), 0));
    /* 11E0A5: jbe 0x11e0aa */
    if (CC_BE(fl)) goto L_11E0AA;
    /* 11E0A7: movaps xmm1, xmm0 */
    xm1 = xm0;
L_11E0AA: ;
    /* 11E0AA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11E0AC: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 11E0AF: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 11E0B3: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 11E0B6: mov dword ptr [esp + 0x64], eax */
    P_U32((esp + 0x64u), 0) = (uint32_t)(eax);
    /* 11E0BA: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 11E0BD: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 11E0C1: mov dword ptr [esp + 0x6c], eax */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(eax);
L_11E0C5: ;
    /* 11E0C5: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 11E0CB: movaps xmm1, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm1, (ebx + 0xC0u));
    /* 11E0D2: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 11E0D6: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E0DA: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 11E0DE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E0E2: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11E0E5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E0E6: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 11E0ED: mov esi, ebx */
    esi = ebx;
    /* 11E0EF: movaps xmmword ptr [esp + 0x94], xmm1 */
    lf_store_ps_p((esp + 0x94u), &xm1);
    /* 11E0F7: call 0x106880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106880)(esi, eax, P_U32(esp, 0));
    esp += 4;
    /* 11E0FC: movaps xmm0, xmmword ptr [esp + 0x160] */
    lf_load_ps_p(&xm0, (esp + 0x160u));
    /* 11E104: movaps xmmword ptr [ebx + 0x14e0], xmm0 */
    lf_store_ps((ebx + 0x14E0u), &xm0);
    /* 11E10B: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 11E113: lea esi, [ebx + 0x14e0] */
    esi = (ebx + 0x14E0u);
    /* 11E119: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 11E11D: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 11E125: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 11E129: movaps xmm0, xmmword ptr [esp + 0x190] */
    lf_load_ps_p(&xm0, (esp + 0x190u));
    /* 11E131: lea eax, [esp + 0x2c0] */
    eax = (esp + 0x2C0u);
    /* 11E138: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E139: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 11E13D: movss xmm0, dword ptr [ebx + 0x1164] */
    xm0.u[0] = U32((ebx + 0x1164u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E145: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 11E14C: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 11E151: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11E154: movaps xmmword ptr [esp + 0x124], xmm0 */
    lf_store_ps_p((esp + 0x124u), &xm0);
    /* 11E15C: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 11E160: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E163: movaps xmmword ptr [esp + 0x130], xmm0 */
    lf_store_ps_p((esp + 0x130u), &xm0);
    /* 11E16B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 11E16F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E170: lea ecx, [esp + 0x2c4] */
    ecx = (esp + 0x2C4u);
    /* 11E177: movaps xmmword ptr [esp + 0x144], xmm0 */
    lf_store_ps_p((esp + 0x144u), &xm0);
    /* 11E17F: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 11E183: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E184: lea ecx, [esp + 0x128] */
    ecx = (esp + 0x128u);
    /* 11E18B: movaps xmmword ptr [esp + 0x158], xmm0 */
    lf_store_ps_p((esp + 0x158u), &xm0);
    /* 11E193: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11E198: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11E19B: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 11E19E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 11E1A2: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 11E1A6: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 11E1AA: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 11E1AE: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 11E1B2: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 11E1B6: movaps xmm0, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm0, (ebx + 0x100u));
    /* 11E1BD: lea edx, [ebx + 0xcc8] */
    edx = (ebx + 0xCC8u);
    /* 11E1C3: lea edi, [ebx + 0x874] */
    edi = (ebx + 0x874u);
    /* 11E1C9: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 11E1D1: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 11E1D5: movaps xmmword ptr [esp + 0x1b0], xmm0 */
    lf_store_ps_p((esp + 0x1B0u), &xm0);
    /* 11E1DD: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 11E1E1: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 11E1E5: jmp 0x11e1f0 */
    goto L_11E1F0;
L_11E1F0: ;
    /* 11E1F0: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E1F8: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* 11E200: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 11E204: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11E206: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11E20C: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 11E210: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 11E216: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 11E21A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E21B: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 11E220: movss xmm0, dword ptr [edi + 0x20] */
    xm0.u[0] = U32((edi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E225: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E226: lea eax, [esp + 0x2a8] */
    eax = (esp + 0x2A8u);
    /* 11E22D: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 11E233: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 11E238: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11E23B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E23E: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 11E242: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E243: lea eax, [esp + 0x2b4] */
    eax = (esp + 0x2B4u);
    /* 11E24A: mov ecx, ebx */
    ecx = ebx;
    /* 11E24C: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* 11E251: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 11E256: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E259: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 11E25C: jge 0x11e276 */
    if (CC_GE(fl)) goto L_11E276;
    /* 11E25E: movaps xmm0, xmmword ptr [ebx + 0x1500] */
    lf_load_ps(&xm0, (ebx + 0x1500u));
    /* 11E265: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 11E26D: movaps xmm0, xmmword ptr [ebx + 0x14e0] */
    lf_load_ps(&xm0, (ebx + 0x14E0u));
    /* 11E274: jmp 0x11e28e */
    goto L_11E28E;
L_11E276: ;
    /* 11E276: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 11E27E: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 11E286: movaps xmm0, xmmword ptr [esp + 0x160] */
    lf_load_ps_p(&xm0, (esp + 0x160u));
L_11E28E: ;
    /* 11E28E: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E291: movss xmm5, dword ptr [edi + 8] */
    xm5.u[0] = U32((edi + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11E296: mulss xmm5, dword ptr [edi - 4] */
    xm5.f[0] = xm5.f[0] * F32((edi + 0xFFFFFFFCu), 0);
    /* 11E29B: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 11E2A0: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 11E2A5: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 11E2A8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11E2AB: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11E2AF: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11E2B3: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11E2B6: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11E2BA: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11E2BE: lea edx, [esp + 0x100] */
    edx = (esp + 0x100u);
    /* 11E2C5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11E2C9: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 11E2D1: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 11E2D4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11E2D7: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11E2DB: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11E2DE: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11E2E2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11E2E6: lea eax, [esp + 0xfc] */
    eax = (esp + 0xFCu);
    /* 11E2ED: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11E2F1: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 11E2F5: movss xmm3, dword ptr [esp + 0xfc] */
    xm3.u[0] = P_U32((esp + 0xFCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11E2FE: jge 0x11e30d */
    if (CC_GE(fl)) goto L_11E30D;
    /* 11E300: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 11E303: divss xmm0, dword ptr [edi - 4] */
    xm0.f[0] = xm0.f[0] / F32((edi + 0xFFFFFFFCu), 0);
    /* 11E308: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
L_11E30D: ;
    /* 11E30D: movss xmm4, dword ptr [esp + 0x100] */
    xm4.u[0] = P_U32((esp + 0x100u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11E316: subss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] - xm5.f[0];
    /* 11E31A: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 11E31D: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 11E320: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 11E324: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 11E328: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11E32C: movss dword ptr [esp + 0xf8], xmm0 */
    P_U32((esp + 0xF8u), 0) = xm0.u[0];
    /* 11E335: sqrtss xmm0, dword ptr [esp + 0xf8] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xF8u), 0));
    /* 11E33E: movss dword ptr [esp + 0x108], xmm0 */
    P_U32((esp + 0x108u), 0) = xm0.u[0];
    /* 11E347: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11E34A: movss xmm1, dword ptr [esp + 0x108] */
    xm1.u[0] = P_U32((esp + 0x108u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E353: ucomiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 11E356: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 11E357: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 11E35A: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 11E360: jp 0x11e36a */
    if (CC_P(fl)) goto L_11E36A;
    /* 11E362: movss xmm5, dword ptr [0x3b1fbc] */
    xm5.u[0] = U32(0x003B1FBCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_11E36A: ;
    /* 11E36A: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11E36D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 11E36E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 11E371: jp 0x11e381 */
    if (CC_P(fl)) goto L_11E381;
    /* 11E373: movss xmm0, dword ptr [0x39ae8c] */
    xm0.u[0] = U32(0x0039AE8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E37B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
L_11E381: ;
    /* 11E381: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E384: jge 0x11e3b8 */
    if (CC_GE(fl)) goto L_11E3B8;
    /* 11E386: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11E38E: subss xmm2, dword ptr [ebx + 0x1400] */
    xm2.f[0] = xm2.f[0] - F32((ebx + 0x1400u), 0);
    /* 11E396: mulss xmm2, dword ptr [0x3a3110] */
    xm2.f[0] = xm2.f[0] * F32(0x003A3110u, 0);
    /* 11E39E: movss xmm1, dword ptr [0x3b1ba8] */
    xm1.u[0] = U32(0x003B1BA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E3A6: addss xmm2, dword ptr [0x3b1fb8] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1FB8u, 0);
    /* 11E3AE: movss xmm6, dword ptr [0x3b1fb4] */
    xm6.u[0] = U32(0x003B1FB4u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11E3B6: jmp 0x11e41c */
    goto L_11E41C;
L_11E3B8: ;
    /* 11E3B8: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11E3C0: movss xmm2, dword ptr [ebx + 0xbc] */
    xm2.u[0] = U32((ebx + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11E3C8: mulss xmm2, dword ptr [0x3b1e38] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1E38u, 0);
    /* 11E3D0: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11E3D8: comiss xmm7, xmm2 */
    lf_comiss(&fl, xm7.f[0], xm2.f[0]);
    /* 11E3DB: movss xmm1, dword ptr [0x3b1b4c] */
    xm1.u[0] = U32(0x003B1B4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E3E3: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 11E3E6: subss xmm0, dword ptr [ebx + 0x1400] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1400u), 0);
    /* 11E3EE: mulss xmm0, dword ptr [0x3b1ac8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AC8u, 0);
    /* 11E3F6: addss xmm0, dword ptr [0x3b1be4] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1BE4u, 0);
    /* 11E3FE: jbe 0x11e405 */
    if (CC_BE(fl)) goto L_11E405;
    /* 11E400: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 11E403: jmp 0x11e40d */
    goto L_11E40D;
L_11E405: ;
    /* 11E405: comiss xmm2, xmm6 */
    lf_comiss(&fl, xm2.f[0], xm6.f[0]);
    /* 11E408: jbe 0x11e40d */
    if (CC_BE(fl)) goto L_11E40D;
    /* 11E40A: movaps xmm2, xmm6 */
    xm2 = xm6;
L_11E40D: ;
    /* 11E40D: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 11E410: mulss xmm6, dword ptr [0x3b1fb0] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1FB0u, 0);
    /* 11E418: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
L_11E41C: ;
    /* 11E41C: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 11E41F: mulss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2Cu), 0);
    /* 11E425: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 11E429: mulss xmm1, dword ptr [esp + 0x5c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x5Cu), 0);
    /* 11E42F: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11E433: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 11E439: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 11E43D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11E43F: fstp dword ptr [esp + 0x28] */
    P_U32((esp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11E443: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E449: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E451: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11E454: jbe 0x11e459 */
    if (CC_BE(fl)) goto L_11E459;
    /* 11E456: movaps xmm1, xmm0 */
    xm1 = xm0;
L_11E459: ;
    /* 11E459: movss xmm7, dword ptr [0x3b1aa8] */
    xm7.u[0] = U32(0x003B1AA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11E461: mulss xmm1, dword ptr [0x3a59c0] */
    xm1.f[0] = xm1.f[0] * F32(0x003A59C0u, 0);
    /* 11E469: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 11E46C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11E470: movss dword ptr [esp + 0xb4], xmm0 */
    P_U32((esp + 0xB4u), 0) = xm0.u[0];
    /* 11E479: fld dword ptr [esp + 0xb4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xB4u), 0)));
    /* 11E480: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 11E482: fstp dword ptr [esp + 0xb8] */
    P_U32((esp + 0xB8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11E489: mov al, byte ptr [ebx + 0x1446] */
    SET_LO8(eax, U8((ebx + 0x1446u), 0));
    /* 11E48F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E491: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11E494: subss xmm0, dword ptr [0x3b1fa8] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1FA8u, 0);
    /* 11E49C: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 11E4A0: mulss xmm1, dword ptr [0x39b6b4] */
    xm1.f[0] = xm1.f[0] * F32(0x0039B6B4u, 0);
    /* 11E4A8: movss xmm7, dword ptr [0x39b6ac] */
    xm7.u[0] = U32(0x0039B6ACu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11E4B0: subss xmm7, dword ptr [esp + 0xb8] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0xB8u), 0);
    /* 11E4B9: divss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] / xm5.f[0];
    /* 11E4BD: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 11E4C0: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 11E4C4: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 11E4C8: movss xmm2, dword ptr [esp + 0x2c] */
    xm2.u[0] = P_U32((esp + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11E4CE: mulss xmm1, dword ptr [esp + 0x5c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x5Cu), 0);
    /* 11E4D4: mulss xmm1, dword ptr [0x5a8404] */
    xm1.f[0] = xm1.f[0] * F32(0x005A8404u, 0);
    /* 11E4DC: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 11E4E0: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11E4E4: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 11E4EC: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 11E4F0: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E4F8: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 11E4FC: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 11E500: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 11E504: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 11E508: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 11E50E: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 11E514: je 0x11e62c */
    if (CC_E(fl)) goto L_11E62C;
    /* 11E51A: comiss xmm3, xmm5 */
    lf_comiss(&fl, xm3.f[0], xm5.f[0]);
    /* 11E51D: jbe 0x11e62c */
    if (CC_BE(fl)) goto L_11E62C;
    /* 11E523: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 11E528: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E52A: je 0x11e554 */
    if (CC_E(fl)) goto L_11E554;
    /* 11E52C: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 11E532: mov eax, dword ptr [ecx + 0x1b8] */
    eax = U32((ecx + 0x1B8u), 0);
    /* 11E538: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11E53A: je 0x11e554 */
    if (CC_E(fl)) goto L_11E554;
    /* 11E53C: cmp eax, 0x4d53bc */
    (void)lf_sub(&fl, eax, 0x4D53BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 11E541: je 0x11e54a */
    if (CC_E(fl)) goto L_11E54A;
    /* 11E543: cmp eax, 0x4d5430 */
    (void)lf_sub(&fl, eax, 0x4D5430u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E548: jne 0x11e554 */
    if (CC_NE(fl)) goto L_11E554;
L_11E54A: ;
    /* 11E54A: mulss xmm3, dword ptr [0x3b1a50] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A50u, 0);
    /* 11E552: jmp 0x11e55c */
    goto L_11E55C;
L_11E554: ;
    /* 11E554: mulss xmm3, dword ptr [0x3b1a70] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A70u, 0);
L_11E55C: ;
    /* 11E55C: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 11E562: mov eax, dword ptr [edx + 0x1974] */
    eax = U32((edx + 0x1974u), 0);
    /* 11E568: mov ecx, dword ptr [edx + 0x1970] */
    ecx = U32((edx + 0x1970u), 0);
    /* 11E56E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E56F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E570: lea eax, [esp + 0x1a8] */
    eax = (esp + 0x1A8u);
    /* 11E577: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 11E57D: call 0x1af0d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF0D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 11E582: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E585: mov edi, 0x3ad018 */
    edi = 0x3AD018u;
    /* 11E58A: lea esi, [esp + 0x1a0] */
    esi = (esp + 0x1A0u);
    /* 11E591: mov ecx, 9 */
    ecx = 0x9u;
    /* 11E596: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11E598: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 11E59A: je 0x11e5b3 */
    if (CC_E(fl)) goto L_11E5B3;
    /* 11E59C: mov edi, 0x3ad00c */
    edi = 0x3AD00Cu;
    /* 11E5A1: lea esi, [esp + 0x1a0] */
    esi = (esp + 0x1A0u);
    /* 11E5A8: mov ecx, 0xa */
    ecx = 0xAu;
    /* 11E5AD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11E5AF: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 11E5B1: jne 0x11e615 */
    if (CC_NE(fl)) goto L_11E615;
L_11E5B3: ;
    /* 11E5B3: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 11E5B9: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E5C1: subss xmm0, dword ptr [ecx + 0x1350] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x1350u), 0);
    /* 11E5C9: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E5D1: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11E5D4: jbe 0x11e615 */
    if (CC_BE(fl)) goto L_11E615;
    /* 11E5D6: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11E5DC: lea edi, [eax + 0x10] */
    edi = (eax + 0x10u);
    /* 11E5DF: lea esi, [ebx + 0xe0] */
    esi = (ebx + 0xE0u);
    /* 11E5E5: mov eax, esi */
    eax = esi;
    /* 11E5E7: mov ecx, edi */
    ecx = edi;
    /* 11E5E9: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 11E5EE: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 11E5F1: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 11E5FA: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 11E601: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E605: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E609: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11E60C: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 11E60F: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 11E612: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
L_11E615: ;
    /* 11E615: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11E61B: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11E621: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 11E624: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 11E628: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
L_11E62C: ;
    /* 11E62C: mulss xmm3, dword ptr [edi - 4] */
    xm3.f[0] = xm3.f[0] * F32((edi + 0xFFFFFFFCu), 0);
    /* 11E631: movaps xmm6, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm6, (esp + 0x70u));
    /* 11E636: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 11E639: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 11E63D: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 11E641: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 11E645: mulss xmm0, dword ptr [0x3b1b7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B7Cu, 0);
    /* 11E64D: mulss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xCu), 0);
    /* 11E652: addss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x8u), 0);
    /* 11E657: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
    /* 11E65C: movss dword ptr [edi], xmm5 */
    U32((edi), 0) = xm5.u[0];
    /* 11E660: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11E666: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E669: je 0x11e755 */
    if (CC_E(fl)) goto L_11E755;
    /* 11E66F: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E672: je 0x11e755 */
    if (CC_E(fl)) goto L_11E755;
    /* 11E678: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E67B: lea eax, [esp + 0xe8] */
    eax = (esp + 0xE8u);
    /* 11E682: movss dword ptr [esp + 0xe8], xmm4 */
    P_U32((esp + 0xE8u), 0) = xm4.u[0];
    /* 11E68B: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E68F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E693: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 11E696: movaps xmmword ptr [esp + 0x90], xmm6 */
    lf_store_ps_p((esp + 0x90u), &xm6);
    /* 11E69E: movss dword ptr [esp + 0x60], xmm5 */
    P_U32((esp + 0x60u), 0) = xm5.u[0];
    /* 11E6A4: movss dword ptr [esp + 0x64], xmm5 */
    P_U32((esp + 0x64u), 0) = xm5.u[0];
    /* 11E6AA: movss dword ptr [esp + 0x68], xmm5 */
    P_U32((esp + 0x68u), 0) = xm5.u[0];
    /* 11E6B0: jge 0x11e6f3 */
    if (CC_GE(fl)) goto L_11E6F3;
    /* 11E6B2: mov al, byte ptr [ebx + 0x8d3] */
    SET_LO8(eax, U8((ebx + 0x8D3u), 0));
    /* 11E6B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E6BA: jne 0x11e6c6 */
    if (CC_NE(fl)) goto L_11E6C6;
    /* 11E6BC: mov al, byte ptr [ebx + 0x993] */
    SET_LO8(eax, U8((ebx + 0x993u), 0));
    /* 11E6C2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E6C4: je 0x11e727 */
    if (CC_E(fl)) goto L_11E727;
L_11E6C6: ;
    /* 11E6C6: movss xmm0, dword ptr [ebx + 0x1370] */
    xm0.u[0] = U32((ebx + 0x1370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E6CE: movss dword ptr [esp + 0xf0], xmm0 */
    P_U32((esp + 0xF0u), 0) = xm0.u[0];
    /* 11E6D7: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 11E6DF: lea ecx, [esp + 0xf0] */
    ecx = (esp + 0xF0u);
    /* 11E6E6: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E6EA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11E6EE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11E6F1: jmp 0x11e72c */
    goto L_11E72C;
L_11E6F3: ;
    /* 11E6F3: mov al, byte ptr [edi + 0x5f] */
    SET_LO8(eax, U8((edi + 0x5Fu), 0));
    /* 11E6F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E6F8: je 0x11e727 */
    if (CC_E(fl)) goto L_11E727;
    /* 11E6FA: movss xmm0, dword ptr [ebx + 0x1370] */
    xm0.u[0] = U32((ebx + 0x1370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E702: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* 11E70B: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 11E713: lea edx, [esp + 0xbc] */
    edx = (esp + 0xBCu);
    /* 11E71A: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E71E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11E722: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11E725: jmp 0x11e72c */
    goto L_11E72C;
L_11E727: ;
    /* 11E727: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
L_11E72C: ;
    /* 11E72C: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 11E731: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 11E735: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E736: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11E739: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 11E740: mov esi, ebx */
    esi = ebx;
    /* 11E742: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 11E747: call 0x106880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106880)(esi, eax, P_U32(esp, 0));
    esp += 4;
    /* 11E74C: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 11E750: jmp 0x11e95a */
    goto L_11E95A;
L_11E755: ;
    /* 11E755: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 11E758: lea ecx, [esp + 0xf4] */
    ecx = (esp + 0xF4u);
    /* 11E75F: movss dword ptr [esp + 0xf4], xmm4 */
    P_U32((esp + 0xF4u), 0) = xm4.u[0];
    /* 11E768: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E76C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E770: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 11E773: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11E776: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* 11E77D: mulps xmm0, xmmword ptr [esp + 0x180] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x180u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 11E785: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11E788: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11E78C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11E790: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11E793: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11E797: movss xmm1, dword ptr [ebx + 0x1440] */
    xm1.u[0] = U32((ebx + 0x1440u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E79F: mulss xmm1, dword ptr [0x3872b4] */
    xm1.f[0] = xm1.f[0] * F32(0x003872B4u, 0);
    /* 11E7A7: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11E7AB: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11E7B3: lea edx, [esp + 0xdc] */
    edx = (esp + 0xDCu);
    /* 11E7BA: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11E7BE: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 11E7C1: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11E7C5: movss xmm1, dword ptr [esp + 0xdc] */
    xm1.u[0] = P_U32((esp + 0xDCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E7CE: mulss xmm1, dword ptr [0x3b2148] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2148u, 0);
    /* 11E7D6: addss xmm1, dword ptr [0x3b1b70] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1B70u, 0);
    /* 11E7DE: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 11E7E2: jbe 0x11e7e9 */
    if (CC_BE(fl)) goto L_11E7E9;
    /* 11E7E4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11E7E7: jmp 0x11e7f0 */
    goto L_11E7F0;
L_11E7E9: ;
    /* 11E7E9: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 11E7EC: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
L_11E7F0: ;
    /* 11E7F0: comiss xmm3, dword ptr [ebx + 0x142c] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0x142Cu), 0));
    /* 11E7F7: jbe 0x11e801 */
    if (CC_BE(fl)) goto L_11E801;
    /* 11E7F9: mulss xmm1, dword ptr [ebx + 0x142c] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x142Cu), 0);
L_11E801: ;
    /* 11E801: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E804: subss xmm3, dword ptr [ebx + 0x1440] */
    xm3.f[0] = xm3.f[0] - F32((ebx + 0x1440u), 0);
    /* 11E80C: mulss xmm1, dword ptr [ebx + 0x1440] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x1440u), 0);
    /* 11E814: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 11E81B: movss dword ptr [esp + 0xb0], xmm3 */
    P_U32((esp + 0xB0u), 0) = xm3.u[0];
    /* 11E824: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E828: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E82C: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11E82F: lea ecx, [esp + 0xe4] */
    ecx = (esp + 0xE4u);
    /* 11E836: movss dword ptr [esp + 0xe4], xmm1 */
    P_U32((esp + 0xE4u), 0) = xm1.u[0];
    /* 11E83F: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E843: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E847: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 11E84A: addps xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    xm6.f[1] = xm6.f[1] + xm2.f[1];
    xm6.f[2] = xm6.f[2] + xm2.f[2];
    xm6.f[3] = xm6.f[3] + xm2.f[3];
    /* 11E84D: movaps xmmword ptr [esp + 0x90], xmm6 */
    lf_store_ps_p((esp + 0x90u), &xm6);
    /* 11E855: movss dword ptr [esp + 0x60], xmm5 */
    P_U32((esp + 0x60u), 0) = xm5.u[0];
    /* 11E85B: movss dword ptr [esp + 0x64], xmm5 */
    P_U32((esp + 0x64u), 0) = xm5.u[0];
    /* 11E861: movss dword ptr [esp + 0x68], xmm5 */
    P_U32((esp + 0x68u), 0) = xm5.u[0];
    /* 11E867: jge 0x11e8be */
    if (CC_GE(fl)) goto L_11E8BE;
    /* 11E869: mov al, byte ptr [ebx + 0x8d3] */
    SET_LO8(eax, U8((ebx + 0x8D3u), 0));
    /* 11E86F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E871: jne 0x11e881 */
    if (CC_NE(fl)) goto L_11E881;
    /* 11E873: mov al, byte ptr [ebx + 0x993] */
    SET_LO8(eax, U8((ebx + 0x993u), 0));
    /* 11E879: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E87B: je 0x11e902 */
    if (CC_E(fl)) goto L_11E902;
L_11E881: ;
    /* 11E881: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 11E885: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E887: je 0x11e902 */
    if (CC_E(fl)) goto L_11E902;
    /* 11E889: mov al, byte ptr [esp + 0x1a] */
    SET_LO8(eax, P_U8((esp + 0x1Au), 0));
    /* 11E88D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E88F: je 0x11e902 */
    if (CC_E(fl)) goto L_11E902;
    /* 11E891: movss xmm0, dword ptr [ebx + 0x1374] */
    xm0.u[0] = U32((ebx + 0x1374u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E899: movss dword ptr [esp + 0x104], xmm0 */
    P_U32((esp + 0x104u), 0) = xm0.u[0];
    /* 11E8A2: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 11E8AA: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* 11E8B1: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E8B5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11E8B9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11E8BC: jmp 0x11e907 */
    goto L_11E907;
L_11E8BE: ;
    /* 11E8BE: mov al, byte ptr [edi + 0x5f] */
    SET_LO8(eax, U8((edi + 0x5Fu), 0));
    /* 11E8C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E8C3: je 0x11e902 */
    if (CC_E(fl)) goto L_11E902;
    /* 11E8C5: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 11E8C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E8CB: je 0x11e902 */
    if (CC_E(fl)) goto L_11E902;
    /* 11E8CD: mov al, byte ptr [esp + 0x1a] */
    SET_LO8(eax, P_U8((esp + 0x1Au), 0));
    /* 11E8D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E8D3: je 0x11e902 */
    if (CC_E(fl)) goto L_11E902;
    /* 11E8D5: movss xmm0, dword ptr [ebx + 0x1374] */
    xm0.u[0] = U32((ebx + 0x1374u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E8DD: movss dword ptr [esp + 0xec], xmm0 */
    P_U32((esp + 0xECu), 0) = xm0.u[0];
    /* 11E8E6: movaps xmm0, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm0, (esp + 0x170u));
    /* 11E8EE: lea eax, [esp + 0xec] */
    eax = (esp + 0xECu);
    /* 11E8F5: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11E8F9: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11E8FD: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11E900: jmp 0x11e907 */
    goto L_11E907;
L_11E902: ;
    /* 11E902: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
L_11E907: ;
    /* 11E907: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 11E90C: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 11E913: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E914: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11E917: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 11E91B: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 11E920: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 11E927: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E928: lea eax, [esp + 0x1d8] */
    eax = (esp + 0x1D8u);
    /* 11E92F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11E930: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 11E933: mov eax, ebx */
    eax = ebx;
    /* 11E935: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 11E93C: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11E941: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 11E948: movaps xmm0, xmmword ptr [esp + 0x1d0] */
    lf_load_ps_p(&xm0, (esp + 0x1D0u));
    /* 11E950: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 11E953: movaps xmmword ptr [ebx + 0x100], xmm1 */
    lf_store_ps((ebx + 0x100u), &xm1);
L_11E95A: ;
    /* 11E95A: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 11E962: addps xmm0, xmmword ptr [esp + 0x90] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x90u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 11E96A: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 11E970: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* 11E978: movaps xmm2, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm2, (esp + 0x170u));
    /* 11E980: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 11E988: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E98E: movss dword ptr [esp + 0x10c], xmm0 */
    P_U32((esp + 0x10Cu), 0) = xm0.u[0];
    /* 11E997: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11E99A: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 11E99C: lea ecx, [esp + 0x10c] */
    ecx = (esp + 0x10Cu);
    /* 11E9A3: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E9A7: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 11E9AA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E9AE: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11E9B1: movss xmm0, dword ptr [ebx + 0x136c] */
    xm0.u[0] = U32((ebx + 0x136Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E9B9: mov dword ptr [esp + 0xa0], eax */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(eax);
    /* 11E9C0: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 11E9C3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11E9C9: mov dword ptr [esp + 0xa4], ecx */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(ecx);
    /* 11E9D0: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 11E9D3: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 11E9D7: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11E9DB: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11E9DF: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11E9E2: mov dword ptr [esp + 0xa8], eax */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(eax);
    /* 11E9E9: mov al, byte ptr [ebx + 0x1446] */
    SET_LO8(eax, U8((ebx + 0x1446u), 0));
    /* 11E9EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11E9F1: mov dword ptr [esp + 0xac], ecx */
    P_U32((esp + 0xACu), 0) = (uint32_t)(ecx);
    /* 11E9F8: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 11EA00: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 11EA03: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 11EA08: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 11EA0F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11EA12: movaps xmmword ptr [esp + 0x90], xmm1 */
    lf_store_ps_p((esp + 0x90u), &xm1);
    /* 11EA1A: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 11EA21: jne 0x11ea58 */
    if (CC_NE(fl)) goto L_11EA58;
    /* 11EA23: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 11EA2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11EA2B: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 11EA2F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11EA30: lea edx, [esp + 0x1c8] */
    edx = (esp + 0x1C8u);
    /* 11EA37: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11EA38: mov eax, ebx */
    eax = ebx;
    /* 11EA3A: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 11EA3F: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 11EA46: movaps xmm0, xmmword ptr [esp + 0x1c0] */
    lf_load_ps_p(&xm0, (esp + 0x1C0u));
    /* 11EA4E: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 11EA51: movaps xmmword ptr [ebx + 0x100], xmm1 */
    lf_store_ps((ebx + 0x100u), &xm1);
L_11EA58: ;
    /* 11EA58: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 11EA5C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11EA5D: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EA60: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EA66: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EA69: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 11EA6D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 11EA71: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 11EA75: jl 0x11e1f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11E1F0; }
    /* 11EA7B: cmp byte ptr [ebx + 0x1169], 4 */
    (void)lf_sub(&fl, U8((ebx + 0x1169u), 0), 0x4u, 0xFFu, 0x80u);
    /* 11EA82: jle 0x11ea9c */
    if (CC_LE(fl)) goto L_11EA9C;
    /* 11EA84: mov eax, dword ptr [ebx + 0x9fc] */
    eax = U32((ebx + 0x9FCu), 0);
    /* 11EA8A: mov ecx, dword ptr [ebx + 0xabc] */
    ecx = U32((ebx + 0xABCu), 0);
    /* 11EA90: mov dword ptr [ebx + 0xb7c], eax */
    U32((ebx + 0xB7Cu), 0) = (uint32_t)(eax);
    /* 11EA96: mov dword ptr [ebx + 0xc3c], ecx */
    U32((ebx + 0xC3Cu), 0) = (uint32_t)(ecx);
L_11EA9C: ;
    /* 11EA9C: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* 11EAA3: mulps xmm0, xmmword ptr [esp + 0x160] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x160u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 11EAAB: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11EAB1: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EAB4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11EAB7: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11EABB: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11EABE: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11EAC2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11EAC6: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 11EACA: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11EACE: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11EAD2: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EAD8: je 0x11eadf */
    if (CC_E(fl)) goto L_11EADF;
    /* 11EADA: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EADD: jne 0x11eb3d */
    if (CC_NE(fl)) goto L_11EB3D;
L_11EADF: ;
    /* 11EADF: movss xmm2, dword ptr [ebx + 0x142c] */
    xm2.u[0] = U32((ebx + 0x142Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EAE7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EAEF: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 11EAF2: jbe 0x11eb45 */
    if (CC_BE(fl)) goto L_11EB45;
    /* 11EAF4: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EAF7: jne 0x11eb13 */
    if (CC_NE(fl)) goto L_11EB13;
    /* 11EAF9: comiss xmm1, dword ptr [0x3b1ed4] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1ED4u, 0));
    /* 11EB00: jb 0x11eb45 */
    if (CC_B(fl)) goto L_11EB45;
    /* 11EB02: movss xmm1, dword ptr [ebx + 0x1408] */
    xm1.u[0] = U32((ebx + 0x1408u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EB0A: comiss xmm1, dword ptr [0x3b2144] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B2144u, 0));
    /* 11EB11: jmp 0x11eb2f */
    goto L_11EB2F;
L_11EB13: ;
    /* 11EB13: movss xmm2, dword ptr [0x3a8298] */
    xm2.u[0] = U32(0x003A8298u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EB1B: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11EB1E: jb 0x11eb45 */
    if (CC_B(fl)) goto L_11EB45;
    /* 11EB20: movss xmm1, dword ptr [0x3b1d0c] */
    xm1.u[0] = U32(0x003B1D0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EB28: comiss xmm1, dword ptr [ebx + 0x1408] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x1408u), 0));
L_11EB2F: ;
    /* 11EB2F: jb 0x11eb45 */
    if (CC_B(fl)) goto L_11EB45;
    /* 11EB31: mov dword ptr [ebx + 0x1524], 0 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x0u);
    /* 11EB3B: jmp 0x11eb45 */
    goto L_11EB45;
L_11EB3D: ;
    /* 11EB3D: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11EB45: ;
    /* 11EB45: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11EB4B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EB4E: je 0x11eb55 */
    if (CC_E(fl)) goto L_11EB55;
    /* 11EB50: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EB53: jne 0x11eb99 */
    if (CC_NE(fl)) goto L_11EB99;
L_11EB55: ;
    /* 11EB55: comiss xmm0, dword ptr [ebx + 0x1400] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1400u), 0));
    /* 11EB5C: jbe 0x11eb99 */
    if (CC_BE(fl)) goto L_11EB99;
    /* 11EB5E: comiss xmm0, dword ptr [ebx + 0x1404] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1404u), 0));
    /* 11EB65: jbe 0x11eb99 */
    if (CC_BE(fl)) goto L_11EB99;
    /* 11EB67: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EB6F: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 11EB72: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 11EB75: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 11EB76: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 11EB79: jp 0x11eb9c */
    if (CC_P(fl)) goto L_11EB9C;
    /* 11EB7B: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EB83: comiss xmm0, dword ptr [esp + 0x8c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8Cu), 0));
    /* 11EB8B: jbe 0x11eb9c */
    if (CC_BE(fl)) goto L_11EB9C;
    /* 11EB8D: mov dword ptr [ebx + 0x1524], 0 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x0u);
    /* 11EB97: jmp 0x11eb9c */
    goto L_11EB9C;
L_11EB99: ;
    /* 11EB99: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
L_11EB9C: ;
    /* 11EB9C: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 11EBA3: movaps xmm6, xmmword ptr [esp + 0x1b0] */
    lf_load_ps_p(&xm6, (esp + 0x1B0u));
    /* 11EBAB: movaps xmm4, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm4, (esp + 0x170u));
    /* 11EBB3: subps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] - xm6.f[0];
    xm1.f[1] = xm1.f[1] - xm6.f[1];
    xm1.f[2] = xm1.f[2] - xm6.f[2];
    xm1.f[3] = xm1.f[3] - xm6.f[3];
    /* 11EBB6: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 11EBB9: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 11EBBC: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11EBBF: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 11EBC3: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 11EBC6: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 11EBCA: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11EBCE: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11EBD2: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11EBD6: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 11EBDA: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EBE0: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11EBE6: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EBE9: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 11EBED: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11EBF3: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EBF7: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 11EBFB: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 11EBFE: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 11EC01: subps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    xm1.f[1] = xm1.f[1] - xm3.f[1];
    xm1.f[2] = xm1.f[2] - xm3.f[2];
    xm1.f[3] = xm1.f[3] - xm3.f[3];
    /* 11EC04: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11EC07: movaps xmm1, xmmword ptr [ebx + 0xe0] */
    lf_load_ps(&xm1, (ebx + 0xE0u));
    /* 11EC0E: mulps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    xm1.f[1] = xm1.f[1] * xm4.f[1];
    xm1.f[2] = xm1.f[2] * xm4.f[2];
    xm1.f[3] = xm1.f[3] * xm4.f[3];
    /* 11EC11: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11EC14: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11EC18: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 11EC1B: shufps xmm7, xmm2, 0x39 */
    lf_shufps(&xm7, &xm2, 0x39);
    /* 11EC1F: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 11EC23: movss xmm2, dword ptr [0x3a59b8] */
    xm2.u[0] = U32(0x003A59B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EC2B: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 11EC2F: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 11EC33: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 11EC37: jne 0x11ed2e */
    if (CC_NE(fl)) goto L_11ED2E;
    /* 11EC3D: movss xmm0, dword ptr [0x3b1e44] */
    xm0.u[0] = U32(0x003B1E44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EC45: comiss xmm0, dword ptr [ebx + 0x1408] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1408u), 0));
    /* 11EC4C: jbe 0x11eca1 */
    if (CC_BE(fl)) goto L_11ECA1;
    /* 11EC4E: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EC56: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11EC5C: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 11EC60: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11EC62: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11EC66: movss xmm1, dword ptr [ebx + 0x1440] */
    xm1.u[0] = U32((ebx + 0x1440u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EC6E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EC76: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 11EC7A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11EC7E: mulss xmm0, dword ptr [ebx + 0x13a4] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x13A4u), 0);
    /* 11EC86: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 11EC8C: mulss xmm0, dword ptr [ebx + 0x1408] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x1408u), 0);
    /* 11EC94: mulss xmm0, dword ptr [0x3b2140] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2140u, 0);
    /* 11EC9C: jmp 0x11ee24 */
    goto L_11EE24;
L_11ECA1: ;
    /* 11ECA1: movss xmm0, dword ptr [ebx + 0x13d0] */
    xm0.u[0] = U32((ebx + 0x13D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ECA9: comiss xmm0, dword ptr [esp + 0x20] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 11ECAE: jbe 0x11ed21 */
    if (CC_BE(fl)) goto L_11ED21;
    /* 11ECB0: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ECB8: comiss xmm0, dword ptr [0x3a6d7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D7Cu, 0));
    /* 11ECBF: jbe 0x11ed0c */
    if (CC_BE(fl)) goto L_11ED0C;
    /* 11ECC1: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11ECC7: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 11ECCB: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11ECCD: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11ECD1: movss xmm1, dword ptr [ebx + 0x1440] */
    xm1.u[0] = U32((ebx + 0x1440u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11ECD9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ECE1: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 11ECE5: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11ECE9: mulss xmm0, dword ptr [ebx + 0x13a4] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x13A4u), 0);
    /* 11ECF1: mulss xmm0, dword ptr [ebx + 0x1408] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x1408u), 0);
    /* 11ECF9: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 11ECFF: mulss xmm0, dword ptr [0x3b213c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B213Cu, 0);
    /* 11ED07: jmp 0x11ee24 */
    goto L_11EE24;
L_11ED0C: ;
    /* 11ED0C: movss xmm0, dword ptr [ebx + 0x1414] */
    xm0.u[0] = U32((ebx + 0x1414u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ED14: mulss xmm0, dword ptr [0x3b1a8c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A8Cu, 0);
    /* 11ED1C: jmp 0x11ee24 */
    goto L_11EE24;
L_11ED21: ;
    /* 11ED21: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ED29: jmp 0x11ee24 */
    goto L_11EE24;
L_11ED2E: ;
    /* 11ED2E: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11ED31: jne 0x11ee24 */
    if (CC_NE(fl)) goto L_11EE24;
    /* 11ED37: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ED3F: comiss xmm0, dword ptr [0x3a6d7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D7Cu, 0));
    /* 11ED46: jbe 0x11ed93 */
    if (CC_BE(fl)) goto L_11ED93;
    /* 11ED48: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11ED4E: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 11ED52: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11ED54: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11ED58: movss xmm1, dword ptr [ebx + 0x1440] */
    xm1.u[0] = U32((ebx + 0x1440u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11ED60: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11ED68: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 11ED6C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11ED70: mulss xmm0, dword ptr [ebx + 0x13a4] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x13A4u), 0);
    /* 11ED78: mulss xmm0, dword ptr [ebx + 0x1408] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x1408u), 0);
    /* 11ED80: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 11ED86: mulss xmm0, dword ptr [0x3b2140] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2140u, 0);
    /* 11ED8E: jmp 0x11ee24 */
    goto L_11EE24;
L_11ED93: ;
    /* 11ED93: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11ED99: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 11ED9C: subss xmm0, dword ptr [ebx + 0x13d0] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x13D0u), 0);
    /* 11EDA4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11EDA7: jbe 0x11ee1c */
    if (CC_BE(fl)) goto L_11EE1C;
    /* 11EDA9: movss xmm0, dword ptr [0x3b1e44] */
    xm0.u[0] = U32(0x003B1E44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EDB1: comiss xmm0, dword ptr [ebx + 0x1408] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1408u), 0));
    /* 11EDB8: jbe 0x11ee0a */
    if (CC_BE(fl)) goto L_11EE0A;
    /* 11EDBA: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EDC2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11EDC8: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 11EDCC: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11EDCE: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11EDD2: movss xmm1, dword ptr [ebx + 0x1440] */
    xm1.u[0] = U32((ebx + 0x1440u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EDDA: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EDE2: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 11EDE6: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11EDEA: mulss xmm0, dword ptr [ebx + 0x13a4] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x13A4u), 0);
    /* 11EDF2: mulss xmm0, dword ptr [ebx + 0x1408] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x1408u), 0);
    /* 11EDFA: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 11EE00: mulss xmm0, dword ptr [0x3b213c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B213Cu, 0);
    /* 11EE08: jmp 0x11ee24 */
    goto L_11EE24;
L_11EE0A: ;
    /* 11EE0A: movss xmm0, dword ptr [ebx + 0x1414] */
    xm0.u[0] = U32((ebx + 0x1414u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EE12: mulss xmm0, dword ptr [0x3b1b04] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B04u, 0);
    /* 11EE1A: jmp 0x11ee24 */
    goto L_11EE24;
L_11EE1C: ;
    /* 11EE1C: movss xmm0, dword ptr [0x3b1b04] */
    xm0.u[0] = U32(0x003B1B04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11EE24: ;
    /* 11EE24: movss xmm1, dword ptr [esp + 0x8c] */
    xm1.u[0] = P_U32((esp + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EE2D: movss xmm7, dword ptr [0x3b1ba8] */
    xm7.u[0] = U32(0x003B1BA8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11EE35: comiss xmm7, xmm1 */
    lf_comiss(&fl, xm7.f[0], xm1.f[0]);
    /* 11EE38: jbe 0x11ee44 */
    if (CC_BE(fl)) goto L_11EE44;
    /* 11EE3A: movss xmm1, dword ptr [0x3b1b38] */
    xm1.u[0] = U32(0x003B1B38u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EE42: jmp 0x11ee9a */
    goto L_11EE9A;
L_11EE44: ;
    /* 11EE44: movss xmm7, dword ptr [0x3b2138] */
    xm7.u[0] = U32(0x003B2138u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11EE4C: comiss xmm7, xmm1 */
    lf_comiss(&fl, xm7.f[0], xm1.f[0]);
    /* 11EE4F: jbe 0x11ee92 */
    if (CC_BE(fl)) goto L_11EE92;
    /* 11EE51: subss xmm1, dword ptr [0x3b1ba8] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1BA8u, 0);
    /* 11EE59: mulss xmm1, dword ptr [0x3b1dc8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1DC8u, 0);
    /* 11EE61: movss xmm7, dword ptr [ebx + 0x1398] */
    xm7.u[0] = U32((ebx + 0x1398u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11EE69: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11EE6C: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EE74: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 11EE78: mulss xmm1, dword ptr [ebx + 0x139c] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x139Cu), 0);
    /* 11EE80: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 11EE84: movss xmm2, dword ptr [0x3a59b8] */
    xm2.u[0] = U32(0x003A59B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EE8C: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 11EE90: jmp 0x11ee9a */
    goto L_11EE9A;
L_11EE92: ;
    /* 11EE92: movss xmm1, dword ptr [ebx + 0x139c] */
    xm1.u[0] = U32((ebx + 0x139Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_11EE9A: ;
    /* 11EE9A: movss xmm7, dword ptr [0x3b1af0] */
    xm7.u[0] = U32(0x003B1AF0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11EEA2: comiss xmm7, dword ptr [ebx + 0x142c] */
    lf_comiss(&fl, xm7.f[0], F32((ebx + 0x142Cu), 0));
    /* 11EEA9: jbe 0x11eebe */
    if (CC_BE(fl)) goto L_11EEBE;
    /* 11EEAB: movss xmm7, dword ptr [ebx + 0x142c] */
    xm7.u[0] = U32((ebx + 0x142Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 11EEB3: addss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] + xm2.f[0];
    /* 11EEB7: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 11EEBB: movaps xmm1, xmm7 */
    xm1 = xm7;
L_11EEBE: ;
    /* 11EEBE: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EEC4: comiss xmm2, xmm5 */
    lf_comiss(&fl, xm2.f[0], xm5.f[0]);
    /* 11EEC7: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 11EECA: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EED0: jbe 0x11eedf */
    if (CC_BE(fl)) goto L_11EEDF;
    /* 11EED2: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11EED5: jbe 0x11eedf */
    if (CC_BE(fl)) goto L_11EEDF;
    /* 11EED7: mulss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D84u, 0);
L_11EEDF: ;
    /* 11EEDF: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 11EEE2: jbe 0x11eef8 */
    if (CC_BE(fl)) goto L_11EEF8;
    /* 11EEE4: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 11EEE7: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* 11EEEB: comiss xmm7, xmm2 */
    lf_comiss(&fl, xm7.f[0], xm2.f[0]);
    /* 11EEEE: jbe 0x11eef8 */
    if (CC_BE(fl)) goto L_11EEF8;
    /* 11EEF0: mulss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D84u, 0);
L_11EEF8: ;
    /* 11EEF8: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11EEFE: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11EF02: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11EF06: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11EF0A: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 11EF0D: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11EF10: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 11EF13: addps xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    xm6.f[1] = xm6.f[1] + xm3.f[1];
    xm6.f[2] = xm6.f[2] + xm3.f[2];
    xm6.f[3] = xm6.f[3] + xm3.f[3];
    /* 11EF16: movaps xmmword ptr [ebx + 0x100], xmm6 */
    lf_store_ps((ebx + 0x100u), &xm6);
    /* 11EF1D: movaps xmm1, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm1, (ebx + 0xC0u));
    /* 11EF24: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 11EF28: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11EF2B: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 11EF2F: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 11EF32: shufps xmm0, xmm4, 0xc9 */
    lf_shufps(&xm0, &xm4, 0xC9);
    /* 11EF36: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 11EF39: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 11EF3D: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 11EF40: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11EF43: movaps xmm1, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm1, (esp + 0xC0u));
    /* 11EF4B: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 11EF4E: movaps xmm3, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm3, (ebx + 0xC0u));
    /* 11EF55: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 11EF58: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11EF5B: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11EF5F: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 11EF62: shufps xmm6, xmm2, 0x39 */
    lf_shufps(&xm6, &xm2, 0x39);
    /* 11EF66: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 11EF6A: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 11EF6E: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 11EF72: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 11EF76: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11EF7C: comiss xmm5, xmm2 */
    lf_comiss(&fl, xm5.f[0], xm2.f[0]);
    /* 11EF7F: jbe 0x11f055 */
    if (CC_BE(fl)) goto L_11F055;
    /* 11EF85: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11EF8B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EF8E: je 0x11ef99 */
    if (CC_E(fl)) goto L_11EF99;
    /* 11EF90: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11EF93: jne 0x11f055 */
    if (CC_NE(fl)) goto L_11F055;
L_11EF99: ;
    /* 11EF99: movss xmm1, dword ptr [ebx + 0x1400] */
    xm1.u[0] = U32((ebx + 0x1400u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EFA1: comiss xmm1, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm1.f[0], F32(0x003A6D84u, 0));
    /* 11EFA8: jbe 0x11f055 */
    if (CC_BE(fl)) goto L_11F055;
    /* 11EFAE: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 11EFB1: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 11EFB5: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 11EFBB: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 11EFBF: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EFC3: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11EFC7: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 11EFCA: movaps xmm1, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm1, (ebx + 0xF0u));
    /* 11EFD1: addps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    xm1.f[1] = xm1.f[1] + xm3.f[1];
    xm1.f[2] = xm1.f[2] + xm3.f[2];
    xm1.f[3] = xm1.f[3] + xm3.f[3];
    /* 11EFD4: movaps xmmword ptr [ebx + 0xf0], xmm1 */
    lf_store_ps((ebx + 0xF0u), &xm1);
    /* 11EFDB: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 11EFE1: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11EFE5: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11EFE9: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11EFED: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11EFF0: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11EFF3: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* 11EFFA: mulps xmm0, xmmword ptr [esp + 0x160] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x160u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 11F002: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11F005: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11F009: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11F00C: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11F010: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11F014: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 11F018: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11F01C: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11F020: comiss xmm5, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm5.f[0], P_F32((esp + 0x10u), 0));
    /* 11F025: jbe 0x11f044 */
    if (CC_BE(fl)) goto L_11F044;
    /* 11F027: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F02F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11F035: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 11F039: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F03D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11F041: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
L_11F044: ;
    /* 11F044: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 11F04B: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 11F04E: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
L_11F055: ;
    /* 11F055: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F05D: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 11F064: jbe 0x11f0e1 */
    if (CC_BE(fl)) goto L_11F0E1;
    /* 11F066: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11F06C: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F071: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 11F074: jbe 0x11f0e1 */
    if (CC_BE(fl)) goto L_11F0E1;
    /* 11F076: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F07E: movaps xmm1, xmmword ptr [0x40ac70] */
    lf_load_ps(&xm1, 0x0040AC70u);
    /* 11F085: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11F08B: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 11F08F: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F093: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11F097: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11F09A: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 11F0A1: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 11F0A4: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 11F0AB: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F0B3: mulss xmm0, dword ptr [0x3b1d00] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1D00u, 0);
    /* 11F0BB: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11F0C1: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 11F0C5: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F0C9: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11F0CD: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 11F0D0: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 11F0D7: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 11F0DA: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
L_11F0E1: ;
    /* 11F0E1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11F0E2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11F0E3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11F0E4: mov esp, ebp */
    esp = ebp;
    /* 11F0E6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11F0E7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y a_s0[5504]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0011D860_nat(uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0011D860(uint32_t a_s0, uint32_t a_s1)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0011D860U)) return fn_0011D860_elev(a_s0, a_s1); 
    if (!cmp_on_()) return fn_0011D860_nat(a_s0, a_s1);
    {
        uint8_t a_[5504], e_[5504]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 5504);
        uint32_t re_, rn_;
        re_ = fn_0011D860_elev(a_s0, a_s1);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 5504); memcpy((void *)&U8((uint32_t)(a_s0), 0), a_ + 0, 5504);
        rn_ = fn_0011D860_nat(a_s0, a_s1); n_++;
        if (0 && memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 11D860 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 5504)) { mal_ = 1; if (d_ < 20) { int k_; for (k_ = 0; k_ < 0x1580 && ((uint8_t *)&U8((uint32_t)(a_s0), 0))[k_] == e_[k_]; k_++) ; boot_log("CMPNAT 11D860 zona 0 distinta en +%X: elev=%08X nat=%08X", k_ & ~3, *(uint32_t *)(e_ + (k_ & ~3)), *(uint32_t *)((uint8_t *)&U8((uint32_t)(a_s0), 0) + (k_ & ~3))); } }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 5504);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 11D860 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
