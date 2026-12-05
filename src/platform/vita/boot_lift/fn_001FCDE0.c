/* 0x001FCDE0 — elevado automáticamente de 748 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_001DF270(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001FCDE0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5176);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1FCDE0: ;
    /* 1FCDE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCDE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCDE2: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1FCDE6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCDE7: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 1FCDEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCDEC: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 1FCDF0: mov eax, ebx */
    eax = ebx;
    /* 1FCDF2: mov esi, ecx */
    esi = ecx;
    /* 1FCDF4: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCDF7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FCDF8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCDF9: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1FCDFD: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1FCE01: je 0x1fce0b */
    if (CC_E(fl)) goto L_1FCE0B;
    /* 1FCE03: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FCE04: je 0x1fce6e */
    if (CC_E(fl)) goto L_1FCE6E;
    /* 1FCE06: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCE09: jne 0x1fce71 */
    if (CC_NE(fl)) goto L_1FCE71;
L_1FCE0B: ;
    /* 1FCE0B: mov edx, dword ptr [0x41c54c] */
    edx = U32(0x0041C54Cu, 0);
    /* 1FCE11: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1FCE13: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCE14: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1FCE19: lea esp, [esp] */
    esp = (esp);
L_1FCE20: ;
    /* 1FCE20: cmp dword ptr [ebp + 8], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCE24: jne 0x1fceb0 */
    if (CC_NE(fl)) goto L_1FCEB0;
    /* 1FCE2A: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCE2D: mov dword ptr [ebp + 8], 3 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x3u);
    /* 1FCE34: je 0x1fcf3f */
    if (CC_E(fl)) goto L_1FCF3F;
    /* 1FCE3A: cmp edi, dword ptr [ebp + 0x2c] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FCE3D: jne 0x1fcf3f */
    if (CC_NE(fl)) goto L_1FCF3F;
    /* 1FCE43: cmp dword ptr [ebp + 0x30], 0x41bd3c */
    (void)lf_sub(&fl, U32((ebp + 0x30u), 0), 0x41BD3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCE4A: jne 0x1fce98 */
    if (CC_NE(fl)) goto L_1FCE98;
    /* 1FCE4C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1FCE50: mov eax, edi */
    eax = edi;
    /* 1FCE52: mov dword ptr [0x41c548], eax */
    U32(0x0041C548u, 0) = (uint32_t)(eax);
    /* 1FCE57: mov dword ptr [0x41c53c], ebp */
    U32(0x0041C53Cu, 0) = (uint32_t)(ebp);
    /* 1FCE5D: mov dword ptr [0x41c540], ecx */
    U32(0x0041C540u, 0) = (uint32_t)(ecx);
    /* 1FCE63: mov edx, dword ptr [ebp + 0x28] */
    edx = U32((ebp + 0x28u), 0);
    /* 1FCE66: mov dword ptr [0x41c544], edx */
    U32(0x0041C544u, 0) = (uint32_t)(edx);
    /* 1FCE6C: jmp 0x1fceb5 */
    goto L_1FCEB5;
L_1FCE6E: ;
    /* 1FCE6E: mov dword ptr [ebp + 0x24], edi */
    U32((ebp + 0x24u), 0) = (uint32_t)(edi);
L_1FCE71: ;
    /* 1FCE71: cmp dword ptr [ebp + 8], 5 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCE75: jne 0x1fce80 */
    if (CC_NE(fl)) goto L_1FCE80;
    /* 1FCE77: mov dword ptr [ebp + 8], 3 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x3u);
    /* 1FCE7E: jmp 0x1fce0b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1FCE0B; }
L_1FCE80: ;
    /* 1FCE80: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 1FCE83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCE84: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCE85: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCE86: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1FCE8A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCE8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCE8C: call dword ptr [ebp + 0x38] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((ebp + 0x38u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FCE8F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCE92: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FCE93: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FCE94: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FCE95: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FCE96: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1FCE97: ret  */
    goto Lret;
L_1FCE98: ;
    /* 1FCE98: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1FCE9B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1FCE9E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1FCEA1: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEA3: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEA5: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEA7: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* 1FCEAA: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1FCEAD: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
L_1FCEB0: ;
    /* 1FCEB0: mov eax, dword ptr [0x41c548] */
    eax = U32(0x0041C548u, 0);
L_1FCEB5: ;
    /* 1FCEB5: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1FCEB8: mov ecx, dword ptr [0x41c53c] */
    ecx = U32(0x0041C53Cu, 0);
    /* 1FCEBE: mov esi, ebx */
    esi = ebx;
    /* 1FCEC0: shr esi, 0xb */
    esi = lf_shr(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEC3: shl esi, 0xb */
    esi = lf_shl(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEC6: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEC8: jne 0x1fcf2a */
    if (CC_NE(fl)) goto L_1FCF2A;
    /* 1FCECA: mov ecx, dword ptr [0x41c544] */
    ecx = U32(0x0041C544u, 0);
    /* 1FCED0: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCED2: jne 0x1fcf2a */
    if (CC_NE(fl)) goto L_1FCF2A;
    /* 1FCED4: mov edx, ebx */
    edx = ebx;
    /* 1FCED6: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCED8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1FCEDB: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEDD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEDF: jb 0x1fcee3 */
    if (CC_B(fl)) goto L_1FCEE3;
    /* 1FCEE1: mov eax, ecx */
    eax = ecx;
L_1FCEE3: ;
    /* 1FCEE3: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1FCEE6: mov ecx, eax */
    ecx = eax;
    /* 1FCEE8: lea esi, [edx + 0x41bd3c] */
    esi = (edx + 0x41BD3Cu);
    /* 1FCEEE: mov edx, ecx */
    edx = ecx;
    /* 1FCEF0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEF3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FCEF5: mov ecx, edx */
    ecx = edx;
    /* 1FCEF7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCEFA: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1FCEFC: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1FCEFF: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 1FCF02: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1FCF05: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF07: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 1FCF0A: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF0C: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF0E: mov esi, ebx */
    esi = ebx;
    /* 1FCF10: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF12: shr esi, 0xb */
    esi = lf_shr(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF15: mov dword ptr [ebp + 0x14], edi */
    U32((ebp + 0x14u), 0) = (uint32_t)(edi);
    /* 1FCF18: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1FCF1C: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1FCF1F: shl esi, 0xb */
    esi = lf_shl(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF22: mov dword ptr [esp + 0x10], 2 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x2u);
L_1FCF2A: ;
    /* 1FCF2A: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1FCF2D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF2F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF31: jne 0x1fcfe3 */
    if (CC_NE(fl)) goto L_1FCFE3;
    /* 1FCF37: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1FCF3B: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
L_1FCF3F: ;
    /* 1FCF3F: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 1FCF42: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1FCF45: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 1FCF48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCF49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCF4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCF4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCF4C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCF4D: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1FCF54: call dword ptr [ebp + 0x38] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((ebp + 0x38u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1FCF57: mov eax, dword ptr [0x41bd2c] */
    eax = U32(0x0041BD2Cu, 0);
    /* 1FCF5C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF5F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1FCF61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCF62: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF64: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1FCF69: mov eax, dword ptr [0x41bd30] */
    eax = U32(0x0041BD30u, 0);
    /* 1FCF6E: cmp eax, 0x41bd30 */
    (void)lf_sub(&fl, eax, 0x41BD30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF73: je 0x1fcfb0 */
    if (CC_E(fl)) goto L_1FCFB0;
    /* 1FCF75: mov ebp, dword ptr [0x41c53c] */
    ebp = U32(0x0041C53Cu, 0);
    /* 1FCF7B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF7D: je 0x1fcf89 */
    if (CC_E(fl)) goto L_1FCF89;
    /* 1FCF7F: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCF83: je 0x1fcf89 */
    if (CC_E(fl)) goto L_1FCF89;
    /* 1FCF85: mov eax, ebp */
    eax = ebp;
    /* 1FCF87: jmp 0x1fcf8b */
    goto L_1FCF8B;
L_1FCF89: ;
    /* 1FCF89: mov ebp, eax */
    ebp = eax;
L_1FCF8B: ;
    /* 1FCF8B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1FCF8D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1FCF90: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1FCF92: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1FCF94: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1FCF97: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1FCF9A: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 1FCFA0: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 1FCFA3: mov dword ptr [ebp + 8], 3 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x3u);
    /* 1FCFAA: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1FCFAE: jmp 0x1fcfc0 */
    goto L_1FCFC0;
L_1FCFB0: ;
    /* 1FCFB0: mov ecx, dword ptr [0x41bd28] */
    ecx = U32(0x0041BD28u, 0);
    /* 1FCFB6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FCFB8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FCFBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCFBB: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1FCFC0: ;
    /* 1FCFC0: mov edx, dword ptr [0x41bd2c] */
    edx = U32(0x0041BD2Cu, 0);
    /* 1FCFC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FCFC8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FCFCA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FCFCB: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1FCFD0: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCFD2: mov dword ptr [0x41bd38], ebp */
    U32(0x0041BD38u, 0) = (uint32_t)(ebp);
    /* 1FCFD8: jne 0x1fce20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FCE20; }
    /* 1FCFDE: jmp 0x1fd0b6 */
    goto L_1FD0B6;
L_1FCFE3: ;
    /* 1FCFE3: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1FCFE6: test cl, 3 */
    (void)lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u);
    /* 1FCFE9: jne 0x1fd01a */
    if (CC_NE(fl)) goto L_1FD01A;
    /* 1FCFEB: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCFED: jne 0x1fd01a */
    if (CC_NE(fl)) goto L_1FD01A;
    /* 1FCFEF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1FCFF2: cmp eax, 0x800 */
    (void)lf_sub(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCFF7: jb 0x1fd01a */
    if (CC_B(fl)) goto L_1FD01A;
    /* 1FCFF9: shr eax, 0xb */
    eax = lf_shr(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCFFC: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FCFFF: mov ebx, eax */
    ebx = eax;
    /* 1FD001: mov dword ptr [ebp + 0x30], ecx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1FD004: cmp ebp, dword ptr [0x41c53c] */
    (void)lf_sub(&fl, ebp, U32(0x0041C53Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FD00A: jne 0x1fd03c */
    if (CC_NE(fl)) goto L_1FD03C;
    /* 1FD00C: mov dword ptr [0x41c53c], edx */
    U32(0x0041C53Cu, 0) = (uint32_t)(edx);
    /* 1FD012: mov dword ptr [0x41c540], edx */
    U32(0x0041C540u, 0) = (uint32_t)(edx);
    /* 1FD018: jmp 0x1fd03c */
    goto L_1FD03C;
L_1FD01A: ;
    /* 1FD01A: mov dword ptr [0x41c53c], edx */
    U32(0x0041C53Cu, 0) = (uint32_t)(edx);
    /* 1FD020: mov dword ptr [0x41c540], edx */
    U32(0x0041C540u, 0) = (uint32_t)(edx);
    /* 1FD026: mov dword ptr [0x41c544], 0xffffffff */
    U32(0x0041C544u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1FD030: mov ebx, 0x800 */
    ebx = 0x800u;
    /* 1FD035: mov dword ptr [ebp + 0x30], 0x41bd3c */
    U32((ebp + 0x30u), 0) = (uint32_t)(0x41BD3Cu);
L_1FD03C: ;
    /* 1FD03C: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FD041: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1FD044: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD045: call dword ptr [eax + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x28u), 0))(P_U32(esp, 0));
    /* 1FD048: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD04B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD04D: jne 0x1fd08f */
    if (CC_NE(fl)) goto L_1FD08F;
    /* 1FD04F: mov dword ptr [ebp + 0x28], esi */
    U32((ebp + 0x28u), 0) = (uint32_t)(esi);
    /* 1FD052: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1FD056: mov dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x4u);
    /* 1FD05D: mov dword ptr [ebp + 0x2c], ebx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 1FD060: mov dword ptr [esi + 0x5c], 5 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x5u);
    /* 1FD067: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FD06C: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 1FD06F: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 1FD072: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD073: mov edx, dword ptr [ebp + 0x30] */
    edx = U32((ebp + 0x30u), 0);
    /* 1FD076: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD078: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD079: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD07A: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FD07D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD080: imul eax, dword ptr [ebp + 0x2c] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x2Cu), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FD084: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 1FD087: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 1FD08A: mov dword ptr [esi + 0x60], eax */
    U32((esi + 0x60u), 0) = (uint32_t)(eax);
    /* 1FD08D: jmp 0x1fd0b6 */
    goto L_1FD0B6;
L_1FD08F: ;
    /* 1FD08F: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 1FD093: mov dword ptr [ebp + 8], 5 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x5u);
    /* 1FD09A: mov dword ptr [edi + 0x5c], 4 */
    U32((edi + 0x5Cu), 0) = (uint32_t)(0x4u);
    /* 1FD0A1: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FD0A6: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1FD0A9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FD0AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD0AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD0AD: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x20u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FD0B0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD0B3: mov dword ptr [edi + 0x60], eax */
    U32((edi + 0x60u), 0) = (uint32_t)(eax);
L_1FD0B6: ;
    /* 1FD0B6: mov edx, dword ptr [0x41c54c] */
    edx = U32(0x0041C54Cu, 0);
    /* 1FD0BC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FD0BE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD0C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD0C1: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1FD0C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD0C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD0C8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FD0C9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FD0CA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1FD0CB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
