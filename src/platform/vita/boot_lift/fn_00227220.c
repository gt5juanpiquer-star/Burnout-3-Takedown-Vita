/* 0x00227220 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00226EF0(void);
extern void fn_00226F40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00227220(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6048);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_227220: ;
    /* 227220: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227221: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227222: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 227226: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 227229: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 22722B: mov edx, 0x40 */
    edx = 0x40u;
    /* 227230: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227232: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 227234: cmp edx, 9 */
    (void)lf_sub(&fl, edx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 227237: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227238: mov cl, 0x80 */
    SET_LO8(ecx, 0x80u);
    /* 22723A: jae 0x227275 */
    if (CC_AE(fl)) goto L_227275;
    /* 22723C: mov byte ptr [eax + esi + 0x1c], cl */
    U8((eax + esi + 0x1Cu), 0) = (uint8_t)(LO8(ecx));
    /* 227240: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 227243: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227244: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 227247: jae 0x227264 */
    if (CC_AE(fl)) goto L_227264;
    /* 227249: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 22724E: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227250: mov edx, ecx */
    edx = ecx;
    /* 227252: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227255: lea edi, [eax + esi + 0x1c] */
    edi = (eax + esi + 0x1Cu);
    /* 227259: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22725B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 22725D: mov ecx, edx */
    ecx = edx;
    /* 22725F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 227262: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_227264: ;
    /* 227264: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 227267: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227268: call 0x226f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00226F40)(eax, P_U32(esp, 0));
    /* 22726D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 227270: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 227272: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
L_227275: ;
    /* 227275: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 227278: mov byte ptr [esi + eax + 0x1c], cl */
    U8((esi + eax + 0x1Cu), 0) = (uint8_t)(LO8(ecx));
    /* 22727C: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 22727F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227280: cmp eax, 0x38 */
    (void)lf_sub(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 227283: jae 0x2272a0 */
    if (CC_AE(fl)) goto L_2272A0;
    /* 227285: mov ecx, 0x38 */
    ecx = 0x38u;
    /* 22728A: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22728C: mov edx, ecx */
    edx = ecx;
    /* 22728E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227291: lea edi, [eax + esi + 0x1c] */
    edi = (eax + esi + 0x1Cu);
    /* 227295: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227297: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 227299: mov ecx, edx */
    ecx = edx;
    /* 22729B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22729E: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_2272A0: ;
    /* 2272A0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2272A2: mov ecx, eax */
    ecx = eax;
    /* 2272A4: mov edx, eax */
    edx = eax;
    /* 2272A6: shr ecx, 0x1d */
    ecx = lf_shr(&fl, ecx, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 2272A9: shr edx, 0x15 */
    edx = lf_shr(&fl, edx, 0x15u, 0xFFFFFFFFu, 0x80000000u);
    /* 2272AC: mov byte ptr [esi + 0x57], cl */
    U8((esi + 0x57u), 0) = (uint8_t)(LO8(ecx));
    /* 2272AF: mov ecx, eax */
    ecx = eax;
    /* 2272B1: mov byte ptr [esi + 0x58], dl */
    U8((esi + 0x58u), 0) = (uint8_t)(LO8(edx));
    /* 2272B4: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 2272B6: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2272B9: shr ecx, 0xd */
    ecx = lf_shr(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2272BC: mov byte ptr [esi + 0x5a], al */
    U8((esi + 0x5Au), 0) = (uint8_t)(LO8(eax));
    /* 2272BF: shl dl, 3 */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u));
    /* 2272C2: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 2272C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2272C6: mov byte ptr [esi + 0x54], bl */
    U8((esi + 0x54u), 0) = (uint8_t)(LO8(ebx));
    /* 2272C9: mov byte ptr [esi + 0x55], bl */
    U8((esi + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 2272CC: mov byte ptr [esi + 0x56], bl */
    U8((esi + 0x56u), 0) = (uint8_t)(LO8(ebx));
    /* 2272CF: mov byte ptr [esi + 0x59], cl */
    U8((esi + 0x59u), 0) = (uint8_t)(LO8(ecx));
    /* 2272D2: mov byte ptr [esi + 0x5b], dl */
    U8((esi + 0x5Bu), 0) = (uint8_t)(LO8(edx));
    /* 2272D5: call 0x226f40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00226F40)(eax, P_U32(esp, 0));
    /* 2272DA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2272DE: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 2272E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2272E3: call 0x226ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226EF0)(eax, edi, P_U32(esp, 0));
    /* 2272E8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2272EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2272EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2272ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2272EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
