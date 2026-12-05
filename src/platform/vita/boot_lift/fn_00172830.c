/* 0x00172830 — elevado automáticamente de 648 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `racecar+0x23C4` = `AI+0x9C4` — written by **`FUN_001724F0`** || ### 9.4 `FUN_001724F0` — the target speed */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00172F00(void);
extern void fn_001731C0(void);
extern void fn_001732E0(void);
extern void fn_00173800(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00172830(uint32_t eax)
{
    XB_COV(3496);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_172830: ;
    /* 172830: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172833: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172834: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172835: mov esi, eax */
    esi = eax;
    /* 172837: mov ecx, dword ptr [esi + 0x7a0] */
    ecx = U32((esi + 0x7A0u), 0);
    /* 17283D: mov eax, dword ptr [ecx + 0x2440] */
    eax = U32((ecx + 0x2440u), 0);
    /* 172843: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 172845: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172847: je 0x172853 */
    if (CC_E(fl)) goto L_172853;
    /* 172849: mov dl, byte ptr [eax + 0x1550] */
    SET_LO8(edx, U8((eax + 0x1550u), 0));
    /* 17284F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 172851: jne 0x17288d */
    if (CC_NE(fl)) goto L_17288D;
L_172853: ;
    /* 172853: mov ecx, dword ptr [ecx + 0x2440] */
    ecx = U32((ecx + 0x2440u), 0);
    /* 172859: cmp dword ptr [ecx + 0x1558], 3 */
    (void)lf_sub(&fl, U32((ecx + 0x1558u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 172860: jne 0x17288d */
    if (CC_NE(fl)) goto L_17288D;
    /* 172862: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 172867: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172869: jne 0x17286f */
    if (CC_NE(fl)) goto L_17286F;
    /* 17286B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17286D: jmp 0x172881 */
    goto L_172881;
L_17286F: ;
    /* 17286F: movsx eax, byte ptr [ecx + 0x1554] */
    eax = SX8(U8((ecx + 0x1554u), 0));
    /* 172876: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17287C: add eax, 0x73a580 */
    eax = lf_add(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
L_172881: ;
    /* 172881: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 172887: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 172889: je 0x17288d */
    if (CC_E(fl)) goto L_17288D;
    /* 17288B: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_17288D: ;
    /* 17288D: mov eax, dword ptr [esi + 0x780] */
    eax = U32((esi + 0x780u), 0);
    /* 172893: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172894: mov eax, esi */
    eax = esi;
    /* 172896: call 0x1731c0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001731C0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 17289B: mov eax, dword ptr [esi + 0x7a0] */
    eax = U32((esi + 0x7A0u), 0);
    /* 1728A1: movss dword ptr [esi + 0x9d0], xmm0 */
    U32((esi + 0x9D0u), 0) = xm0.u[0];
    /* 1728A9: movss dword ptr [esi + 0x9c4], xmm0 */
    U32((esi + 0x9C4u), 0) = xm0.u[0];
    /* 1728B1: mov ecx, dword ptr [eax + 0x134c] */
    ecx = U32((eax + 0x134Cu), 0);
    /* 1728B7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1728B9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1728BF: jne 0x1729da */
    if (CC_NE(fl)) goto L_1729DA;
    /* 1728C5: movss xmm1, dword ptr [0x5a9b20] */
    xm1.u[0] = U32(0x005A9B20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1728CD: movss dword ptr [esi + 0x9c4], xmm1 */
    U32((esi + 0x9C4u), 0) = xm1.u[0];
    /* 1728D5: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1728DB: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1728E1: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1728E7: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 1728ED: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1728F3: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1728F9: movss dword ptr [esi + 0x9c4], xmm0 */
    U32((esi + 0x9C4u), 0) = xm0.u[0];
L_172901: ;
    /* 172901: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 172903: je 0x172940 */
    if (CC_E(fl)) goto L_172940;
L_172905: ;
    /* 172905: mov ebx, esi */
    ebx = esi;
    /* 172907: call 0x172f00 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00172F00)(ebx);
    /* 17290C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 172912: movss xmm0, dword ptr [esi + 0x9c4] */
    xm0.u[0] = U32((esi + 0x9C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17291A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 172920: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172926: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 17292C: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_172932: ;
    /* 172932: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172938: movss dword ptr [esi + 0x9c4], xmm0 */
    U32((esi + 0x9C4u), 0) = xm0.u[0];
L_172940: ;
    /* 172940: movss xmm0, dword ptr [esi + 0x9d4] */
    xm0.u[0] = U32((esi + 0x9D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172948: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 17294E: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 172952: fabs  */
    fp[0] = fabs(fp[0]);
    /* 172954: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 172958: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17295E: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 172966: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 172969: jbe 0x1729d4 */
    if (CC_BE(fl)) goto L_1729D4;
    /* 17296B: movss xmm0, dword ptr [esi + 0x9d4] */
    xm0.u[0] = U32((esi + 0x9D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172973: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 172979: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 17297D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 17297F: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 172983: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 172986: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 17298C: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172992: mulss xmm0, dword ptr [0x3b1ae8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE8u, 0);
    /* 17299A: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1729A0: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1729A6: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1729AC: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 1729B2: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1729B8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1729BE: subss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x14u), 0);
    /* 1729C4: mulss xmm1, dword ptr [esi + 0x9c4] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0x9C4u), 0);
    /* 1729CC: movss dword ptr [esi + 0x9c4], xmm1 */
    U32((esi + 0x9C4u), 0) = xm1.u[0];
L_1729D4: ;
    /* 1729D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1729D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1729D6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1729D9: ret  */
    goto Lret;
L_1729DA: ;
    /* 1729DA: cmp dword ptr [eax + 0x1920], 1 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1729E1: jne 0x172901 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_172901; }
    /* 1729E7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1729E9: jne 0x172905 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_172905; }
    /* 1729EF: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1729F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1729F4: call 0x1732e0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001732E0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1729F9: mov al, byte ptr [esi + 0xa31] */
    SET_LO8(eax, U8((esi + 0xA31u), 0));
    /* 1729FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 172A01: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 172A07: movss dword ptr [esi + 0x9c4], xmm0 */
    U32((esi + 0x9C4u), 0) = xm0.u[0];
    /* 172A0F: jne 0x172a3d */
    if (CC_NE(fl)) goto L_172A3D;
    /* 172A11: mov edx, dword ptr [esi + 0x7a0] */
    edx = U32((esi + 0x7A0u), 0);
    /* 172A17: movss xmm0, dword ptr [edx + 0x10dc] */
    xm0.u[0] = U32((edx + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172A1F: comiss xmm0, dword ptr [esi + 0xa0c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xA0Cu), 0));
    /* 172A26: jbe 0x172a3d */
    if (CC_BE(fl)) goto L_172A3D;
    /* 172A28: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 172A2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172A2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172A2E: call 0x173800 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00173800)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 172A33: movss dword ptr [esi + 0x9c4], xmm0 */
    U32((esi + 0x9C4u), 0) = xm0.u[0];
    /* 172A3B: jmp 0x172a48 */
    goto L_172A48;
L_172A3D: ;
    /* 172A3D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 172A40: movss dword ptr [esi + 0x9dc], xmm0 */
    U32((esi + 0x9DCu), 0) = xm0.u[0];
L_172A48: ;
    /* 172A48: mov ecx, dword ptr [esi + 0x7a0] */
    ecx = U32((esi + 0x7A0u), 0);
    /* 172A4E: cmp dword ptr [ecx + 0x2450], 1 */
    (void)lf_sub(&fl, U32((ecx + 0x2450u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 172A55: je 0x172a8a */
    if (CC_E(fl)) goto L_172A8A;
    /* 172A57: movss xmm0, dword ptr [0x47a510] */
    xm0.u[0] = U32(0x0047A510u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172A5F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 172A65: movss xmm0, dword ptr [esi + 0x9c4] */
    xm0.u[0] = U32((esi + 0x9C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172A6D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 172A73: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172A79: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 172A7F: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 172A85: jmp 0x172932 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_172932; }
L_172A8A: ;
    /* 172A8A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 172A8D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 172A93: movss xmm0, dword ptr [esi + 0x9c4] */
    xm0.u[0] = U32((esi + 0x9C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172A9B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 172AA1: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 172AA7: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 172AAD: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 172AB3: jmp 0x172932 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_172932; }
Lret:
    { extern void xk_ia_nan(const char *); xk_ia_nan("fn_00172830"); }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
