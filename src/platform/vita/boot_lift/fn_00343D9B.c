/* 0x00343D9B — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C8EF(void);
extern void fn_0033D891(void);
extern void fn_003416F5(void);
extern void fn_00343B46(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00343D9B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8290);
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_343D9B: ;
    /* 343D9B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D9C: mov ebp, esp */
    ebp = esp;
    /* 343D9E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343D9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343DA0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 343DA3: mov eax, dword ptr [eax + 0x3c] */
    eax = U32((eax + 0x3Cu), 0);
    /* 343DA6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343DA7: mov ebx, ecx */
    ebx = ecx;
    /* 343DA9: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 343DAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343DAD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343DAE: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 343DB0: and ecx, 0xfbf4092c */
    ecx = lf_logic(&fl, ecx & 0xFBF4092Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 343DB6: or ecx, 0x924 */
    ecx = lf_logic(&fl, ecx | 0x924u, 0xFFFFFFFFu, 0x80000000u);
    /* 343DBC: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 343DBF: mov edx, dword ptr [ebx + 0xaf4] */
    edx = U32((ebx + 0xAF4u), 0);
    /* 343DC5: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 343DC8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 343DCA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343DCB: mov ecx, esp */
    ecx = esp;
    /* 343DCD: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 343DCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343DD0: mov ecx, ebx */
    ecx = ebx;
    /* 343DD2: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 343DD5: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 343DD8: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 343DDD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 343DE0: mov word ptr [edi + 0x20], 0x5304 */
    U16((edi + 0x20u), 0) = (uint16_t)(0x5304u);
    /* 343DE6: mov word ptr [edi + 0x22], 0x46 */
    U16((edi + 0x22u), 0) = (uint16_t)(0x46u);
    /* 343DEC: lea esi, [eax + 0x58] */
    esi = (eax + 0x58u);
    /* 343DEF: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 343DF2: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 343DF4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 343DF5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 343DF7: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343DFA: and word ptr [ecx + 0x3c], 0 */
    U16((ecx + 0x3Cu), 0) = (uint16_t)(lf_logic(&fl, U16((ecx + 0x3Cu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 343DFF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 343E02: add ecx, 0x38 */
    ecx = lf_add(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 343E05: mov word ptr [ecx], 0x5804 */
    U16((ecx), 0) = (uint16_t)(0x5804u);
    /* 343E0A: mov word ptr [ecx + 2], 0x2e */
    U16((ecx + 0x2u), 0) = (uint16_t)(0x2Eu);
    /* 343E10: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 343E13: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 343E16: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* 343E19: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 343E1C: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 343E1F: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 343E22: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 343E25: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 343E28: sub eax, dword ptr [esi + 0x4c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 343E2B: mov edi, 0xac */
    edi = 0xACu;
    /* 343E30: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 343E31: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 343E33: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 343E36: mov eax, dword ptr [ebx + 0xaf4] */
    eax = U32((ebx + 0xAF4u), 0);
    /* 343E3C: mov eax, dword ptr [eax + 0xd8] */
    eax = U32((eax + 0xD8u), 0);
    /* 343E42: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 343E45: lea eax, [ebx + 0x91e] */
    eax = (ebx + 0x91Eu);
    /* 343E4B: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 343E4F: je 0x343e5a */
    if (CC_E(fl)) goto L_343E5A;
    /* 343E51: test byte ptr [ebx + 0x8cd], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x8CDu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 343E58: jne 0x343e65 */
    if (CC_NE(fl)) goto L_343E65;
L_343E5A: ;
    /* 343E5A: mov eax, dword ptr [ebx + 0xaf4] */
    eax = U32((ebx + 0xAF4u), 0);
    /* 343E60: add eax, 0xdc */
    eax = lf_add(&fl, eax, 0xDCu, 0xFFFFFFFFu, 0x80000000u);
L_343E65: ;
    /* 343E65: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 343E68: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 343E6B: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 343E6D: mov word ptr [ecx + 0x20], ax */
    U16((ecx + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* 343E71: lea eax, [ecx + 0x22] */
    eax = (ecx + 0x22u);
    /* 343E74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343E75: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 343E77: lea eax, [ecx + 0x2e] */
    eax = (ecx + 0x2Eu);
    /* 343E7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343E7B: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 343E7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343E7E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 343E80: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
    /* 343E83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343E84: mov word ptr [ecx + 6], 2 */
    U16((ecx + 0x6u), 0) = (uint16_t)(0x2u);
    /* 343E8A: call 0x3416f5 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_003416F5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 343E8F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 343E92: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 343E94: mov dword ptr [eax + 0x14], 1 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x1u);
    /* 343E9B: push dword ptr [ebx + 0xaf4] */
    { uint32_t lf_v = U32((ebx + 0xAF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343EA1: mov ecx, ebx */
    ecx = ebx;
    /* 343EA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343EA4: call 0x33d891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033D891)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 343EA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343EAA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343EAB: mov ecx, ebx */
    ecx = ebx;
    /* 343EAD: call 0x343b46 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00343B46)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 343EB2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 343EB3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 343EB4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 343EB5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 343EB6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
