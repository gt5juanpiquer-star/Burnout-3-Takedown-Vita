/* 0x001CB1F0 — elevado automáticamente de 897 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0020BFB0(void);
extern void fn_0020BFD0(void);
extern void fn_0020BFF0(void);
extern void fn_0020C010(void);
extern void fn_0020C030(void);
extern void fn_0020C060(void);
extern void fn_0020C090(void);
extern void fn_0020C0E0(void);
extern void fn_0020C170(void);
extern void fn_0020C260(void);
extern void fn_0020C640(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001CB1F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4136);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CB1F0: ;
    /* 1CB1F0: mov eax, dword ptr [0x4a22a8] */
    eax = U32(0x004A22A8u, 0);
    /* 1CB1F5: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB1F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB1F9: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 1CB1FD: mov ecx, eax */
    ecx = eax;
    /* 1CB1FF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB200: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
    /* 1CB204: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1CB207: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1CB20A: mov cl, byte ptr [ebp + 0x31] */
    SET_LO8(ecx, U8((ebp + 0x31u), 0));
    /* 1CB20D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CB20E: mov dword ptr [0x4a22a8], eax */
    U32(0x004A22A8u, 0) = (uint32_t)(eax);
    /* 1CB213: mov al, byte ptr [ebx + 0x44] */
    SET_LO8(eax, U8((ebx + 0x44u), 0));
    /* 1CB216: and cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u));
    /* 1CB219: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB21A: mov byte ptr [ebp + 0x30], al */
    U8((ebp + 0x30u), 0) = (uint8_t)(LO8(eax));
    /* 1CB21D: mov byte ptr [ebp + 0x31], cl */
    U8((ebp + 0x31u), 0) = (uint8_t)(LO8(ecx));
    /* 1CB220: mov esi, dword ptr [ebx + 0x18] */
    esi = U32((ebx + 0x18u), 0);
    /* 1CB223: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 1CB226: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1CB229: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB22A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB22B: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB230: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB233: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB236: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB238: je 0x1cb247 */
    if (CC_E(fl)) goto L_1CB247;
    /* 1CB23A: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1CB23D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB23E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB23F: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB244: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB247: ;
    /* 1CB247: movzx eax, byte ptr [ebp + 0x30] */
    eax = U8((ebp + 0x30u), 0);
    /* 1CB24B: movzx edx, byte ptr [ebx + 0x45] */
    edx = U8((ebx + 0x45u), 0);
    /* 1CB24F: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB252: movss xmm0, dword ptr [eax + 0x4a1fa8] */
    xm0.u[0] = U32((eax + 0x4A1FA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB25A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1CB260: movss xmm0, dword ptr [eax + 0x4a1fac] */
    xm0.u[0] = U32((eax + 0x4A1FACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB268: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CB26B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB26C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB26D: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1CB273: call 0x20c170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C170)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB278: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB27B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB27E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB280: je 0x1cb290 */
    if (CC_E(fl)) goto L_1CB290;
    /* 1CB282: movzx ecx, byte ptr [ebx + 0x45] */
    ecx = U8((ebx + 0x45u), 0);
    /* 1CB286: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB287: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB288: call 0x20c170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C170)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB28D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB290: ;
    /* 1CB290: movss xmm0, dword ptr [ebx + 0x24] */
    xm0.u[0] = U32((ebx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB295: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 1CB29C: jb 0x1cb2a6 */
    if (CC_B(fl)) goto L_1CB2A6;
    /* 1CB29E: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* 1CB2A1: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 1CB2A4: jmp 0x1cb2bf */
    goto L_1CB2BF;
L_1CB2A6: ;
    /* 1CB2A6: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1CB2A9: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1CB2AC: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 1CB2AF: fild dword ptr [ecx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0x10u), 0));
    /* 1CB2B2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB2B4: jge 0x1cb2bc */
    if (CC_GE(fl)) goto L_1CB2BC;
    /* 1CB2B6: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1CB2BC: ;
    /* 1CB2BC: fstp dword ptr [ebp + 0x10] */
    U32((ebp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
L_1CB2BF: ;
    /* 1CB2BF: fld dword ptr [0x4a22ac] */
    fp[0] = x87_ld(xb_u2f(U32(0x004A22ACu, 0)));
    /* 1CB2C5: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CB2C8: fmul dword ptr [ebp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 1CB2CB: fmul dword ptr [esp + 0x3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x3Cu), 0))));
    /* 1CB2CF: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CB2D3: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 1CB2D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB2D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB2D9: call 0x20c030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C030)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB2DE: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB2E1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB2E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB2E6: je 0x1cb2f2 */
    if (CC_E(fl)) goto L_1CB2F2;
    /* 1CB2E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB2E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB2EA: call 0x20c030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C030)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB2EF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB2F2: ;
    /* 1CB2F2: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB2F7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1CB2FA: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CB2FD: jb 0x1cb307 */
    if (CC_B(fl)) goto L_1CB307;
    /* 1CB2FF: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
    /* 1CB302: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1CB305: jmp 0x1cb30c */
    goto L_1CB30C;
L_1CB307: ;
    /* 1CB307: movss dword ptr [ebp + 0xc], xmm1 */
    U32((ebp + 0xCu), 0) = xm1.u[0];
L_1CB30C: ;
    /* 1CB30C: mov al, byte ptr [ebx + 0x46] */
    SET_LO8(eax, U8((ebx + 0x46u), 0));
    /* 1CB30F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CB311: mov byte ptr [ebp + 0x33], al */
    U8((ebp + 0x33u), 0) = (uint8_t)(LO8(eax));
    /* 1CB314: je 0x1cb31e */
    if (CC_E(fl)) goto L_1CB31E;
    /* 1CB316: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB31C: jmp 0x1cb32c */
    goto L_1CB32C;
L_1CB31E: ;
    /* 1CB31E: movss xmm0, dword ptr [0x4a22b0] */
    xm0.u[0] = U32(0x004A22B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB326: mulss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x40u), 0);
L_1CB32C: ;
    /* 1CB32C: mulss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xCu), 0);
    /* 1CB331: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CB334: jbe 0x1cb33e */
    if (CC_BE(fl)) goto L_1CB33E;
    /* 1CB336: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1CB33C: jmp 0x1cb357 */
    goto L_1CB357;
L_1CB33E: ;
    /* 1CB33E: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CB346: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1CB349: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1CB34F: ja 0x1cb357 */
    if (CC_A(fl)) goto L_1CB357;
    /* 1CB351: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
L_1CB357: ;
    /* 1CB357: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* 1CB35B: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1CB35E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB35F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB360: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB365: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB368: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB36B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB36D: je 0x1cb379 */
    if (CC_E(fl)) goto L_1CB379;
    /* 1CB36F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB370: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB371: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB376: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB379: ;
    /* 1CB379: movss xmm0, dword ptr [ebx + 0x3c] */
    xm0.u[0] = U32((ebx + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB37E: ucomiss xmm0, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A7Cu, 0));
    /* 1CB385: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CB386: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CB389: jp 0x1cb3aa */
    if (CC_P(fl)) goto L_1CB3AA;
    /* 1CB38B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CB38E: push 0x41200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41200000u;
    /* 1CB393: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB394: call 0x20bff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020BFF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB399: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB39C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB39F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB3A1: je 0x1cb3ce */
    if (CC_E(fl)) goto L_1CB3CE;
    /* 1CB3A3: push 0x41200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41200000u;
    /* 1CB3A8: jmp 0x1cb3c5 */
    goto L_1CB3C5;
L_1CB3AA: ;
    /* 1CB3AA: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 1CB3AD: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1CB3B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB3B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB3B2: call 0x20bff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020BFF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB3B7: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB3BA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB3BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB3BF: je 0x1cb3ce */
    if (CC_E(fl)) goto L_1CB3CE;
    /* 1CB3C1: mov ecx, dword ptr [ebx + 0x3c] */
    ecx = U32((ebx + 0x3Cu), 0);
    /* 1CB3C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1CB3C5: ;
    /* 1CB3C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB3C6: call 0x20bff0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020BFF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB3CB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB3CE: ;
    /* 1CB3CE: movss xmm0, dword ptr [ebx + 0x38] */
    xm0.u[0] = U32((ebx + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB3D3: ucomiss xmm0, dword ptr [0x3b1a7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A7Cu, 0));
    /* 1CB3DA: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CB3DB: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CB3DE: jp 0x1cb3ff */
    if (CC_P(fl)) goto L_1CB3FF;
    /* 1CB3E0: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1CB3E3: push 0x42480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42480000u;
    /* 1CB3E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB3E9: call 0x20c010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C010)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB3EE: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB3F1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB3F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB3F6: je 0x1cb423 */
    if (CC_E(fl)) goto L_1CB423;
    /* 1CB3F8: push 0x42480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42480000u;
    /* 1CB3FD: jmp 0x1cb41a */
    goto L_1CB41A;
L_1CB3FF: ;
    /* 1CB3FF: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 1CB402: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1CB405: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB406: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB407: call 0x20c010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C010)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB40C: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB40F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB412: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB414: je 0x1cb423 */
    if (CC_E(fl)) goto L_1CB423;
    /* 1CB416: mov edx, dword ptr [ebx + 0x38] */
    edx = U32((ebx + 0x38u), 0);
    /* 1CB419: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1CB41A: ;
    /* 1CB41A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB41B: call 0x20c010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C010)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB420: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB423: ;
    /* 1CB423: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CB428: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CB430: lea esi, [ebx + 0xc] */
    esi = (ebx + 0xCu);
    /* 1CB433: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CB436: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CB437: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CB43A: jp 0x1cb48c */
    if (CC_P(fl)) goto L_1CB48C;
    /* 1CB43C: movss xmm1, dword ptr [ebx + 0x10] */
    xm1.u[0] = U32((ebx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CB441: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CB444: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CB445: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CB448: jp 0x1cb48c */
    if (CC_P(fl)) goto L_1CB48C;
    /* 1CB44A: movss xmm1, dword ptr [ebx + 0x14] */
    xm1.u[0] = U32((ebx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CB44F: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1CB452: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1CB453: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1CB456: jp 0x1cb48c */
    if (CC_P(fl)) goto L_1CB48C;
    /* 1CB458: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1CB45B: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1CB45E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1CB462: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB463: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB464: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1CB46A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1CB470: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1CB476: call 0x20bfd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020BFD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB47B: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB47E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB481: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB483: je 0x1cb4aa */
    if (CC_E(fl)) goto L_1CB4AA;
    /* 1CB485: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1CB489: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB48A: jmp 0x1cb4a1 */
    goto L_1CB4A1;
L_1CB48C: ;
    /* 1CB48C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CB48F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB490: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB491: call 0x20bfd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020BFD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB496: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB499: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB49C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB49E: je 0x1cb4aa */
    if (CC_E(fl)) goto L_1CB4AA;
    /* 1CB4A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1CB4A1: ;
    /* 1CB4A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB4A2: call 0x20bfd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020BFD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB4A7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB4AA: ;
    /* 1CB4AA: cmp dword ptr [ebx + 0x40], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x40u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB4AE: je 0x1cb51a */
    if (CC_E(fl)) goto L_1CB51A;
    /* 1CB4B0: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 1CB4B3: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 1CB4B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB4B7: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB4BA: mov ecx, 7 */
    ecx = 0x7u;
    /* 1CB4BF: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 1CB4C3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CB4C5: movzx edx, byte ptr [esp + 0x2c] */
    edx = P_U8((esp + 0x2Cu), 0);
    /* 1CB4CA: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1CB4CE: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1CB4D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB4D4: fild dword ptr [esp + 0x44] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x44u), 0));
    /* 1CB4D8: fdivr dword ptr [0x3b1a70] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A70u, 0))), fp[0]);
    /* 1CB4DE: fild dword ptr [esp + 0x28] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x28u), 0));
    /* 1CB4E2: jge 0x1cb4ea */
    if (CC_GE(fl)) goto L_1CB4EA;
    /* 1CB4E4: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1CB4EA: ;
    /* 1CB4EA: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 1CB4EC: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CB4F1: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* 1CB4F4: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB4F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CB4F7: jae 0x1cb51a */
    if (CC_AE(fl)) goto L_1CB51A;
    /* 1CB4F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB4FA: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1CB4FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB4FE: call 0x20c0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C0E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB503: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB506: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB509: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB50B: je 0x1cb51a */
    if (CC_E(fl)) goto L_1CB51A;
    /* 1CB50D: mov edx, dword ptr [ebx + 0x40] */
    edx = U32((ebx + 0x40u), 0);
    /* 1CB510: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB511: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB512: call 0x20c0e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C0E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB517: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB51A: ;
    /* 1CB51A: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CB51D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB51E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB51F: call 0x20bfb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020BFB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB524: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1CB527: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CB529: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB52A: call 0x20c640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB52F: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1CB532: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CB534: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB535: call 0x20c090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB53A: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB53D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB540: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB542: je 0x1cb564 */
    if (CC_E(fl)) goto L_1CB564;
    /* 1CB544: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB545: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB546: call 0x20bfb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020BFB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB54B: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 1CB54E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CB550: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB551: call 0x20c640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB556: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 1CB559: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CB55B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB55C: call 0x20c090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CB561: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_1CB564: ;
    /* 1CB564: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CB565: mov byte ptr [ebp + 0x2e], 0 */
    U8((ebp + 0x2Eu), 0) = (uint8_t)(0x0u);
    /* 1CB569: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CB56A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CB56B: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB56E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
