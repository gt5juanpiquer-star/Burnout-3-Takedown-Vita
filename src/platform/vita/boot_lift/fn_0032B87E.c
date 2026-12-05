/* 0x0032B87E — elevado automáticamente de 210 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329CC9(void);
extern void fn_0032A0D5(void);
extern void fn_0032B094(void);
extern void fn_0032D083(void);
extern void fn_0032D0E3(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B87E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7833);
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32B87E: ;
    /* 32B87E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B87F: mov ebp, esp */
    ebp = esp;
    /* 32B881: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B884: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B885: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B886: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B887: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 32B88A: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 32B88D: mov ebx, ecx */
    ebx = ecx;
    /* 32B88F: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 32B892: mov eax, ecx */
    eax = ecx;
    /* 32B894: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B896: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B899: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32B89A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B89B: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32B89E: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 32B8A1: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 32B8A4: call 0x329cc9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CC9)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B8A9: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 32B8AC: sub dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32B8AF: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32B8B3: lea eax, [ebx + 0x24] */
    eax = (ebx + 0x24u);
    /* 32B8B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B8B7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32B8B9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32B8BB: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32B8BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B8BF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 32B8C2: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B8C4: mov ecx, ebx */
    ecx = ebx;
    /* 32B8C6: call 0x32b094 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0032B094)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32B8CB: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 32B8CE: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 32B8D0: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 32B8D3: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 32B8D6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32B8D7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B8D9: jne 0x32b904 */
    if (CC_NE(fl)) goto L_32B904;
    /* 32B8DB: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 32B8DE: mov edi, eax */
    edi = eax;
    /* 32B8E0: shl edi, 9 */
    edi = lf_shl(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B8E3: add edi, dword ptr [ebx + 0xc] */
    edi = lf_add(&fl, edi, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B8E6: mov ecx, 0x1f4 */
    ecx = 0x1F4u;
    /* 32B8EB: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B8ED: mov eax, ecx */
    eax = ecx;
    /* 32B8EF: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B8F2: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B8F4: lea esi, [edx + ebx + 0x24] */
    esi = (edx + ebx + 0x24u);
    /* 32B8F8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32B8FA: mov ecx, eax */
    ecx = eax;
    /* 32B8FC: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B8FF: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32B901: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_32B904: ;
    /* 32B904: lea eax, [esi - 1] */
    eax = (esi + 0xFFFFFFFFu);
    /* 32B907: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B908: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B90A: lea edi, [ebx + 0x24] */
    edi = (ebx + 0x24u);
    /* 32B90D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B90E: mov ecx, ebx */
    ecx = ebx;
    /* 32B910: call 0x32a0d5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0032A0D5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32B915: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B918: mov ecx, dword ptr [ebx + 0x8bc] */
    ecx = U32((ebx + 0x8BCu), 0);
    /* 32B91E: push dword ptr [ebx + 0x8b8] */
    { uint32_t lf_v = U32((ebx + 0x8B8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B924: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B926: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B927: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B92A: shl esi, 9 */
    esi = lf_shl(&fl, esi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B92D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B92E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B92F: push dword ptr [ebx + 4] */
    { uint32_t lf_v = U32((ebx + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B932: call 0x32d0e3 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_0032D0E3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32B937: mov ebx, dword ptr [ebx + 0x8bc] */
    ebx = U32((ebx + 0x8BCu), 0);
    /* 32B93D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B93F: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B942: mov ecx, ebx */
    ecx = ebx;
    /* 32B944: call 0x32d083 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032D083)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B949: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B94A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B94B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B94C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32B94D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
