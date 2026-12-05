/* 0x00137630 — elevado automáticamente de 354 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — not the racecar. `FUN_001372F0` reads a sibling byte at `+0x10C3`. Their */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001377A0(void);
extern void fn_00137C90(void);
extern void fn_00137E30(void);
extern void fn_001380D0(void);
extern void fn_00138160(void);
extern void fn_0013DFE0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00137630(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3170);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_137630: ;
    /* 137630: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137631: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137632: mov esi, ecx */
    esi = ecx;
    /* 137634: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137635: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 137639: lea ebx, [esi + 0x10] */
    ebx = (esi + 0x10u);
    /* 13763C: call 0x13dfe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0013DFE0)(ebx, edi);
    /* 137641: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137649: comiss xmm0, dword ptr [esi + 0x9c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x9Cu), 0));
    /* 137650: jbe 0x137672 */
    if (CC_BE(fl)) goto L_137672;
    /* 137652: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13765A: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* 137662: addss xmm0, dword ptr [esi + 0x9c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x9Cu), 0);
    /* 13766A: movss dword ptr [esi + 0x9c], xmm0 */
    U32((esi + 0x9Cu), 0) = xm0.u[0];
L_137672: ;
    /* 137672: mov al, byte ptr [edi + 0x11ee] */
    SET_LO8(eax, U8((edi + 0x11EEu), 0));
    /* 137678: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 13767A: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 13767C: je 0x13768e */
    if (CC_E(fl)) goto L_13768E;
    /* 13767E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13767F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137680: call 0x1377a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001377A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 137685: mov ecx, edi */
    ecx = edi;
    /* 137687: call 0x137e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00137E30)(ecx, esi);
    /* 13768C: jmp 0x137702 */
    goto L_137702;
L_13768E: ;
    /* 13768E: movss xmm0, dword ptr [esi + 0x98] */
    xm0.u[0] = U32((esi + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137696: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 13769D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 13769E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1376A1: jp 0x1376ab */
    if (CC_P(fl)) goto L_1376AB;
    /* 1376A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1376A4: mov ecx, edi */
    ecx = edi;
    /* 1376A6: call 0x137c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00137C90)(ecx, P_U32(esp, 0));
    esp += 4;
L_1376AB: ;
    /* 1376AB: movss xmm0, dword ptr [esi + 0x98] */
    xm0.u[0] = U32((esi + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1376B3: comiss xmm0, dword ptr [0x60edd0] */
    lf_comiss(&fl, xm0.f[0], F32(0x0060EDD0u, 0));
    /* 1376BA: jbe 0x1376ca */
    if (CC_BE(fl)) goto L_1376CA;
    /* 1376BC: cmp dword ptr [esi + 0x74], ebx */
    (void)lf_sub(&fl, U32((esi + 0x74u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1376BF: je 0x13770d */
    if (CC_E(fl)) goto L_13770D;
    /* 1376C1: mov ecx, edi */
    ecx = edi;
    /* 1376C3: call 0x137e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00137E30)(ecx, esi);
    /* 1376C8: jmp 0x13770d */
    goto L_13770D;
L_1376CA: ;
    /* 1376CA: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 1376CD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1376CF: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1376D7: mov cl, 4 */
    SET_LO8(ecx, 0x4u);
    /* 1376D9: je 0x1376eb */
    if (CC_E(fl)) goto L_1376EB;
    /* 1376DB: or byte ptr [eax + 0x37], cl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 1376DE: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1376E3: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 1376E8: mov dword ptr [esi + 0x74], ebx */
    U32((esi + 0x74u), 0) = (uint32_t)(ebx);
L_1376EB: ;
    /* 1376EB: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 1376EE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1376F0: je 0x137702 */
    if (CC_E(fl)) goto L_137702;
    /* 1376F2: or byte ptr [eax + 0x37], cl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 1376F5: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1376FA: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 1376FF: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
L_137702: ;
    /* 137702: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 137705: movss dword ptr [esi + 0x98], xmm0 */
    U32((esi + 0x98u), 0) = xm0.u[0];
L_13770D: ;
    /* 13770D: cmp dword ptr [edi + 0x1920], ebx */
    (void)lf_sub(&fl, U32((edi + 0x1920u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137713: jne 0x13776b */
    if (CC_NE(fl)) goto L_13776B;
    /* 137715: cmp byte ptr [edi + 0x10c3], bl */
    (void)lf_sub(&fl, U8((edi + 0x10C3u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 13771B: je 0x13776b */
    if (CC_E(fl)) goto L_13776B;
    /* 13771D: movss xmm0, dword ptr [edi + 0x1350] */
    xm0.u[0] = U32((edi + 0x1350u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137725: subss xmm0, dword ptr [0x60edd0] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDD0u, 0);
    /* 13772D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 137733: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 137737: fabs  */
    fp[0] = fabs(fp[0]);
    /* 137739: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 13773D: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137745: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 13774A: jbe 0x13776b */
    if (CC_BE(fl)) goto L_13776B;
    /* 13774C: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137754: addss xmm0, dword ptr [0x3b1b28] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1B28u, 0);
    /* 13775C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13775D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13775E: movss dword ptr [esi + 0x98], xmm0 */
    U32((esi + 0x98u), 0) = xm0.u[0];
    /* 137766: call 0x1377a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001377A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_13776B: ;
    /* 13776B: cmp byte ptr [edi + 0x11ee], bl */
    (void)lf_sub(&fl, U8((edi + 0x11EEu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 137771: jne 0x13777a */
    if (CC_NE(fl)) goto L_13777A;
    /* 137773: mov byte ptr [esi + 0xc4], 1 */
    U8((esi + 0xC4u), 0) = (uint8_t)(0x1u);
L_13777A: ;
    /* 13777A: mov eax, edi */
    eax = edi;
    /* 13777C: mov ecx, esi */
    ecx = esi;
    /* 13777E: call 0x1380d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001380D0)(eax, ecx);
    /* 137783: mov eax, edi */
    eax = edi;
    /* 137785: mov ebx, esi */
    ebx = esi;
    /* 137787: call 0x138160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00138160)(eax, ebx);
    /* 13778C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13778D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13778E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13778F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
