/* 0x0032B094 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032A27D(void);
extern void fn_0032A551(void);
extern void fn_0032A597(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032B094(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7816);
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_32B094: ;
    /* 32B094: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B095: mov ebp, esp */
    ebp = esp;
    /* 32B097: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B098: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32B09C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B09D: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 32B0A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B0A1: mov esi, ecx */
    esi = ecx;
    /* 32B0A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B0A4: lea edi, [esi + 0x840] */
    edi = (esi + 0x840u);
    /* 32B0AA: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B0AD: je 0x32b0c2 */
    if (CC_E(fl)) goto L_32B0C2;
    /* 32B0AF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B0B0: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B0B3: call 0x32a551 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A551)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B0B8: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32B0BB: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
L_32B0C2: ;
    /* 32B0C2: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B0C6: je 0x32b130 */
    if (CC_E(fl)) goto L_32B130;
    /* 32B0C8: mov eax, dword ptr [esi + 0x834] */
    eax = U32((esi + 0x834u), 0);
    /* 32B0CE: sub eax, dword ptr [esi + 0x82c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x82Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B0D4: cmp eax, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B0D7: jae 0x32b130 */
    if (CC_AE(fl)) goto L_32B130;
    /* 32B0D9: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 32B0DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B0DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B0DE: mov ecx, esi */
    ecx = esi;
    /* 32B0E0: call 0x32a597 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A597)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32B0E5: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 32B0E8: mov edx, ecx */
    edx = ecx;
    /* 32B0EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B0EC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B0EF: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B0F2: je 0x32b10d */
    if (CC_E(fl)) goto L_32B10D;
    /* 32B0F4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32B0F5: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32B0F7: mov ecx, edx */
    ecx = edx;
    /* 32B0F9: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B0FC: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32B0FE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B100: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B103: movzx eax, word ptr [eax*2 + 0x773498] */
    eax = U16((eax * 2 + 0x773498u), 0);
    /* 32B10B: jmp 0x32b124 */
    goto L_32B124;
L_32B10D: ;
    /* 32B10D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32B10F: mov ecx, edx */
    ecx = edx;
    /* 32B111: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B114: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32B116: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32B118: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B11B: movzx eax, word ptr [eax*2 + 0x773498] */
    eax = U16((eax * 2 + 0x773498u), 0);
    /* 32B123: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_32B124: ;
    /* 32B124: mov ecx, 0x7d0 */
    ecx = 0x7D0u;
    /* 32B129: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B12B: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 32B12D: mov dword ptr [ebx + 4], edx */
    U32((ebx + 0x4u), 0) = (uint32_t)(edx);
L_32B130: ;
    /* 32B130: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B133: mov ecx, esi */
    ecx = esi;
    /* 32B135: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B136: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B139: call 0x32a27d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032A27D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32B13E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B13F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B140: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B141: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32B142: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
