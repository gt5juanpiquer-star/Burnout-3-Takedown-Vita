/* 0x001FA710 — elevado automáticamente de 186 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00200130(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FA710(uint32_t a_s0)
{
    XB_COV(5078);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FA710: ;
    /* 1FA710: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA713: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA714: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 1FA718: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA719: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA71A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA71C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1FA720: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1FA724: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA725: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA726: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1FA72A: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA72F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA731: lea edx, [ebx + 4] */
    edx = (ebx + 0x4u);
    /* 1FA734: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA735: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1FA739: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA73A: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA73F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA741: lea ecx, [ebx + 8] */
    ecx = (ebx + 0x8u);
    /* 1FA744: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA745: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1FA749: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA74A: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA74F: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1FA753: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 1FA756: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1FA758: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1FA75C: mov dl, byte ptr [ebx + 0xd] */
    SET_LO8(edx, U8((ebx + 0xDu), 0));
    /* 1FA75F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FA760: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1FA764: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 1FA766: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1FA76A: mov cl, byte ptr [ebx + 0xe] */
    SET_LO8(ecx, U8((ebx + 0xEu), 0));
    /* 1FA76D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FA76E: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1FA772: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1FA774: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1FA778: mov dl, byte ptr [ebx + 0xf] */
    SET_LO8(edx, U8((ebx + 0xFu), 0));
    /* 1FA77B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FA77C: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1FA780: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 1FA782: inc dword ptr [esp + 0x30] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x30u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1FA786: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA788: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 1FA78B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA78C: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 1FA790: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA791: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA796: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FA798: lea edx, [ebx + 0x14] */
    edx = (ebx + 0x14u);
    /* 1FA79B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA79C: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 1FA7A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA7A1: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FA7A6: mov cl, byte ptr [ebx + 0x18] */
    SET_LO8(ecx, U8((ebx + 0x18u), 0));
    /* 1FA7A9: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 1FA7AD: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 1FA7AF: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7B2: mov edi, ebx */
    edi = ebx;
    /* 1FA7B4: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FA7B9: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 1FA7BD: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FA7BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FA7C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA7C1: mov byte ptr [ebx + 0x19], 0 */
    U8((ebx + 0x19u), 0) = (uint8_t)(0x0u);
    /* 1FA7C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FA7C6: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA7C9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
