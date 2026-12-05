/* 0x0032B145 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329F6A(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032B145(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7817);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32B145: ;
    /* 32B145: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B146: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B147: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B148: mov ebx, ecx */
    ebx = ecx;
    /* 32B14A: push dword ptr [ebx + 0x844] */
    { uint32_t lf_v = U32((ebx + 0x844u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B150: call 0x329f6a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329F6A)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B155: mov eax, dword ptr [ebx + 0x82c] */
    eax = U32((ebx + 0x82Cu), 0);
    /* 32B15B: mov cl, byte ptr [ebx + 0x83c] */
    SET_LO8(ecx, U8((ebx + 0x83Cu), 0));
    /* 32B161: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 32B165: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B168: add eax, dword ptr [ebx + 0x830] */
    eax = lf_add(&fl, eax, U32((ebx + 0x830u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B16E: add eax, dword ptr [ebx + 0xc] */
    eax = lf_add(&fl, eax, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B171: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 32B173: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 32B175: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 32B178: movzx ecx, word ptr [ecx*2 + 0x773494] */
    ecx = U16((ecx * 2 + 0x773494u), 0);
    /* 32B180: mov edx, ecx */
    edx = ecx;
    /* 32B182: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B185: lea edi, [eax + 5] */
    edi = (eax + 0x5u);
    /* 32B188: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32B18A: mov ecx, edx */
    ecx = edx;
    /* 32B18C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B18F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32B191: mov ebx, dword ptr [ebx + 0x14] */
    ebx = U32((ebx + 0x14u), 0);
    /* 32B194: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 32B197: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B198: lea edx, [ecx + 1] */
    edx = (ecx + 0x1u);
    /* 32B19B: mov dword ptr [ebx + 0x14], edx */
    U32((ebx + 0x14u), 0) = (uint32_t)(edx);
    /* 32B19E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B19F: mov dword ptr [eax + 1], ecx */
    U32((eax + 0x1u), 0) = (uint32_t)(ecx);
    /* 32B1A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B1A3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
