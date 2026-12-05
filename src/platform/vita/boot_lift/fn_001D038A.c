/* 0x001D038A — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XWriteTitleInfoNoReboot [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4016(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D038A(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4238);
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1D038A: ;
    /* 1D038A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D038B: mov ebp, esp */
    ebp = esp;
    /* 1D038D: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D0392: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0395: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0396: mov esi, 0x1000 */
    esi = 0x1000u;
    /* 1D039B: jne 0x1d03ac */
    if (CC_NE(fl)) goto L_1D03AC;
    /* 1D039D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D039E: call dword ptr [0x36bbd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBD0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D03A4: mov ecx, dword ptr [0x36bbd4] */
    ecx = U32(0x0036BBD4u, 0);
    /* 1D03AA: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_1D03AC: ;
    /* 1D03AC: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D03B1: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D03B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D03B5: jne 0x1d03c1 */
    if (CC_NE(fl)) goto L_1D03C1;
    /* 1D03B7: mov eax, 0xc0000017 */
    eax = 0xC0000017u;
    /* 1D03BC: jmp 0x1d0466 */
    goto L_1D0466;
L_1D03C1: ;
    /* 1D03C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D03C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D03C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D03C5: call dword ptr [0x36bbcc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBCCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D03CB: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1D03CE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D03D0: jne 0x1d03d7 */
    if (CC_NE(fl)) goto L_1D03D7;
    /* 1D03D2: mov edx, 0x36bf18 */
    edx = 0x36BF18u;
L_1D03D7: ;
    /* 1D03D7: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D03DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D03DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D03DE: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1D03E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D03E2: mov esi, 0x400 */
    esi = 0x400u;
    /* 1D03E7: lea ebx, [edi + 8] */
    ebx = (edi + 0x8u);
    /* 1D03EA: mov ecx, esi */
    ecx = esi;
    /* 1D03EC: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D03EE: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D03F3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1D03F5: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D03F8: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D03FB: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1D03FE: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D0400: mov ecx, dword ptr [0x36bbd4] */
    ecx = U32(0x0036BBD4u, 0);
    /* 1D0406: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1D0408: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 1D040B: je 0x1d0420 */
    if (CC_E(fl)) goto L_1D0420;
    /* 1D040D: mov eax, dword ptr [0x36bbd4] */
    eax = U32(0x0036BBD4u, 0);
    /* 1D0412: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1D0414: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0416: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 1D0419: mov ecx, 0x300 */
    ecx = 0x300u;
    /* 1D041E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_1D0420: ;
    /* 1D0420: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0422: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0425: je 0x1d0462 */
    if (CC_E(fl)) goto L_1D0462;
    /* 1D0427: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0429: je 0x1d044f */
    if (CC_E(fl)) goto L_1D044F;
    /* 1D042B: cmp dword ptr [ebp + 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D042E: je 0x1d044f */
    if (CC_E(fl)) goto L_1D044F;
    /* 1D0430: push 0x207 */
    esp -= 4;
    P_U32(esp, 0) = 0x207u;
    /* 1D0435: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0436: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0437: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 1D043C: mov eax, ebx */
    eax = ebx;
    /* 1D043E: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_1D0441: ;
    /* 1D0441: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D0443: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0444: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D0446: jne 0x1d0441 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0441; }
    /* 1D0448: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D044A: mov byte ptr [eax + ebx], 0x3b */
    U8((eax + ebx), 0) = (uint8_t)(0x3Bu);
    /* 1D044E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1D044F: ;
    /* 1D044F: mov ecx, 0x208 */
    ecx = 0x208u;
    /* 1D0454: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0456: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0457: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D045A: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D045C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D045D: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_1D0462: ;
    /* 1D0462: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D0463: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0465: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D0466: ;
    /* 1D0466: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0467: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1D0468: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
