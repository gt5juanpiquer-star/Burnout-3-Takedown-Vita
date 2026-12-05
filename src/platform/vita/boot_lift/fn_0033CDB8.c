/* 0x0033CDB8 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73EA(void);
extern void fn_0024D920(void);
extern void fn_0024D932(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033CDB8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(8154);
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
    esp = lf_base + 320 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_33CDB8: ;
    /* 33CDB8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CDB9: mov ebp, esp */
    ebp = esp;
    /* 33CDBB: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDBE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CDBF: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33CDC2: test byte ptr [ebx], 2 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33CDC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CDC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CDC7: je 0x33ce04 */
    if (CC_E(fl)) goto L_33CE04;
    /* 33CDC9: mov edi, dword ptr [ebp + 0x24] */
    edi = U32((ebp + 0x24u), 0);
    /* 33CDCC: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 33CDCF: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDD1: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDD3: and edi, 0xffffffdc */
    edi = lf_logic(&fl, edi & 0xFFFFFFDCu, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDD6: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDD9: lea edi, [ebp + edi - 0x74] */
    edi = (ebp + edi + 0xFFFFFF8Cu);
    /* 33CDDD: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 33CDDF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CDE0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33CDE2: mov edi, dword ptr [ebp + 0x24] */
    edi = U32((ebp + 0x24u), 0);
    /* 33CDE5: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDE7: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDE9: and edi, 0x24 */
    edi = lf_logic(&fl, edi & 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CDEC: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 33CDEE: lea esi, [ebx + 0xc4] */
    esi = (ebx + 0xC4u);
    /* 33CDF4: lea edi, [ebp + edi - 0x74] */
    edi = (ebp + edi + 0xFFFFFF8Cu);
    /* 33CDF8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CDF9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33CDFB: mov dword ptr [ebp + 8], 0x48 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x48u);
    /* 33CE02: jmp 0x33ce3d */
    goto L_33CE3D;
L_33CE04: ;
    /* 33CE04: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 33CE07: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CE09: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CE0A: mov edi, 0x34c400 */
    edi = 0x34C400u;
    /* 33CE0F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33CE11: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33CE13: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CE15: jne 0x33ce22 */
    if (CC_NE(fl)) goto L_33CE22;
    /* 33CE17: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 33CE1A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33CE1B: lea edi, [ebp - 0x74] */
    edi = (ebp + 0xFFFFFF8Cu);
    /* 33CE1E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33CE20: jmp 0x33ce36 */
    goto L_33CE36;
L_33CE22: ;
    /* 33CE22: push 0x34c3a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x34C3A0u;
    /* 33CE27: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE2A: lea eax, [ebp - 0x74] */
    eax = (ebp + 0xFFFFFF8Cu);
    /* 33CE2D: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE31: call 0x24d932 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024D932)(P_U32(esp, 0));
    esp += 4;
L_33CE36: ;
    /* 33CE36: mov dword ptr [ebp + 8], 0x60 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x60u);
L_33CE3D: ;
    /* 33CE3D: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CE41: lea esi, [ebx + 0x86] */
    esi = (ebx + 0x86u);
    /* 33CE47: jne 0x33ce4c */
    if (CC_NE(fl)) goto L_33CE4C;
    /* 33CE49: lea esi, [ebx + 0x54] */
    esi = (ebx + 0x54u);
L_33CE4C: ;
    /* 33CE4C: and dword ptr [ebp + 0x20], 0 */
    U32((ebp + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33CE50: lea edi, [ebx + 0x44] */
    edi = (ebx + 0x44u);
L_33CE53: ;
    /* 33CE53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE54: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33CE56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE57: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE5A: lea eax, [ebp - 0x74] */
    eax = (ebp + 0xFFFFFF8Cu);
    /* 33CE5D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE5E: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE61: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CE64: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33CE69: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CE6C: inc byte ptr [ebp - 0x74] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0xFFFFFF8Cu), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0xFFFFFF8Cu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 33CE6F: cmp dword ptr [ebp + 0x20], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CE73: jne 0x33ce7a */
    if (CC_NE(fl)) goto L_33CE7A;
    /* 33CE75: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 33CE78: jmp 0x33ce8f */
    goto L_33CE8F;
L_33CE7A: ;
    /* 33CE7A: test byte ptr [ebp + 0x20], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x20u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 33CE7E: je 0x33ce8f */
    if (CC_E(fl)) goto L_33CE8F;
    /* 33CE80: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CE84: lea esi, [ebx + 0x54] */
    esi = (ebx + 0x54u);
    /* 33CE87: jne 0x33ce8f */
    if (CC_NE(fl)) goto L_33CE8F;
    /* 33CE89: lea esi, [ebx + 0x86] */
    esi = (ebx + 0x86u);
L_33CE8F: ;
    /* 33CE8F: inc dword ptr [ebp + 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x20u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33CE92: cmp dword ptr [ebp + 0x20], 5 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CE96: jl 0x33ce53 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_33CE53; }
    /* 33CE98: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CE9A: lea eax, [ebx + 0x96] */
    eax = (ebx + 0x96u);
    /* 33CEA0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CEA1: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 33CEA6: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33CEA8: lea eax, [ebx + 0x64] */
    eax = (ebx + 0x64u);
    /* 33CEAB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33CEAC: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 33CEB1: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CEB5: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33CEB8: jne 0x33cebd */
    if (CC_NE(fl)) goto L_33CEBD;
    /* 33CEBA: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
L_33CEBD: ;
    /* 33CEBD: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33CEC1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33CEC3: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 33CEC6: mov dword ptr [ebx + 0xb2], eax */
    U32((ebx + 0xB2u), 0) = (uint32_t)(eax);
    /* 33CECC: mov dword ptr [ebx + 0xae], ecx */
    U32((ebx + 0xAEu), 0) = (uint32_t)(ecx);
    /* 33CED2: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 33CED5: jne 0x33ceda */
    if (CC_NE(fl)) goto L_33CEDA;
    /* 33CED7: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
L_33CEDA: ;
    /* 33CEDA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33CEDC: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 33CEDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33CEE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33CEE1: mov dword ptr [ebx + 0x7c], ecx */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 33CEE4: mov dword ptr [ebx + 0x80], eax */
    U32((ebx + 0x80u), 0) = (uint32_t)(eax);
    /* 33CEEA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33CEEB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33CEEC: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
