/* 0x00301D76 — elevado automáticamente de 246 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030121B(void);
extern void fn_0030130B(void);
extern void fn_00301CF5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

extern void boot_log(const char *, ...);
uint32_t fn_00301D76(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7457);
    static unsigned nlog; if (nlog++ < 30 || (nlog % 2000) == 0) boot_log("WMA Process #%u this=%X in=%X out=%X [this+C4]=%X [this+60]=%X", nlog, a_s0, a_s1, a_s2, U32(a_s0 + 0xC4, 0), U32(a_s0 + 0x60, 0));
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_301D76: ;
    /* 301D76: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D77: mov ebp, esp */
    ebp = esp;
    /* 301D79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D7A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 301D7D: mov eax, dword ptr [ebx + 0xc4] */
    eax = U32((ebx + 0xC4u), 0);
    /* 301D83: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D84: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301D86: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301D88: jne 0x301d9e */
    if (CC_NE(fl)) goto L_301D9E;
    /* 301D8A: cmp dword ptr [ebx + 0x60], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x60u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 301D8E: jne 0x301d9e */
    if (CC_NE(fl)) goto L_301D9E;
    /* 301D90: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D94: call 0x30121b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0030121B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 301D99: jmp 0x301e66 */
    goto L_301E66;
L_301D9E: ;
    /* 301D9E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301DA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301DA1: je 0x301e2f */
    if (CC_E(fl)) goto L_301E2F;
    /* 301DA7: lea eax, [ebx + 0x7c] */
    eax = (ebx + 0x7Cu);
    /* 301DAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301DAB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 301DAE: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301DB4: lea eax, [ebx + 0xac] */
    eax = (ebx + 0xACu);
    /* 301DBA: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301DBC: jne 0x301dd3 */
    if (CC_NE(fl)) goto L_301DD3;
    /* 301DBE: mov esi, 0x8007000e */
    esi = 0x8007000Eu;
L_301DC3: ;
    /* 301DC3: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301DC6: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301DCC: mov eax, esi */
    eax = esi;
    /* 301DCE: jmp 0x301e65 */
    goto L_301E65;
L_301DD3: ;
    /* 301DD3: mov eax, dword ptr [ebx + 0xb0] */
    eax = U32((ebx + 0xB0u), 0);
    /* 301DD9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 301DDB: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 301DDE: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 301DE1: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 301DE3: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 301DE6: inc dword ptr [ebx + 0xa0] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0xA0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 301DEC: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 301DEF: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 301DF1: lea edi, [eax + 0xc] */
    edi = (eax + 0xCu);
    /* 301DF4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 301DF5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 301DF7: lea ecx, [ebx + 0xb4] */
    ecx = (ebx + 0xB4u);
    /* 301DFD: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 301E00: cmp dword ptr [ecx], ecx */
    (void)lf_sub(&fl, U32((ecx), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301E02: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 301E05: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 301E07: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 301E09: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 301E0C: je 0x301e2b */
    if (CC_E(fl)) goto L_301E2B;
    /* 301E0E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E11: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301E17: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 301E1A: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 301E1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301E1F: je 0x301e27 */
    if (CC_E(fl)) goto L_301E27;
    /* 301E21: mov dword ptr [eax], 0x8000000a */
    U32((eax), 0) = (uint32_t)(0x8000000Au);
L_301E27: ;
    /* 301E27: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301E29: jmp 0x301e65 */
    goto L_301E65;
L_301E2B: ;
    /* 301E2B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301E2D: jmp 0x301dc3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_301DC3; }
L_301E2F: ;
    /* 301E2F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E31: push dword ptr [ebx + 0xa4] */
    { uint32_t lf_v = U32((ebx + 0xA4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E37: mov ecx, ebx */
    ecx = ebx;
    /* 301E39: push dword ptr [ebx + 0x38] */
    { uint32_t lf_v = U32((ebx + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E3C: call 0x30130b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030130B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 16;
    /* 301E41: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301E43: jl 0x301e65 */
    if (CC_L(fl)) goto L_301E65;
    /* 301E45: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E48: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E49: call 0x30121b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0030121B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 301E4E: mov edi, eax */
    edi = eax;
    /* 301E50: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301E52: jl 0x301e63 */
    if (CC_L(fl)) goto L_301E63;
    /* 301E54: cmp dword ptr [ebx + 8], esi */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301E57: je 0x301e63 */
    if (CC_E(fl)) goto L_301E63;
    /* 301E59: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301E5C: mov ecx, ebx */
    ecx = ebx;
    /* 301E5E: call 0x301cf5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00301CF5)(ecx, P_U32(esp, 0)); esp += 4;
L_301E63: ;
    /* 301E63: mov eax, edi */
    eax = edi;
L_301E65: ;
    /* 301E65: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_301E66: ;
    /* 301E66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301E67: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 301E68: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 301E69: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { static unsigned nl2; if (nl2++ < 30 || (nl2 % 2000) == 0) boot_log("WMA Process -> %X (out: [0]=%X [4]=%X [8]=%X [C]=%X)", eax, U32(a_s2, 0), U32(a_s2, 4), a_s2 ? U32(U32(a_s2, 8), 0) : 0, a_s2 && U32(a_s2, 12) ? U32(U32(a_s2, 12), 0) : 0); }
    return eax;
}
