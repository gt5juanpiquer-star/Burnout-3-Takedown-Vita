/* 0x0011A890 — elevado automáticamente de 642 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 6 — knocked prop | 0x003B1120 | `FUN_0011A490` | @0x0011A706 | || The class-6 vtable's slot **+0x10 is `FUN_0011A490`**, and the collision */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0010A0F0(void);
extern void fn_0010A270(void);
extern void fn_001AD840(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0011A890(uint32_t ecx)
{
    XB_COV(3090);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_11A890: ;
    /* 11A890: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A891: mov ebp, esp */
    ebp = esp;
    /* 11A893: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A896: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A899: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A89A: mov ebx, ecx */
    ebx = ecx;
    /* 11A89C: movsx eax, byte ptr [ebx + 0x216] */
    eax = SX8(U8((ebx + 0x216u), 0));
    /* 11A8A3: mov ecx, dword ptr [ebx + 0x230] */
    ecx = U32((ebx + 0x230u), 0);
    /* 11A8A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A8AA: mov esi, dword ptr [ebx + 0x200] */
    esi = U32((ebx + 0x200u), 0);
    /* 11A8B0: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 11A8B4: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11A8B7: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A8B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11A8BA: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 11A8BE: je 0x11a955 */
    if (CC_E(fl)) goto L_11A955;
    /* 11A8C4: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 11A8CA: movaps xmm0, xmmword ptr [ebx + 0x560] */
    lf_load_ps(&xm0, (ebx + 0x560u));
    /* 11A8D1: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A8D4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11A8D6: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 11A8DA: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 11A8DD: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 11A8E1: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 11A8E4: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 11A8E7: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 11A8EB: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 11A8EF: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 11A8F4: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 11A8F7: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 11A8FA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11A8FD: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11A901: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11A905: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11A908: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11A90C: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11A910: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11A915: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 11A919: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 11A91F: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 11A924: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 11A928: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11A92C: movss xmm0, dword ptr [ebx + 0x1cc] */
    xm0.u[0] = U32((ebx + 0x1CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A934: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 11A93A: comiss xmm0, dword ptr [ebx + 0x56c] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x56Cu), 0));
    /* 11A941: jbe 0x11a949 */
    if (CC_BE(fl)) goto L_11A949;
    /* 11A943: mov dword ptr [ebx + 0x230], eax */
    U32((ebx + 0x230u), 0) = (uint32_t)(eax);
L_11A949: ;
    /* 11A949: cmp dword ptr [ebx + 0x230], eax */
    (void)lf_sub(&fl, U32((ebx + 0x230u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A94F: jne 0x11aa5e */
    if (CC_NE(fl)) goto L_11AA5E;
L_11A955: ;
    /* 11A955: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11A95B: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A95E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11A960: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 11A963: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 11A967: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 11A96A: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A970: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 11A974: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 11A977: movss dword ptr [ebx + 0x560], xmm0 */
    U32((ebx + 0x560u), 0) = xm0.u[0];
    /* 11A97F: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A985: movss dword ptr [ebx + 0x564], xmm0 */
    U32((ebx + 0x564u), 0) = xm0.u[0];
    /* 11A98D: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 11A991: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A997: movss dword ptr [ebx + 0x568], xmm0 */
    U32((ebx + 0x568u), 0) = xm0.u[0];
    /* 11A99F: movss xmm0, dword ptr [ebx + 0x1cc] */
    xm0.u[0] = U32((ebx + 0x1CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A9A7: movss xmm1, dword ptr [ebx + 0x1cc] */
    xm1.u[0] = U32((ebx + 0x1CCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11A9AF: addss xmm0, dword ptr [0x3ec32c] */
    xm0.f[0] = xm0.f[0] + F32(0x003EC32Cu, 0);
    /* 11A9B7: movss dword ptr [ebx + 0x56c], xmm0 */
    U32((ebx + 0x56Cu), 0) = xm0.u[0];
    /* 11A9BF: movss dword ptr [ebx + 0x1cc], xmm0 */
    U32((ebx + 0x1CCu), 0) = xm0.u[0];
    /* 11A9C7: mov dword ptr [ebx + 0x200], 0x5a3e50 */
    U32((ebx + 0x200u), 0) = (uint32_t)(0x5A3E50u);
    /* 11A9D1: mov edi, ebx */
    edi = ebx;
    /* 11A9D3: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 11A9D7: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 11A9DD: mov dword ptr [0x5a3e50], 0 */
    U32(0x005A3E50u, 0) = (uint32_t)(0x0u);
    /* 11A9E7: mov dword ptr [0x5a3e54], 0x5a3e60 */
    U32(0x005A3E54u, 0) = (uint32_t)(0x5A3E60u);
    /* 11A9F1: mov dword ptr [0x5a3e58], 0x5a5660 */
    U32(0x005A3E58u, 0) = (uint32_t)(0x5A5660u);
    /* 11A9FB: call 0x10a0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A0F0)(edi);
    /* 11AA00: mov eax, dword ptr [ebx + 0x200] */
    eax = U32((ebx + 0x200u), 0);
    /* 11AA06: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11AA08: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA0B: jg 0x11aa4e */
    if (CC_G(fl)) goto L_11AA4E;
    /* 11AA0D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 11AA11: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 11AA14: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 11AA16: mov edx, dword ptr [ebx + 0x200] */
    edx = U32((ebx + 0x200u), 0);
    /* 11AA1C: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 11AA1F: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA22: mov edx, ecx */
    edx = ecx;
    /* 11AA24: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA27: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 11AA29: mov ecx, edx */
    ecx = edx;
    /* 11AA2B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA2E: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 11AA30: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 11AA32: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 11AA35: mov edx, dword ptr [ebx + 0x200] */
    edx = U32((ebx + 0x200u), 0);
    /* 11AA3B: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 11AA3E: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA40: mov eax, ecx */
    eax = ecx;
    /* 11AA42: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA45: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 11AA47: mov ecx, eax */
    ecx = eax;
    /* 11AA49: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA4C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_11AA4E: ;
    /* 11AA4E: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11AA54: movss dword ptr [ebx + 0x1cc], xmm0 */
    U32((ebx + 0x1CCu), 0) = xm0.u[0];
    /* 11AA5C: jmp 0x11aac5 */
    goto L_11AAC5;
L_11AA5E: ;
    /* 11AA5E: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11AA64: lea edi, [eax + 0x30] */
    edi = (eax + 0x30u);
    /* 11AA67: mov al, byte ptr [ebx + 0x217] */
    SET_LO8(eax, U8((ebx + 0x217u), 0));
    /* 11AA6D: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 11AA70: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11AA76: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AA77: add ecx, 0x739b78 */
    ecx = lf_add(&fl, ecx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AA7E: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11AA83: mov byte ptr [ebx + 0x216], al */
    U8((ebx + 0x216u), 0) = (uint8_t)(LO8(eax));
    /* 11AA89: cmp dword ptr [0x4d5730], 0x4d4b58 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AA93: jne 0x11aac5 */
    if (CC_NE(fl)) goto L_11AAC5;
    /* 11AA95: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 11AA97: jne 0x11aac5 */
    if (CC_NE(fl)) goto L_11AAC5;
    /* 11AA99: mov cl, byte ptr [ebx + 0x217] */
    SET_LO8(ecx, U8((ebx + 0x217u), 0));
    /* 11AA9F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 11AAA1: sub al, cl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 11AAA3: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 11AAA6: imul edx, edx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11AAAC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AAAD: add edx, 0x739b78 */
    edx = lf_add(&fl, edx, 0x739B78u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AAB3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AAB4: mov byte ptr [ebx + 0x217], al */
    U8((ebx + 0x217u), 0) = (uint8_t)(LO8(eax));
    /* 11AABA: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11AABF: mov byte ptr [ebx + 0x216], al */
    U8((ebx + 0x216u), 0) = (uint8_t)(LO8(eax));
L_11AAC5: ;
    /* 11AAC5: cmp dword ptr [esp + 0x1c], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11AACA: jne 0x11aafb */
    if (CC_NE(fl)) goto L_11AAFB;
    /* 11AACC: cmp byte ptr [ebx + 0x216], 0xff */
    (void)lf_sub(&fl, U8((ebx + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 11AAD3: je 0x11ab0b */
    if (CC_E(fl)) goto L_11AB0B;
    /* 11AAD5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11AAD8: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 11AADF: movaps xmmword ptr [ebx + 0x100], xmm0 */
    lf_store_ps((ebx + 0x100u), &xm0);
    /* 11AAE6: movaps xmmword ptr [ebx + 0x110], xmm0 */
    lf_store_ps((ebx + 0x110u), &xm0);
    /* 11AAED: movaps xmmword ptr [ebx + 0x120], xmm0 */
    lf_store_ps((ebx + 0x120u), &xm0);
    /* 11AAF4: movaps xmmword ptr [ebx + 0x130], xmm0 */
    lf_store_ps((ebx + 0x130u), &xm0);
L_11AAFB: ;
    /* 11AAFB: cmp byte ptr [ebx + 0x216], 0xff */
    (void)lf_sub(&fl, U8((ebx + 0x216u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 11AB02: je 0x11ab0b */
    if (CC_E(fl)) goto L_11AB0B;
    /* 11AB04: mov ecx, ebx */
    ecx = ebx;
    /* 11AB06: call 0x10a270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010A270)(ecx);
L_11AB0B: ;
    /* 11AB0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11AB0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11AB0D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11AB0E: mov esp, ebp */
    esp = ebp;
    /* 11AB10: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11AB11: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
