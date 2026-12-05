/* 0x002F6C59 — elevado automáticamente de 258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5B5C(void);
extern void fn_002F65CB(void);
extern void fn_002F7936(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F6C59(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7137);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2F6C59: ;
    /* 2F6C59: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F6C5D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6C5E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6C5F: mov ebx, ecx */
    ebx = ecx;
    /* 2F6C61: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C63: test eax, 0x182000 */
    (void)lf_logic(&fl, eax & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C68: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 2F6C6B: je 0x2f6c72 */
    if (CC_E(fl)) goto L_2F6C72;
L_2F6C6D: ;
    /* 2F6C6D: mov dword ptr [ebx + 0x20], ebp */
    U32((ebx + 0x20u), 0) = (uint32_t)(ebp);
    /* 2F6C70: jmp 0x2f6c80 */
    goto L_2F6C80;
L_2F6C72: ;
    /* 2F6C72: test eax, 0x200010 */
    (void)lf_logic(&fl, eax & 0x200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C77: jne 0x2f6c6d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F6C6D; }
    /* 2F6C79: mov dword ptr [ebx + 0x20], 0x258 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x258u);
L_2F6C80: ;
    /* 2F6C80: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 2F6C82: je 0x2f6cf3 */
    if (CC_E(fl)) goto L_2F6CF3;
    /* 2F6C84: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F6C86: push 0xa4 */
    esp -= 4;
    P_U32(esp, 0) = 0xA4u;
    /* 2F6C8B: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2F6C90: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F6C95: mov ebp, eax */
    ebp = eax;
    /* 2F6C97: neg ebp */
    ebp = lf_neg(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C99: sbb ebp, ebp */
    ebp = lf_sbb(&fl, ebp, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6C9B: and ebp, 0x7ff8fff2 */
    ebp = lf_logic(&fl, ebp & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6CA1: add ebp, 0x8007000e */
    ebp = lf_add(&fl, ebp, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6CA7: mov dword ptr [ebx + 0xb4], eax */
    U32((ebx + 0xB4u), 0) = (uint32_t)(eax);
    /* 2F6CAD: js 0x2f6d54 */
    if (CC_S(fl)) goto L_2F6D54;
    /* 2F6CB3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6CB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6CB5: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 2F6CB7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6CB8: lea edi, [eax + 8] */
    edi = (eax + 0x8u);
    /* 2F6CBB: mov esi, 0x3005ac */
    esi = 0x3005ACu;
    /* 2F6CC0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F6CC2: mov edi, dword ptr [ebx + 0xb4] */
    edi = U32((ebx + 0xB4u), 0);
    /* 2F6CC8: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 2F6CCA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6CCB: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6CD1: mov esi, 0x300580 */
    esi = 0x300580u;
    /* 2F6CD6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F6CD8: mov eax, dword ptr [ebx + 0xb4] */
    eax = U32((ebx + 0xB4u), 0);
    /* 2F6CDE: mov dword ptr [eax], 0x7ff0000 */
    U32((eax), 0) = (uint32_t)(0x7FF0000u);
    /* 2F6CE4: mov eax, dword ptr [ebx + 0xb4] */
    eax = U32((ebx + 0xB4u), 0);
    /* 2F6CEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6CEB: mov dword ptr [eax + 0x7c], 0x7f0000 */
    U32((eax + 0x7Cu), 0) = (uint32_t)(0x7F0000u);
    /* 2F6CF2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2F6CF3: ;
    /* 2F6CF3: test dword ptr [ebx + 8], 0x400010 */
    (void)lf_logic(&fl, U32((ebx + 0x8u), 0) & 0x400010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6CFA: je 0x2f6d24 */
    if (CC_E(fl)) goto L_2F6D24;
    /* 2F6CFC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F6CFE: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 2F6D00: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2F6D05: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F6D0A: mov dword ptr [ebx + 0xb8], eax */
    U32((ebx + 0xB8u), 0) = (uint32_t)(eax);
    /* 2F6D10: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D12: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D14: and eax, 0x7ff8fff2 */
    eax = lf_logic(&fl, eax & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D19: add eax, 0x8007000e */
    eax = lf_add(&fl, eax, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D1E: or byte ptr [ebx + 0xb], 1 */
    U8((ebx + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0xBu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 2F6D22: mov ebp, eax */
    ebp = eax;
L_2F6D24: ;
    /* 2F6D24: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D26: jl 0x2f6d54 */
    if (CC_L(fl)) goto L_2F6D54;
    /* 2F6D28: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D2A: cmp dword ptr [esp + 0x14], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D2E: mov ecx, ebx */
    ecx = ebx;
    /* 2F6D30: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 2F6D33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D34: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D38: call 0x2f65cb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F65CB)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6D3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D3F: jne 0x2f6d4c */
    if (CC_NE(fl)) goto L_2F6D4C;
    /* 2F6D41: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D45: mov ecx, ebx */
    ecx = ebx;
    /* 2F6D47: call 0x2f5b5c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5B5C)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F6D4C: ;
    /* 2F6D4C: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 2F6D4F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6D51: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
L_2F6D54: ;
    /* 2F6D54: mov eax, ebp */
    eax = ebp;
    /* 2F6D56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F6D57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F6D58: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
