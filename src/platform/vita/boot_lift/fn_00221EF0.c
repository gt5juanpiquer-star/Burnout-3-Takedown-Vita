/* 0x00221EF0 — elevado automáticamente de 288 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002216D0(void);
extern void fn_002219E0(void);
extern void fn_00226810(void);
extern void fn_00226830(void);
extern void fn_00226890(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00221EF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5952);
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
    esp = lf_base + 176 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_221EF0: ;
    /* 221EF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221EF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221EF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221EF3: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 221EF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221EF8: call 0x2219e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002219E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 221EFD: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 221F01: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F04: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 221F06: jge 0x221f1c */
    if (CC_GE(fl)) goto L_221F1C;
    /* 221F08: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 221F0C: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 221F0F: nop  */
L_221F10: ;
    /* 221F10: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 221F12: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 221F13: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 221F15: jne 0x221f10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_221F10; }
    /* 221F17: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221F19: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_221F1C: ;
    /* 221F1C: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
    /* 221F1F: lea eax, [edi + 0xe4] */
    eax = (edi + 0xE4u);
    /* 221F25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221F26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221F27: call 0x226810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00226810)(P_U32(esp, 0), P_U32(esp, 4));
    /* 221F2C: push 0x8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x8000u;
    /* 221F31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221F32: mov ebx, edi */
    ebx = edi;
    /* 221F34: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 221F38: call 0x2216d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002216D0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    /* 221F3D: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 221F41: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F44: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 221F46: jge 0x221f4f */
    if (CC_GE(fl)) goto L_221F4F;
    /* 221F48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 221F49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221F4A: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 221F4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 221F4E: ret  */
    goto Lret;
L_221F4F: ;
    /* 221F4F: mov ecx, dword ptr [edi + 0x64] */
    ecx = U32((edi + 0x64u), 0);
    /* 221F52: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221F53: mov ebp, dword ptr [edi + 0x70] */
    ebp = U32((edi + 0x70u), 0);
    /* 221F56: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221F58: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 221F5A: jle 0x221f77 */
    if (CC_LE(fl)) goto L_221F77;
    /* 221F5C: mov ecx, esi */
    ecx = esi;
    /* 221F5E: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 221F62: mov edx, ecx */
    edx = ecx;
    /* 221F64: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F67: lea edi, [ebp + 0xc] */
    edi = (ebp + 0xCu);
    /* 221F6A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 221F6C: mov ecx, edx */
    ecx = edx;
    /* 221F6E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F71: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 221F73: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_221F77: ;
    /* 221F77: add dword ptr [edi + 0x64], ebx */
    U32((edi + 0x64u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x64u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 221F7A: mov eax, ebx */
    eax = ebx;
    /* 221F7C: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F7F: mov byte ptr [ebp + 8], al */
    U8((ebp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 221F82: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 221F86: mov ecx, ebx */
    ecx = ebx;
    /* 221F88: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F8B: mov byte ptr [ebp + 9], cl */
    U8((ebp + 0x9u), 0) = (uint8_t)(LO8(ecx));
    /* 221F8E: mov edx, ebx */
    edx = ebx;
    /* 221F90: sar edx, 8 */
    edx = lf_sar(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F93: mov byte ptr [ebp + 0xa], dl */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(edx));
    /* 221F96: mov ecx, eax */
    ecx = eax;
    /* 221F98: sar ecx, 0x18 */
    ecx = lf_sar(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 221F9B: mov byte ptr [ebp], cl */
    U8((ebp), 0) = (uint8_t)(LO8(ecx));
    /* 221F9E: mov edx, eax */
    edx = eax;
    /* 221FA0: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FA3: mov byte ptr [ebp + 1], dl */
    U8((ebp + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 221FA6: mov ecx, eax */
    ecx = eax;
    /* 221FA8: mov byte ptr [ebp + 3], al */
    U8((ebp + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 221FAB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 221FAF: sar ecx, 8 */
    ecx = lf_sar(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FB2: mov edx, eax */
    edx = eax;
    /* 221FB4: sar edx, 0x18 */
    edx = lf_sar(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FB7: mov byte ptr [ebp + 2], cl */
    U8((ebp + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 221FBA: mov byte ptr [ebp + 4], dl */
    U8((ebp + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 221FBD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221FBE: mov ecx, eax */
    ecx = eax;
    /* 221FC0: mov edx, eax */
    edx = eax;
    /* 221FC2: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FC5: sar edx, 8 */
    edx = lf_sar(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FC8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221FC9: lea esi, [edi + 0xe4] */
    esi = (edi + 0xE4u);
    /* 221FCF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221FD0: mov byte ptr [ebp + 0xb], bl */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* 221FD3: mov byte ptr [ebp + 5], cl */
    U8((ebp + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 221FD6: mov byte ptr [ebp + 6], dl */
    U8((ebp + 0x6u), 0) = (uint8_t)(LO8(edx));
    /* 221FD9: mov byte ptr [ebp + 7], al */
    U8((ebp + 0x7u), 0) = (uint8_t)(LO8(eax));
    /* 221FDC: call 0x226830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226830)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221FE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221FE2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221FE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221FE4: call 0x226890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226890)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221FE9: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 221FED: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FF0: cmp eax, 0x40746963 */
    (void)lf_sub(&fl, eax, 0x40746963u, 0xFFFFFFFFu, 0x80000000u);
    /* 221FF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 221FF6: jne 0x222001 */
    if (CC_NE(fl)) goto L_222001;
    /* 221FF8: mov word ptr [edi + 0x8e], 0 */
    U16((edi + 0x8Eu), 0) = (uint16_t)(0x0u);
L_222001: ;
    /* 222001: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222002: call 0x2219e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002219E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 222007: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22200A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22200B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22200C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22200E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22200F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
