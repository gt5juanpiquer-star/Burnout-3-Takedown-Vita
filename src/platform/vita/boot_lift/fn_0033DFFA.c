/* 0x0033DFFA — elevado automáticamente de 294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033DF31(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033DFFA(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8171);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1696), esp;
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
    esp = lf_base + 1696 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33DFFA: ;
    /* 33DFFA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33DFFB: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 33DFFF: sub esp, 0xec */
    esp = lf_sub(&fl, esp, 0xECu, 0xFFFFFFFFu, 0x80000000u);
    /* 33E005: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E006: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E007: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E008: mov edi, dword ptr [ebp + 0x7c] */
    edi = U32((ebp + 0x7Cu), 0);
    /* 33E00B: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 33E00E: mov esi, ecx */
    esi = ecx;
    /* 33E010: cmp edi, dword ptr [esi + 0xaf4] */
    (void)lf_sub(&fl, edi, U32((esi + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E016: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 33E019: mov dword ptr [ebp + 0x6c], esi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(esi);
    /* 33E01C: lea eax, [ebp - 0x70] */
    eax = (ebp + 0xFFFFFF90u);
    /* 33E01F: jne 0x33e0c4 */
    if (CC_NE(fl)) goto L_33E0C4;
    /* 33E025: mov ecx, dword ptr [esi + 0xd08] */
    ecx = U32((esi + 0xD08u), 0);
    /* 33E02B: mov dword ptr [ebp - 0x74], ecx */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(ecx);
    /* 33E02E: lea ecx, [esi + 0xd00] */
    ecx = (esi + 0xD00u);
    /* 33E034: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E037: je 0x33e0c8 */
    if (CC_E(fl)) goto L_33E0C8;
    /* 33E03D: lea edx, [esi + 0xb00] */
    edx = (esi + 0xB00u);
    /* 33E043: mov dword ptr [ebp + 0x70], ecx */
    U32((ebp + 0x70u), 0) = (uint32_t)(ecx);
    /* 33E046: jmp 0x33e0be */
    goto L_33E0BE;
L_33E048: ;
    /* 33E048: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 33E04B: mov cl, byte ptr [ecx] */
    SET_LO8(ecx, U8((ecx), 0));
    /* 33E04D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 33E04F: je 0x33e0af */
    if (CC_E(fl)) goto L_33E0AF;
    /* 33E051: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 33E053: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 33E055: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33E056: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 33E058: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 33E05B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 33E05E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E061: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 33E064: je 0x33e06e */
    if (CC_E(fl)) goto L_33E06E;
    /* 33E066: mov ebx, dword ptr [edx + 0x44] */
    ebx = U32((edx + 0x44u), 0);
    /* 33E069: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 33E06B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_33E06E: ;
    /* 33E06E: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 33E071: je 0x33e081 */
    if (CC_E(fl)) goto L_33E081;
    /* 33E073: mov ebx, dword ptr [edx + 0x54] */
    ebx = U32((edx + 0x54u), 0);
    /* 33E076: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 33E078: mov ebx, dword ptr [edx + 0x58] */
    ebx = U32((edx + 0x58u), 0);
    /* 33E07B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 33E07E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_33E081: ;
    /* 33E081: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 33E084: je 0x33e0af */
    if (CC_E(fl)) goto L_33E0AF;
    /* 33E086: mov cl, byte ptr [edx + 0x5c] */
    SET_LO8(ecx, U8((edx + 0x5Cu), 0));
    /* 33E089: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 33E08B: mov ecx, dword ptr [edx + 0x5c] */
    ecx = U32((edx + 0x5Cu), 0);
    /* 33E08E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33E08F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E091: jbe 0x33e0af */
    if (CC_BE(fl)) goto L_33E0AF;
    /* 33E093: mov ebx, ecx */
    ebx = ecx;
    /* 33E095: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E098: mov edi, eax */
    edi = eax;
    /* 33E09A: lea esi, [edx + 0x60] */
    esi = (edx + 0x60u);
    /* 33E09D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E09F: mov ecx, ebx */
    ecx = ebx;
    /* 33E0A1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E0A4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33E0A6: add eax, dword ptr [edx + 0x5c] */
    eax = lf_add(&fl, eax, U32((edx + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E0A9: mov edi, dword ptr [ebp + 0x7c] */
    edi = U32((ebp + 0x7Cu), 0);
    /* 33E0AC: mov esi, dword ptr [ebp + 0x6c] */
    esi = U32((ebp + 0x6Cu), 0);
L_33E0AF: ;
    /* 33E0AF: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E0B5: inc dword ptr [ebp + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33E0B8: lea ecx, [esi + 0xd00] */
    ecx = (esi + 0xD00u);
L_33E0BE: ;
    /* 33E0BE: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E0C0: jb 0x33e048 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_33E048; }
    /* 33E0C2: jmp 0x33e0c8 */
    goto L_33E0C8;
L_33E0C4: ;
    /* 33E0C4: and dword ptr [ebp - 0x74], 0 */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFF8Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33E0C8: ;
    /* 33E0C8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E0CA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E0CB: lea ecx, [ebp - 0x78] */
    ecx = (ebp + 0xFFFFFF88u);
    /* 33E0CE: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E0D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E0D1: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E0D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E0D5: lea eax, [ebp - 0x74] */
    eax = (ebp + 0xFFFFFF8Cu);
    /* 33E0D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E0D9: push 0x5302 */
    esp -= 4;
    P_U32(esp, 0) = 0x5302u;
    /* 33E0DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E0DF: mov ecx, esi */
    ecx = esi;
    /* 33E0E1: call 0x33df31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033DF31)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33E0E6: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 33E0E9: cmp dword ptr [edi + 0x14], eax */
    (void)lf_sub(&fl, U32((edi + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E0EC: jbe 0x33e116 */
    if (CC_BE(fl)) goto L_33E116;
    /* 33E0EE: mov eax, dword ptr [esi + 0x1d8] */
    eax = U32((esi + 0x1D8u), 0);
    /* 33E0F4: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 33E0F7: cmp edi, dword ptr [esi + 0xaf4] */
    (void)lf_sub(&fl, edi, U32((esi + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33E0FD: jne 0x33e116 */
    if (CC_NE(fl)) goto L_33E116;
    /* 33E0FF: cmp dword ptr [esi + 0xd00], ebx */
    (void)lf_sub(&fl, U32((esi + 0xD00u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E105: mov dword ptr [esi + 0xd08], ebx */
    U32((esi + 0xD08u), 0) = (uint32_t)(ebx);
    /* 33E10B: je 0x33e116 */
    if (CC_E(fl)) goto L_33E116;
    /* 33E10D: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 33E110: mov dword ptr [esi + 0xd04], eax */
    U32((esi + 0xD04u), 0) = (uint32_t)(eax);
L_33E116: ;
    /* 33E116: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E117: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E118: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33E119: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E11C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33E11D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
