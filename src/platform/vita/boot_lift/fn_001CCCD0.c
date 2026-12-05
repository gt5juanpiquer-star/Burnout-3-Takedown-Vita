/* 0x001CCCD0 — elevado automáticamente de 1153 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001CD490(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
extern void fn_001FBE70(void);
extern void fn_001FBED0(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001CCCD0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4158);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 336 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CCCD0: ;
    /* 1CCCD0: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCCD3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCCD4: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 1CCCD8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCCD9: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 1CCCDD: mov al, byte ptr [ebp + 0x37] */
    SET_LO8(eax, U8((ebp + 0x37u), 0));
    /* 1CCCE0: and al, 0xeb */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xEBu, 0xFFu, 0x80u));
    /* 1CCCE2: or al, 0x80 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x80u, 0xFFu, 0x80u));
    /* 1CCCE4: mov byte ptr [ebp + 0x37], al */
    U8((ebp + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 1CCCE7: mov eax, dword ptr [0x4a22a8] */
    eax = U32(0x004A22A8u, 0);
    /* 1CCCEC: mov ecx, eax */
    ecx = eax;
    /* 1CCCEE: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1CCCF1: mov cl, byte ptr [ebx + 0x44] */
    SET_LO8(ecx, U8((ebx + 0x44u), 0));
    /* 1CCCF4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CCCF5: mov dword ptr [0x4a22a8], eax */
    U32(0x004A22A8u, 0) = (uint32_t)(eax);
    /* 1CCCFA: mov byte ptr [ebp + 0x36], cl */
    U8((ebp + 0x36u), 0) = (uint8_t)(LO8(ecx));
    /* 1CCCFD: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 1CCD00: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 1CCD03: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1CCD06: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCD09: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCD0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCD0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCD0C: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CCD11: movzx eax, byte ptr [ebp + 0x36] */
    eax = U8((ebp + 0x36u), 0);
    /* 1CCD15: mov dl, byte ptr [ebx + 0x45] */
    SET_LO8(edx, U8((ebx + 0x45u), 0));
    /* 1CCD18: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCD1B: movss xmm3, dword ptr [eax + 0x4a1fac] */
    xm3.u[0] = U32((eax + 0x4A1FACu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CCD23: movss xmm0, dword ptr [eax + 0x4a1fa8] */
    xm0.u[0] = U32((eax + 0x4A1FA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCD2B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCD2E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCD30: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCD33: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1CCD35: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 1CCD38: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 1CCD3E: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1CCD44: mov esi, ecx */
    esi = ecx;
    /* 1CCD46: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCD48: mov cl, byte ptr [eax + 0x8a] */
    SET_LO8(ecx, U8((eax + 0x8Au), 0));
    /* 1CCD4E: je 0x1ccd55 */
    if (CC_E(fl)) goto L_1CCD55;
    /* 1CCD50: or cl, 4 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x4u, 0xFFu, 0x80u));
    /* 1CCD53: jmp 0x1ccd58 */
    goto L_1CCD58;
L_1CCD55: ;
    /* 1CCD55: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
L_1CCD58: ;
    /* 1CCD58: mov byte ptr [eax + 0x8a], cl */
    U8((eax + 0x8Au), 0) = (uint8_t)(LO8(ecx));
    /* 1CCD5E: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CCD61: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CCD64: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCD66: je 0x1ccd7c */
    if (CC_E(fl)) goto L_1CCD7C;
    /* 1CCD68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCD69: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCD6B: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1CCD6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCD6E: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CCD73: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CCD79: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCD7C: ;
    /* 1CCD7C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCD7E: mov al, byte ptr [ebp + 0x37] */
    SET_LO8(eax, U8((ebp + 0x37u), 0));
    /* 1CCD81: je 0x1ccd87 */
    if (CC_E(fl)) goto L_1CCD87;
    /* 1CCD83: or al, 0x40 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x40u, 0xFFu, 0x80u));
    /* 1CCD85: jmp 0x1ccd89 */
    goto L_1CCD89;
L_1CCD87: ;
    /* 1CCD87: and al, 0xbf */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xBFu, 0xFFu, 0x80u));
L_1CCD89: ;
    /* 1CCD89: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1CCD8C: mov byte ptr [ebp + 0x37], al */
    U8((ebp + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 1CCD8F: movss xmm0, dword ptr [ebx + 0x24] */
    xm0.u[0] = U32((ebx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCD94: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CCD97: jb 0x1ccda1 */
    if (CC_B(fl)) goto L_1CCDA1;
    /* 1CCD99: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 1CCD9C: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 1CCD9F: jmp 0x1ccdba */
    goto L_1CCDBA;
L_1CCDA1: ;
    /* 1CCDA1: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1CCDA4: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1CCDA7: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1CCDAA: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 1CCDAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCDAF: jge 0x1ccdb7 */
    if (CC_GE(fl)) goto L_1CCDB7;
    /* 1CCDB1: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1CCDB7: ;
    /* 1CCDB7: fstp dword ptr [ebp + 0x20] */
    U32((ebp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
L_1CCDBA: ;
    /* 1CCDBA: movss xmm0, dword ptr [0x4a22ac] */
    xm0.u[0] = U32(0x004A22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCDC2: mulss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x40u), 0);
    /* 1CCDC8: mulss xmm0, dword ptr [ebp + 0x20] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x20u), 0);
    /* 1CCDCD: movss xmm2, dword ptr [0x3b1a8c] */
    xm2.u[0] = U32(0x003B1A8Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CCDD5: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1CCDD8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1CCDDE: jb 0x1ccde9 */
    if (CC_B(fl)) goto L_1CCDE9;
    /* 1CCDE0: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1CCDE3: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
L_1CCDE9: ;
    /* 1CCDE9: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1CCDEC: movss dword ptr [ecx + 0x78], xmm0 */
    U32((ecx + 0x78u), 0) = xm0.u[0];
    /* 1CCDF1: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CCDF4: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CCDF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCDF9: je 0x1cce16 */
    if (CC_E(fl)) goto L_1CCE16;
    /* 1CCDFB: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1CCDFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCE00: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCE02: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1CCE04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCE05: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CCE0A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1CCE0D: movss xmm3, dword ptr [esp + 0x4c] */
    xm3.u[0] = P_U32((esp + 0x4Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CCE13: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCE16: ;
    /* 1CCE16: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCE1B: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CCE1E: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CCE26: jb 0x1cce4b */
    if (CC_B(fl)) goto L_1CCE4B;
    /* 1CCE28: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCE2B: movss dword ptr [ebp + 0x1c], xmm0 */
    U32((ebp + 0x1Cu), 0) = xm0.u[0];
    /* 1CCE30: jbe 0x1cce3c */
    if (CC_BE(fl)) goto L_1CCE3C;
    /* 1CCE32: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1CCE35: movss dword ptr [ebp + 0x1c], xmm0 */
    U32((ebp + 0x1Cu), 0) = xm0.u[0];
    /* 1CCE3A: jmp 0x1cce50 */
    goto L_1CCE50;
L_1CCE3C: ;
    /* 1CCE3C: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1CCE3F: jbe 0x1cce44 */
    if (CC_BE(fl)) goto L_1CCE44;
    /* 1CCE41: movaps xmm0, xmm2 */
    xm0 = xm2;
L_1CCE44: ;
    /* 1CCE44: movss dword ptr [ebp + 0x1c], xmm0 */
    U32((ebp + 0x1Cu), 0) = xm0.u[0];
    /* 1CCE49: jmp 0x1cce50 */
    goto L_1CCE50;
L_1CCE4B: ;
    /* 1CCE4B: movss dword ptr [ebp + 0x1c], xmm1 */
    U32((ebp + 0x1Cu), 0) = xm1.u[0];
L_1CCE50: ;
    /* 1CCE50: mov al, byte ptr [ebp + 0x3f] */
    SET_LO8(eax, U8((ebp + 0x3Fu), 0));
    /* 1CCE53: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CCE55: je 0x1cce61 */
    if (CC_E(fl)) goto L_1CCE61;
    /* 1CCE57: mulss xmm3, dword ptr [ebp + 0x1c] */
    xm3.f[0] = xm3.f[0] * F32((ebp + 0x1Cu), 0);
    /* 1CCE5C: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1CCE5F: jmp 0x1cce72 */
    goto L_1CCE72;
L_1CCE61: ;
    /* 1CCE61: movss xmm0, dword ptr [0x4a22b0] */
    xm0.u[0] = U32(0x004A22B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCE69: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1CCE6D: mulss xmm0, dword ptr [ebp + 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x1Cu), 0);
L_1CCE72: ;
    /* 1CCE72: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCE75: jbe 0x1cce7f */
    if (CC_BE(fl)) goto L_1CCE7F;
    /* 1CCE77: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1CCE7D: jmp 0x1cce90 */
    goto L_1CCE90;
L_1CCE7F: ;
    /* 1CCE7F: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1CCE82: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 1CCE88: ja 0x1cce90 */
    if (CC_A(fl)) goto L_1CCE90;
    /* 1CCE8A: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
L_1CCE90: ;
    /* 1CCE90: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1CCE94: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1CCE9A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CCE9F: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CCEA2: mov byte ptr [edx + 0x85], al */
    U8((edx + 0x85u), 0) = (uint8_t)(LO8(eax));
    /* 1CCEA8: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCEAB: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1CCEAE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCEB0: je 0x1ccec4 */
    if (CC_E(fl)) goto L_1CCEC4;
    /* 1CCEB2: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1CCEB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCEB7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCEB9: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 1CCEBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCEBC: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CCEC1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCEC4: ;
    /* 1CCEC4: movss xmm0, dword ptr [ebx + 0x3c] */
    xm0.u[0] = U32((ebx + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCEC9: ucomiss xmm0, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A7Cu, 0));
    /* 1CCED0: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCED1: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCED4: jp 0x1ccef7 */
    if (CC_P(fl)) goto L_1CCEF7;
    /* 1CCED6: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CCED9: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCEE1: movss dword ptr [edx + 0x7c], xmm0 */
    U32((edx + 0x7Cu), 0) = xm0.u[0];
    /* 1CCEE6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCEE9: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1CCEEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCEEE: je 0x1ccf1b */
    if (CC_E(fl)) goto L_1CCF1B;
    /* 1CCEF0: push 0x41200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41200000u;
    /* 1CCEF5: jmp 0x1ccf0e */
    goto L_1CCF0E;
L_1CCEF7: ;
    /* 1CCEF7: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1CCEFA: mov edx, dword ptr [ebx + 0x3c] */
    edx = U32((ebx + 0x3Cu), 0);
    /* 1CCEFD: mov dword ptr [ecx + 0x7c], edx */
    U32((ecx + 0x7Cu), 0) = (uint32_t)(edx);
    /* 1CCF00: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCF03: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1CCF06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCF08: je 0x1ccf1b */
    if (CC_E(fl)) goto L_1CCF1B;
    /* 1CCF0A: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 1CCF0D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1CCF0E: ;
    /* 1CCF0E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCF10: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1CCF12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCF13: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CCF18: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCF1B: ;
    /* 1CCF1B: movss xmm0, dword ptr [ebx + 0x38] */
    xm0.u[0] = U32((ebx + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCF20: ucomiss xmm0, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A7Cu, 0));
    /* 1CCF27: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCF28: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCF2B: jp 0x1ccf6b */
    if (CC_P(fl)) goto L_1CCF6B;
    /* 1CCF2D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CCF30: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCF38: movss dword ptr [edx + 0x80], xmm0 */
    U32((edx + 0x80u), 0) = xm0.u[0];
    /* 1CCF40: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCF43: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1CCF46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCF48: je 0x1ccf5c */
    if (CC_E(fl)) goto L_1CCF5C;
    /* 1CCF4A: push 0x42480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42480000u;
    /* 1CCF4F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCF51: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1CCF53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCF54: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CCF59: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCF5C: ;
    /* 1CCF5C: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCF64: movss dword ptr [ebp + 0x2c], xmm0 */
    U32((ebp + 0x2Cu), 0) = xm0.u[0];
    /* 1CCF69: jmp 0x1ccf98 */
    goto L_1CCF98;
L_1CCF6B: ;
    /* 1CCF6B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1CCF6E: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* 1CCF71: mov dword ptr [ecx + 0x80], edx */
    U32((ecx + 0x80u), 0) = (uint32_t)(edx);
    /* 1CCF77: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCF7A: mov eax, dword ptr [eax + 0x60] */
    eax = U32((eax + 0x60u), 0);
    /* 1CCF7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCF7F: je 0x1ccf92 */
    if (CC_E(fl)) goto L_1CCF92;
    /* 1CCF81: mov ecx, dword ptr [ebx + 0x38] */
    ecx = U32((ebx + 0x38u), 0);
    /* 1CCF84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCF85: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CCF87: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1CCF89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CCF8A: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CCF8F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CCF92: ;
    /* 1CCF92: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* 1CCF95: mov dword ptr [ebp + 0x2c], edx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edx);
L_1CCF98: ;
    /* 1CCF98: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CCF9D: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CCFA5: lea ecx, [ebx + 0xc] */
    ecx = (ebx + 0xCu);
    /* 1CCFA8: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCFAB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCFAC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCFAF: jp 0x1cd00c */
    if (CC_P(fl)) goto L_1CD00C;
    /* 1CCFB1: movss xmm1, dword ptr [ebx + 0x10] */
    xm1.u[0] = U32((ebx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CCFB6: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCFB9: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCFBA: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCFBD: jp 0x1cd00c */
    if (CC_P(fl)) goto L_1CD00C;
    /* 1CCFBF: movss xmm1, dword ptr [ebx + 0x14] */
    xm1.u[0] = U32((ebx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CCFC4: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CCFC7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CCFC8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CCFCB: jp 0x1cd00c */
    if (CC_P(fl)) goto L_1CD00C;
    /* 1CCFCD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CCFD0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1CCFD3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1CCFD9: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1CCFDD: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1CCFE3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1CCFE9: add eax, 0x3c */
    eax = lf_add(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CCFEC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1CCFEE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1CCFF2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1CCFF5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1CCFF9: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1CCFFC: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CCFFF: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CD002: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD004: je 0x1cd03c */
    if (CC_E(fl)) goto L_1CD03C;
    /* 1CD006: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1CD00A: jmp 0x1cd02e */
    goto L_1CD02E;
L_1CD00C: ;
    /* 1CD00C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CD00F: add edx, 0x3c */
    edx = lf_add(&fl, edx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD012: mov eax, ecx */
    eax = ecx;
    /* 1CD014: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1CD016: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1CD018: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1CD01B: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1CD01E: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1CD021: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 1CD024: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CD027: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CD02A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD02C: je 0x1cd03c */
    if (CC_E(fl)) goto L_1CD03C;
L_1CD02E: ;
    /* 1CD02E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD02F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD031: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD033: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD034: call 0x1fbe70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBE70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1CD039: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CD03C: ;
    /* 1CD03C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CD03F: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD042: mov ecx, ebx */
    ecx = ebx;
    /* 1CD044: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CD046: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1CD048: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1CD04B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1CD04E: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1CD051: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1CD054: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1CD057: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* 1CD05A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD05C: je 0x1cd06c */
    if (CC_E(fl)) goto L_1CD06C;
    /* 1CD05E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD05F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD061: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD063: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD064: call 0x1fbe70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBE70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1CD069: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CD06C: ;
    /* 1CD06C: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 1CD06F: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD072: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1CD076: je 0x1cd0e3 */
    if (CC_E(fl)) goto L_1CD0E3;
    /* 1CD078: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 1CD07B: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 1CD07E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD07F: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD082: mov ecx, 7 */
    ecx = 0x7u;
    /* 1CD087: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 1CD08B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CD08D: movzx ecx, byte ptr [esp + 0x2c] */
    ecx = P_U8((esp + 0x2Cu), 0);
    /* 1CD092: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 1CD096: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1CD09A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD09C: fild dword ptr [esp + 0x44] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 1CD0A0: fdivr dword ptr [0x3b1a70] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A70u, 0))), fp[0]);
    /* 1CD0A6: fild dword ptr [esp + 0x28] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x28u), 0));
    /* 1CD0AA: jge 0x1cd0b2 */
    if (CC_GE(fl)) goto L_1CD0B2;
    /* 1CD0AC: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1CD0B2: ;
    /* 1CD0B2: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 1CD0B4: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CD0B9: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1CD0BD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD0BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CD0C0: jae 0x1cd0e3 */
    if (CC_AE(fl)) goto L_1CD0E3;
    /* 1CD0C2: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1CD0C5: mov dword ptr [eax + 0x6c], ecx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 1CD0C8: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1CD0CB: mov eax, dword ptr [ecx + 0x60] */
    eax = U32((ecx + 0x60u), 0);
    /* 1CD0CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD0D0: je 0x1cd0e3 */
    if (CC_E(fl)) goto L_1CD0E3;
    /* 1CD0D2: mov edx, dword ptr [ebx + 0x40] */
    edx = U32((ebx + 0x40u), 0);
    /* 1CD0D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD0D6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD0D8: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1CD0DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD0DB: call 0x1fbed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001FBED0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1CD0E0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CD0E3: ;
    /* 1CD0E3: movss xmm1, dword ptr [ebx + 0x34] */
    xm1.u[0] = U32((ebx + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CD0E8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1CD0EB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CD0EE: jbe 0x1cd0fd */
    if (CC_BE(fl)) goto L_1CD0FD;
    /* 1CD0F0: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* 1CD0F3: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 1CD0F6: mov al, byte ptr [ebp + 0x37] */
    SET_LO8(eax, U8((ebp + 0x37u), 0));
    /* 1CD0F9: or al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x3u, 0xFFu, 0x80u));
    /* 1CD0FB: jmp 0x1cd107 */
    goto L_1CD107;
L_1CD0FD: ;
    /* 1CD0FD: mov al, byte ptr [ebp + 0x37] */
    SET_LO8(eax, U8((ebp + 0x37u), 0));
    /* 1CD100: movss dword ptr [ebp + 0x30], xmm0 */
    U32((ebp + 0x30u), 0) = xm0.u[0];
    /* 1CD105: and al, 0xfd */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFDu, 0xFFu, 0x80u));
L_1CD107: ;
    /* 1CD107: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1CD109: mov byte ptr [ebp + 0x37], al */
    U8((ebp + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 1CD10C: mov byte ptr [ebp + 0x34], 0 */
    U8((ebp + 0x34u), 0) = (uint8_t)(0x0u);
    /* 1CD110: jne 0x1cd120 */
    if (CC_NE(fl)) goto L_1CD120;
    /* 1CD112: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1CD115: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CD117: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD118: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CD11D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CD120: ;
    /* 1CD120: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD122: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CD127: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CD12C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CD12E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CD133: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CD138: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CD13D: mov esi, ebp */
    esi = ebp;
    /* 1CD13F: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1CD144: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CD145: mov byte ptr [ebp + 0x3e], 0 */
    U8((ebp + 0x3Eu), 0) = (uint8_t)(0x0u);
    /* 1CD149: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CD14A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CD14B: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD14E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
