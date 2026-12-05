/* 0x0033BEC7 — elevado automáticamente de 13843 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033D160(void);
extern void fn_0033E120(void);
extern void fn_0033E22C(void);
extern void fn_0033F109(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0033BEC7(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8108);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(9968), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 9968 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33BEC7: ;
    /* 33BEC7: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33BECD: jmp 0x33f37f */
    goto L_33F37F;
L_33F37F: ;
    /* 33F37F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F380: mov ebp, esp */
    ebp = esp;
    /* 33F382: sub esp, 0x214 */
    esp = lf_sub(&fl, esp, 0x214u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F388: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F389: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F38A: mov ebx, ecx */
    ebx = ecx;
    /* 33F38C: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33F392: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F394: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F397: mov byte ptr [ebp - 0x14], al */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(LO8(eax));
    /* 33F39A: jne 0x33f3a3 */
    if (CC_NE(fl)) goto L_33F3A3;
L_33F39C: ;
    /* 33F39C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F39E: jmp 0x33f4c9 */
    goto L_33F4C9;
L_33F3A3: ;
    /* 33F3A3: lea eax, [ebx + 0xaf0] */
    eax = (ebx + 0xAF0u);
    /* 33F3A9: cmp dword ptr [eax], 6 */
    (void)lf_sub(&fl, U32((eax), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F3AC: jne 0x33f39c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33F39C; }
    /* 33F3AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F3AF: mov esi, 0x80 */
    esi = 0x80u;
    /* 33F3B4: mov dword ptr [eax], 7 */
    U32((eax), 0) = (uint32_t)(0x7u);
    /* 33F3BA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F3BC: mov ecx, esi */
    ecx = esi;
    /* 33F3BE: lea edi, [ebp - 0x214] */
    edi = (ebp + 0xFFFFFDECu);
    /* 33F3C4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33F3C6: lea edi, [ebp - 0x10] */
    edi = (ebp + 0xFFFFFFF0u);
    /* 33F3C9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33F3CA: lea edi, [ebp - 0x214] */
    edi = (ebp + 0xFFFFFDECu);
    /* 33F3D0: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
L_33F3D3: ;
    /* 33F3D3: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33F3D7: lea eax, [ebx + 0xb00] */
    eax = (ebx + 0xB00u);
    /* 33F3DD: jmp 0x33f409 */
    goto L_33F409;
L_33F3DF: ;
    /* 33F3DF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33F3E1: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 33F3E4: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F3E6: je 0x33f401 */
    if (CC_E(fl)) goto L_33F401;
    /* 33F3E8: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F3EB: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33F3EE: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33F3F0: cmp eax, dword ptr [ecx + edx*8] */
    (void)lf_sub(&fl, eax, U32((ecx + edx * 8), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F3F3: jne 0x33f401 */
    if (CC_NE(fl)) goto L_33F401;
    /* 33F3F5: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F3F8: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 33F3FB: cmp eax, dword ptr [ecx + edx*8 + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + edx * 8 + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F3FF: je 0x33f418 */
    if (CC_E(fl)) goto L_33F418;
L_33F401: ;
    /* 33F401: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F404: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F406: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_33F409: ;
    /* 33F409: lea ecx, [ebx + 0xd00] */
    ecx = (ebx + 0xD00u);
    /* 33F40F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33F411: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33F414: jb 0x33f3df */
    if (CC_B(fl)) { XB_PUNTO(); goto L_33F3DF; }
    /* 33F416: jmp 0x33f440 */
    goto L_33F440;
L_33F418: ;
    /* 33F418: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33F41B: mov al, byte ptr [ebx + eax + 0xd00] */
    SET_LO8(eax, U8((ebx + eax + 0xD00u), 0));
    /* 33F422: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F425: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 33F427: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33F428: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33F42A: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33F42D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 33F42F: mov byte ptr [ebp + edx - 0x10], al */
    U8((ebp + edx + 0xFFFFFFF0u), 0) = (uint8_t)(LO8(eax));
    /* 33F433: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33F434: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F436: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33F438: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33F43B: mov esi, 0x80 */
    esi = 0x80u;
L_33F440: ;
    /* 33F440: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33F443: mov ecx, dword ptr [eax + edx*8] */
    ecx = U32((eax + edx * 8), 0);
    /* 33F446: mov eax, dword ptr [eax + edx*8 + 4] */
    eax = U32((eax + edx * 8 + 0x4u), 0);
    /* 33F44A: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 33F44C: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 33F44F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F450: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F452: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F455: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 33F458: jb 0x33f3d3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_33F3D3; }
    /* 33F45E: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33F461: mov ecx, esi */
    ecx = esi;
    /* 33F463: mov dword ptr [ebx + 0xd00], eax */
    U32((ebx + 0xD00u), 0) = (uint32_t)(eax);
    /* 33F469: movzx eax, byte ptr [ebx + 0xe] */
    eax = U8((ebx + 0xEu), 0);
    /* 33F46D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F46F: lea esi, [ebp - 0x214] */
    esi = (ebp + 0xFFFFFDECu);
    /* 33F475: lea edi, [ebx + 0xb00] */
    edi = (ebx + 0xB00u);
    /* 33F47B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33F47D: mov esi, dword ptr [ebx + 0xacc] */
    esi = U32((ebx + 0xACCu), 0);
    /* 33F483: jbe 0x33f4be */
    if (CC_BE(fl)) goto L_33F4BE;
    /* 33F485: mov edi, eax */
    edi = eax;
L_33F487: ;
    /* 33F487: test byte ptr [esi], 4 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F48A: je 0x33f4b5 */
    if (CC_E(fl)) goto L_33F4B5;
    /* 33F48C: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 33F48F: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 33F491: jbe 0x33f4b5 */
    if (CC_BE(fl)) goto L_33F4B5;
    /* 33F493: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 33F495: mov ecx, ebx */
    ecx = ebx;
    /* 33F497: jne 0x33f4af */
    if (CC_NE(fl)) goto L_33F4AF;
    /* 33F499: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33F49B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F49C: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33F4A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F4A2: mov ecx, ebx */
    ecx = ebx;
    /* 33F4A4: mov byte ptr [esi + 2], 2 */
    U8((esi + 0x2u), 0) = (uint8_t)(0x2u);
    /* 33F4A8: call 0x33f109 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F109)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F4AD: jmp 0x33f4b5 */
    goto L_33F4B5;
L_33F4AF: ;
    /* 33F4AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F4B0: call 0x33e120 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033E120)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 4;
L_33F4B5: ;
    /* 33F4B5: add esi, 0x130 */
    esi = lf_add(&fl, esi, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 33F4BB: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F4BC: jne 0x33f487 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33F487; }
L_33F4BE: ;
    /* 33F4BE: mov ecx, ebx */
    ecx = ebx;
    /* 33F4C0: call 0x33d160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033D160)(ecx);
    /* 33F4C5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33F4C7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33F4C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33F4C9: ;
    /* 33F4C9: mov cl, byte ptr [ebp - 0x14] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFECu), 0));
    /* 33F4CC: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33F4D2: mov eax, esi */
    eax = esi;
    /* 33F4D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F4D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33F4D6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33F4D7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
