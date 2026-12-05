/* 0x001F6CC0 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaWaveDictStreamHeaderByteSwap [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE660(void);
extern void fn_00200130(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F6CC0(uint32_t a_s0)
{
    XB_COV(4949);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F6CC0: ;
    /* 1F6CC0: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6CC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6CC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6CC5: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 1F6CC9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F6CCB: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1F6CCF: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1F6CD3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6CD4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6CD5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F6CD9: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6CDE: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F6CE2: mov dl, byte ptr [edi + 4] */
    SET_LO8(edx, U8((edi + 0x4u), 0));
    /* 1F6CE5: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 1F6CE7: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F6CEB: mov cl, byte ptr [edi + 5] */
    SET_LO8(ecx, U8((edi + 0x5u), 0));
    /* 1F6CEE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F6CEF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F6CF3: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1F6CF5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F6CF9: mov dl, byte ptr [edi + 6] */
    SET_LO8(edx, U8((edi + 0x6u), 0));
    /* 1F6CFC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F6CFD: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F6D01: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 1F6D03: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F6D07: mov cl, byte ptr [edi + 7] */
    SET_LO8(ecx, U8((edi + 0x7u), 0));
    /* 1F6D0A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F6D0B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F6D0F: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 1F6D11: inc dword ptr [esp + 0x14] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1F6D15: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F6D17: lea edx, [edi + 8] */
    edx = (edi + 0x8u);
    /* 1F6D1A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D1B: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1F6D1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D20: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6D25: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F6D27: lea ecx, [edi + 0xc] */
    ecx = (edi + 0xCu);
    /* 1F6D2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D2B: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 1F6D2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D30: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6D35: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F6D37: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 1F6D3A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D3B: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1F6D3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D40: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6D45: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F6D47: lea edx, [edi + 0x14] */
    edx = (edi + 0x14u);
    /* 1F6D4A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D4B: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1F6D4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D50: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6D55: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* 1F6D58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D59: call 0x1fe660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE660)(P_U32(esp, 0));
    /* 1F6D5E: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 1F6D62: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1F6D64: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1F6D66: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1F6D69: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1F6D6C: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1F6D6F: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 1F6D72: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F6D75: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 1F6D78: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 1F6D7C: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6D7F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F6D81: lea ecx, [edi + 0x28] */
    ecx = (edi + 0x28u);
    /* 1F6D84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D85: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1F6D89: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6D8C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F6D8D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1F6D91: call 0x200130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00200130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F6D96: mov ecx, 0xb */
    ecx = 0xBu;
    /* 1F6D9B: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 1F6D9F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6DA2: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1F6DA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F6DA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F6DA6: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6DA9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
