/* 0x001FAF60 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA710(void);
extern void fn_001FE6E0(void);
extern void fn_00200130(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FAF60(uint32_t a_s0)
{
    XB_COV(5093);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FAF60: ;
    /* 1FAF60: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAF63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAF64: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* 1FAF68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAF69: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAF6A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1FAF6E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAF6F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1FAF73: call 0x1fe6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE6E0)(P_U32(esp, 0));
    /* 1FAF78: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1FAF7C: mov ecx, ebx */
    ecx = ebx;
    /* 1FAF7E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1FAF80: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1FAF82: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1FAF85: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1FAF88: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1FAF8B: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 1FAF8E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1FAF92: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 1FAF95: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAF98: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1FAF9C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1FAF9E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1FAFA2: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FAFA5: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* 1FAFA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAFA9: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1FAFAD: call 0x1fa710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA710)(P_U32(esp, 0));
    /* 1FAFB2: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1FAFB6: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FAFBB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FAFBD: add dword ptr [esp + 0x14], 0x1c */
    P_U32((esp + 0x14u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x14u), 0), 0x1Cu, 0xFFFFFFFFu, 0x80000000u));
    /* 1FAFC2: lea esi, [ebx + 0x2c] */
    esi = (ebx + 0x2Cu);
    /* 1FAFC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAFC6: call 0x1fa710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FA710)(P_U32(esp, 0));
    /* 1FAFCB: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1FAFCF: mov ecx, 7 */
    ecx = 0x7u;
    /* 1FAFD4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FAFD6: add dword ptr [esp + 0x18], 0x1c */
    P_U32((esp + 0x18u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x18u), 0), 0x1Cu, 0xFFFFFFFFu, 0x80000000u));
    /* 1FAFDB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAFDD: lea eax, [ebx + 0x48] */
    eax = (ebx + 0x48u);
    /* 1FAFE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAFE1: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1FAFE5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAFE6: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAFEB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAFED: lea edx, [ebx + 0x4c] */
    edx = (ebx + 0x4Cu);
    /* 1FAFF0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAFF1: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1FAFF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAFF6: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FAFFB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FAFFD: lea ecx, [ebx + 0x50] */
    ecx = (ebx + 0x50u);
    /* 1FB000: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB001: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 1FB005: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB006: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FB00B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1FB00D: lea eax, [ebx + 0x54] */
    eax = (ebx + 0x54u);
    /* 1FB010: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB011: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 1FB015: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FB016: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FB01B: mov edx, dword ptr [ebx + 0x58] */
    edx = U32((ebx + 0x58u), 0);
    /* 1FB01E: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 1FB022: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB025: mov edi, ebx */
    edi = ebx;
    /* 1FB027: mov ecx, 0x17 */
    ecx = 0x17u;
    /* 1FB02C: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 1FB030: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1FB032: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FB034: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FB035: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FB036: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FB037: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FB03A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
