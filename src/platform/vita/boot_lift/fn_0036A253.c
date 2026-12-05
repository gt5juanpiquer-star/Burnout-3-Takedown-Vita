/* 0x0036A253 — elevado automáticamente de 363 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2C39(void);
extern void fn_001D2CD9(void);
extern void fn_0036A497(void);
extern void fn_0036A5D5(void);
extern void fn_0036A642(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn8)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0036A253(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8791);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_36A253: ;
    /* 36A253: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A254: mov ebp, esp */
    ebp = esp;
    /* 36A256: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A25C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A25D: mov bl, byte ptr [ebp + 8] */
    SET_LO8(ebx, U8((ebp + 0x8u), 0));
    /* 36A260: add bl, 0x23 */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), 0x23u, 0xFFu, 0x80u));
    /* 36A263: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A264: shl bl, 1 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u));
    /* 36A266: add bl, byte ptr [ebp + 0xc] */
    SET_LO8(ebx, lf_add(&fl, LO8(ebx), U8((ebp + 0xCu), 0), 0xFFu, 0x80u));
    /* 36A269: push 0x363064 */
    esp -= 4;
    P_U32(esp, 0) = 0x363064u;
    /* 36A26E: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 36A274: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A276: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 36A278: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A27A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36A27B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A27D: sub ecx, 0x46 */
    ecx = lf_sub(&fl, ecx, 0x46u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A280: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 36A282: test dword ptr [0x41ab90], eax */
    (void)lf_logic(&fl, U32(0x0041AB90u, 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A288: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 36A28B: jne 0x36a2b3 */
    if (CC_NE(fl)) goto L_36A2B3;
    /* 36A28D: lea eax, [ebp - 0x94] */
    eax = (ebp + 0xFFFFFF6Cu);
    /* 36A293: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 36A296: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 36A299: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A29A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A29D: mov word ptr [ebp - 0x10], bx */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(LO16(ebx));
    /* 36A2A1: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2A4: mov word ptr [ebp - 0xe], 0x3e */
    U16((ebp + 0xFFFFFFF2u), 0) = (uint16_t)(0x3Eu);
    /* 36A2AA: call 0x36a642 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0036A642)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 36A2AF: mov edi, eax */
    edi = eax;
    /* 36A2B1: jmp 0x36a2b5 */
    goto L_36A2B5;
L_36A2B3: ;
    /* 36A2B3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_36A2B5: ;
    /* 36A2B5: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A2B7: jl 0x36a3a6 */
    if (CC_L(fl)) goto L_36A3A6;
    /* 36A2BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2BE: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2C1: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2C4: call 0x36a497 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0036A497)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 36A2C9: mov esi, dword ptr [0x36bd90] */
    esi = U32(0x0036BD90u, 0);
    /* 36A2CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2D1: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 36A2D3: lea ecx, [ebp - 0x54] */
    ecx = (ebp + 0xFFFFFFACu);
    /* 36A2D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2D7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2DA: push 0x70000 */
    esp -= 4;
    P_U32(esp, 0) = 0x70000u;
    /* 36A2DF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 36A2E2: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn8, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 36A2E4: mov edi, eax */
    edi = eax;
    /* 36A2E6: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A2E8: jl 0x36a38f */
    if (CC_L(fl)) goto L_36A38F;
    /* 36A2EE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2EF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2F0: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 36A2F2: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 36A2F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2F8: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A2FB: push 0x74004 */
    esp -= 4;
    P_U32(esp, 0) = 0x74004u;
    /* 36A300: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn8, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 36A302: cmp dword ptr [ebp - 0x30], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A305: mov edi, eax */
    edi = eax;
    /* 36A307: mov esi, 0x1000 */
    esi = 0x1000u;
    /* 36A30C: jg 0x36a31a */
    if (CC_G(fl)) goto L_36A31A;
    /* 36A30E: jl 0x36a315 */
    if (CC_L(fl)) goto L_36A315;
    /* 36A310: cmp dword ptr [ebp - 0x34], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFCCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36A313: jae 0x36a31a */
    if (CC_AE(fl)) goto L_36A31A;
L_36A315: ;
    /* 36A315: mov edi, 0xc000014f */
    edi = 0xC000014Fu;
L_36A31A: ;
    /* 36A31A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A31C: jl 0x36a38f */
    if (CC_L(fl)) goto L_36A38F;
    /* 36A31E: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 36A323: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A324: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36A329: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A32B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 36A32E: je 0x36a38a */
    if (CC_E(fl)) goto L_36A38A;
    /* 36A330: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 36A333: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A334: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A335: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A336: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A339: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 36A33C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 36A33E: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 36A341: call dword ptr [0x36bd8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BD8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 36A347: mov edi, eax */
    edi = eax;
    /* 36A349: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36A34B: jl 0x36a37b */
    if (CC_L(fl)) goto L_36A37B;
    /* 36A34D: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 36A350: cmp dword ptr [eax], 0x58544146 */
    (void)lf_sub(&fl, U32((eax), 0), 0x58544146u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A356: jne 0x36a376 */
    if (CC_NE(fl)) goto L_36A376;
    /* 36A358: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 36A35B: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 36A35E: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 36A361: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 36A364: mov eax, ecx */
    eax = ecx;
    /* 36A366: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A369: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 36A36B: mov ecx, eax */
    ecx = eax;
    /* 36A36D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 36A370: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 36A372: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 36A374: jmp 0x36a37b */
    goto L_36A37B;
L_36A376: ;
    /* 36A376: mov edi, 0xc000014f */
    edi = 0xC000014Fu;
L_36A37B: ;
    /* 36A37B: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 36A380: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A383: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36A388: jmp 0x36a38f */
    goto L_36A38F;
L_36A38A: ;
    /* 36A38A: mov edi, 0xc000009a */
    edi = 0xC000009Au;
L_36A38F: ;
    /* 36A38F: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 36A392: test dword ptr [0x41ab90], eax */
    (void)lf_logic(&fl, U32(0x0041AB90u, 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36A398: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36A399: jne 0x36a3a6 */
    if (CC_NE(fl)) goto L_36A3A6;
    /* 36A39B: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A39E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A3A1: call 0x36a5d5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0036A5D5)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_36A3A6: ;
    /* 36A3A6: push 0x363064 */
    esp -= 4;
    P_U32(esp, 0) = 0x363064u;
    /* 36A3AB: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 36A3B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36A3B2: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 36A3B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 36A3B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36A3BA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 36A3BB: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
