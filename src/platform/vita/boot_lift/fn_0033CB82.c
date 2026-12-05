/* 0x0033CB82 — elevado automáticamente de 252 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024D932(void);
extern void fn_0033C3BF(void);
extern void fn_0033C3F2(void);
extern void fn_00341A80(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033CB82(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8149);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33CB82: ;
    /* 33CB82: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB83: mov ebp, esp */
    ebp = esp;
    /* 33CB85: sub esp, 0xc0 */
    esp = lf_sub(&fl, esp, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CB8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CB8D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 33CB90: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 33CB92: and al, 0xe0 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xE0u, 0xFFu, 0x80u));
    /* 33CB94: mov esi, ecx */
    esi = ecx;
    /* 33CB96: je 0x33cbaa */
    if (CC_E(fl)) goto L_33CBAA;
    /* 33CB98: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* 33CB9A: je 0x33cbdb */
    if (CC_E(fl)) goto L_33CBDB;
    /* 33CB9C: cmp al, 0xe0 */
    (void)lf_sub(&fl, LO8(eax), 0xE0u, 0xFFu, 0x80u);
    /* 33CB9E: je 0x33cbaa */
    if (CC_E(fl)) goto L_33CBAA;
    /* 33CBA0: mov eax, 0x2726 */
    eax = 0x2726u;
    /* 33CBA5: jmp 0x33cc78 */
    goto L_33CC78;
L_33CBAA: ;
    /* 33CBAA: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* 33CBAC: je 0x33cbdb */
    if (CC_E(fl)) goto L_33CBDB;
    /* 33CBAE: cmp al, 0xe0 */
    (void)lf_sub(&fl, LO8(eax), 0xE0u, 0xFFu, 0x80u);
    /* 33CBB0: je 0x33cbdb */
    if (CC_E(fl)) goto L_33CBDB;
    /* 33CBB2: push 0x60 */
    esp -= 4;
    P_U32(esp, 0) = 0x60u;
    /* 33CBB4: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 33CBB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CBB8: mov ecx, esi */
    ecx = esi;
    /* 33CBBA: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33CBBF: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CBC1: push 0x34c3a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x34C3A0u;
    /* 33CBC6: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 33CBC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CBCA: push 0x34c400 */
    esp -= 4;
    P_U32(esp, 0) = 0x34C400u;
    /* 33CBCF: lea eax, [ebp - 0xc0] */
    eax = (ebp + 0xFFFFFF40u);
    /* 33CBD5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CBD6: call 0x24d932 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024D932)(P_U32(esp, 0));
    esp += 4;
L_33CBDB: ;
    /* 33CBDB: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33CBE1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CBE2: mov ecx, esi */
    ecx = esi;
    /* 33CBE4: mov byte ptr [ebp + 8], al */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 33CBE7: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33CBEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CBEE: je 0x33cbf7 */
    if (CC_E(fl)) goto L_33CBF7;
    /* 33CBF0: mov esi, 0x2735 */
    esi = 0x2735u;
    /* 33CBF5: jmp 0x33cc6d */
    goto L_33CC6D;
L_33CBF7: ;
    /* 33CBF7: movzx cx, byte ptr [esi + 0xd] */
    SET_LO16(ecx, U8((esi + 0xDu), 0));
    /* 33CBFC: mov ax, word ptr [esi + 0xad4] */
    SET_LO16(eax, U16((esi + 0xAD4u), 0));
    /* 33CC03: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 33CC06: jne 0x33cc0f */
    if (CC_NE(fl)) goto L_33CC0F;
    /* 33CC08: mov esi, 0x2776 */
    esi = 0x2776u;
    /* 33CC0D: jmp 0x33cc6d */
    goto L_33CC6D;
L_33CC0F: ;
    /* 33CC0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC10: movzx ebx, ax */
    ebx = LO16(eax);
    /* 33CC13: imul ebx, ebx, 0xf4 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xF4u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33CC19: add ebx, dword ptr [esi + 0xac8] */
    ebx = lf_add(&fl, ebx, U32((esi + 0xAC8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33CC1F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33CC20: mov word ptr [esi + 0xad4], ax */
    U16((esi + 0xAD4u), 0) = (uint16_t)(LO16(eax));
    /* 33CC27: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 33CC29: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 33CC2B: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 33CC2E: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CC30: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 33CC33: lea eax, [ebx + 0x18] */
    eax = (ebx + 0x18u);
    /* 33CC36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC37: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33CC39: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 33CC3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC3D: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC40: mov ecx, esi */
    ecx = esi;
    /* 33CC42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CC43: call 0x33c3f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033C3F2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33CC48: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CC4A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CC4B: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 33CC4E: lea esi, [ebp - 0x60] */
    esi = (ebp + 0xFFFFFFA0u);
    /* 33CC51: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33CC53: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CC55: lea edi, [ebx + 0x90] */
    edi = (ebx + 0x90u);
    /* 33CC5B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CC5C: lea esi, [ebp - 0xc0] */
    esi = (ebp + 0xFFFFFF40u);
    /* 33CC62: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33CC64: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CC66: mov dword ptr [ebx + 0xf0], esi */
    U32((ebx + 0xF0u), 0) = (uint32_t)(esi);
    /* 33CC6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33CC6D: ;
    /* 33CC6D: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 33CC70: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33CC76: mov eax, esi */
    eax = esi;
L_33CC78: ;
    /* 33CC78: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33CC79: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CC7A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33CC7B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
