/* 0x00224EF0 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00221020(void);
extern void fn_002235F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00224EF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5997);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_224EF0: ;
    /* 224EF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EF1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EF3: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 224EF7: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 224EFD: mov ebp, dword ptr [esi + 0x120] */
    ebp = U32((esi + 0x120u), 0);
    /* 224F03: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 224F06: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 224F09: jne 0x224fbb */
    if (CC_NE(fl)) goto L_224FBB;
    /* 224F0F: mov eax, dword ptr [ebp + 0x801c] */
    eax = U32((ebp + 0x801Cu), 0);
    /* 224F15: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224F17: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224F19: jne 0x224f50 */
    if (CC_NE(fl)) goto L_224F50;
    /* 224F1B: mov eax, dword ptr [ebp + 0x4010] */
    eax = U32((ebp + 0x4010u), 0);
    /* 224F21: cmp dword ptr [ebp + 0x400c], eax */
    (void)lf_sub(&fl, U32((ebp + 0x400Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224F27: jne 0x224f50 */
    if (CC_NE(fl)) goto L_224F50;
    /* 224F29: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224F2C: jle 0x224f43 */
    if (CC_LE(fl)) goto L_224F43;
    /* 224F2E: mov eax, esi */
    eax = esi;
    /* 224F30: mov dword ptr [ebp + 0x4014], ebx */
    U32((ebp + 0x4014u), 0) = (uint32_t)(ebx);
    /* 224F36: call 0x2235f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002235F0)(eax);
    /* 224F3B: mov dword ptr [ebp + 0x801c], eax */
    U32((ebp + 0x801Cu), 0) = (uint32_t)(eax);
    /* 224F41: jmp 0x224f50 */
    goto L_224F50;
L_224F43: ;
    /* 224F43: mov eax, dword ptr [esi + 0x11c] */
    eax = U32((esi + 0x11Cu), 0);
    /* 224F49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224F4B: je 0x224f50 */
    if (CC_E(fl)) goto L_224F50;
    /* 224F4D: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_224F50: ;
    /* 224F50: mov eax, dword ptr [ebp + 0x801c] */
    eax = U32((ebp + 0x801Cu), 0);
    /* 224F56: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224F58: je 0x224fbb */
    if (CC_E(fl)) goto L_224FBB;
    /* 224F5A: mov esi, dword ptr [ebp + 0x4014] */
    esi = U32((ebp + 0x4014u), 0);
    /* 224F60: mov ebx, dword ptr [ebp + 0x4010] */
    ebx = U32((ebp + 0x4010u), 0);
    /* 224F66: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 224F6A: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 224F6C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224F6E: cmovl ebx, ecx */
    if (CC_L(fl)) { ebx = ecx; }
    /* 224F71: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224F73: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224F74: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 224F78: mov ecx, ebx */
    ecx = ebx;
    /* 224F7A: mov eax, ecx */
    eax = ecx;
    /* 224F7C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224F7F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 224F81: mov ecx, eax */
    ecx = eax;
    /* 224F83: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224F86: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 224F88: mov edx, dword ptr [ebp + 0x4014] */
    edx = U32((ebp + 0x4014u), 0);
    /* 224F8E: mov ecx, dword ptr [ebp + 0x4010] */
    ecx = U32((ebp + 0x4010u), 0);
    /* 224F94: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 224F98: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224F9A: mov eax, edx */
    eax = edx;
    /* 224F9C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 224F9E: mov dword ptr [ebp + 0x4014], edx */
    U32((ebp + 0x4014u), 0) = (uint32_t)(edx);
    /* 224FA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224FA5: jl 0x224fbb */
    if (CC_L(fl)) goto L_224FBB;
    /* 224FA7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224FA9: mov dword ptr [ebp + 0x4010], eax */
    U32((ebp + 0x4010u), 0) = (uint32_t)(eax);
    /* 224FAF: mov dword ptr [ebp + 0x400c], eax */
    U32((ebp + 0x400Cu), 0) = (uint32_t)(eax);
    /* 224FB5: mov dword ptr [ebp + 0x801c], eax */
    U32((ebp + 0x801Cu), 0) = (uint32_t)(eax);
L_224FBB: ;
    /* 224FBB: cmp dword ptr [esi + 0x118], 0x14 */
    (void)lf_sub(&fl, U32((esi + 0x118u), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 224FC2: jne 0x224fe1 */
    if (CC_NE(fl)) goto L_224FE1;
    /* 224FC4: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 224FC8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 224FCC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 224FCE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 224FD0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 224FD2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 224FD4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224FD5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224FD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224FD7: call 0x221020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00221020)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 224FDC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 224FDF: mov ebx, eax */
    ebx = eax;
L_224FE1: ;
    /* 224FE1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 224FE3: jle 0x224ff9 */
    if (CC_LE(fl)) goto L_224FF9;
    /* 224FE5: cmp ebx, dword ptr [esp + 0x18] */
    (void)lf_sub(&fl, ebx, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 224FE9: mov eax, ebx */
    eax = ebx;
    /* 224FEB: jge 0x224ffb */
    if (CC_GE(fl)) goto L_224FFB;
    /* 224FED: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 224FF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224FF2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224FF3: mov byte ptr [ebx + ecx], 0 */
    U8((ebx + ecx), 0) = (uint8_t)(0x0u);
    /* 224FF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224FF8: ret  */
    goto Lret;
L_224FF9: ;
    /* 224FF9: mov eax, ebx */
    eax = ebx;
L_224FFB: ;
    /* 224FFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224FFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224FFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224FFE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
