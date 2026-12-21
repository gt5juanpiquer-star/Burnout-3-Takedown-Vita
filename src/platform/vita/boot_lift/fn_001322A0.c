/* 0x001322A0 — elevado automáticamente de 2527 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011570(void);
extern void fn_00011640(void);
extern void fn_000116E0(void);
extern void fn_000134D0(void);
extern void fn_00013F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_00044100(void);
extern void fn_00129030(void);
extern void fn_00131DC0(void);
extern void fn_00132170(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001322A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3146);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(912), esp;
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
    esp = lf_base + 912 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1322A0: ;
    /* 1322A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1322A1: mov ebp, esp */
    ebp = esp;
    /* 1322A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1322A6: sub esp, 0x264 */
    esp = lf_sub(&fl, esp, 0x264u, 0xFFFFFFFFu, 0x80000000u);
    /* 1322AC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1322AE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1322B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1322B2: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1322B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1322B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1322B7: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 1322BA: je 0x132c7f */
    if (CC_E(fl)) goto L_132C7F;
    /* 1322C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1322C2: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 1322C5: je 0x132c7f */
    if (CC_E(fl)) goto L_132C7F;
    /* 1322CB: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 1322CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1322D0: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 1322D3: je 0x132c7f */
    if (CC_E(fl)) goto L_132C7F;
    /* 1322D9: mov ecx, dword ptr [eax + 0xac0] */
    ecx = U32((eax + 0xAC0u), 0);
    /* 1322DF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1322E1: je 0x132c7f */
    if (CC_E(fl)) goto L_132C7F;
    /* 1322E7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1322EF: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1322F2: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1322FA: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 132300: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 132306: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 13230F: movss dword ptr [esp + 0xc4], xmm0 */
    P_U32((esp + 0xC4u), 0) = xm0.u[0];
    /* 132318: movss dword ptr [esp + 0xcc], xmm0 */
    P_U32((esp + 0xCCu), 0) = xm0.u[0];
    /* 132321: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 132327: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 13232D: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 132333: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13233B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 132341: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 132345: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 132349: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 13234F: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 132355: movss dword ptr [esp + 0xc8], xmm1 */
    P_U32((esp + 0xC8u), 0) = xm1.u[0];
    /* 13235E: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 132364: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 13236A: movss dword ptr [esp + 0x74], xmm1 */
    P_U32((esp + 0x74u), 0) = xm1.u[0];
    /* 132370: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 132376: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13237E: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 132384: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 132388: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 13238C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 132392: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 132396: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13239A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 13239E: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 1323A6: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1323AA: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1323B0: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1323B4: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 1323B8: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1323BC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1323C0: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* 1323C6: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 1323CB: movaps xmmword ptr [esp + 0x100], xmm4 */
    lf_store_ps_p((esp + 0x100u), &xm4);
    /* 1323D3: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 1323DB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1323DD: mov dword ptr [esp + 0x1c], 0xa70 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xA70u);
    /* 1323E5: jmp 0x1323f4 */
    goto L_1323F4;
L_1323E7: ;
    /* 1323E7: movaps xmm3, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm3, (esp + 0x50u));
    /* 1323EC: movaps xmm4, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm4, (esp + 0x100u));
L_1323F4: ;
    /* 1323F4: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 1323F7: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 1323FA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1323FE: movss xmm1, dword ptr [edx + ecx] */
    xm1.u[0] = U32((edx + ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 132403: movaps xmm0, xmmword ptr [eax + esi + 0x730] */
    lf_load_ps(&xm0, (eax + esi + 0x730u));
    /* 13240B: movaps xmm2, xmmword ptr [eax + esi + 0x720] */
    lf_load_ps(&xm2, (eax + esi + 0x720u));
    /* 132413: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 132419: lea edi, [eax + esi + 0x720] */
    edi = (eax + esi + 0x720u);
    /* 132420: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 132428: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 13242C: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 132430: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 132434: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 132437: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 13243A: addps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    xm0.f[1] = xm0.f[1] + xm5.f[1];
    xm0.f[2] = xm0.f[2] + xm5.f[2];
    xm0.f[3] = xm0.f[3] + xm5.f[3];
    /* 13243D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 132440: movaps xmm0, xmmword ptr [eax + esi + 0x700] */
    lf_load_ps(&xm0, (eax + esi + 0x700u));
    /* 132448: lea eax, [eax + esi + 0x700] */
    eax = (eax + esi + 0x700u);
    /* 13244F: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 132452: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 132455: movaps xmmword ptr [esp + 0xb0], xmm1 */
    lf_store_ps_p((esp + 0xB0u), &xm1);
    /* 13245D: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 132460: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132461: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 132464: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 13246B: movaps xmmword ptr [esp + 0xf4], xmm1 */
    lf_store_ps_p((esp + 0xF4u), &xm1);
    /* 132473: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 132478: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 13247B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 13247E: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 132481: mulps xmm0, xmmword ptr [esp + 0xd0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xD0u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 132489: mulps xmm0, xmmword ptr [esp + 0x90] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x90u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 132491: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 132498: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132499: lea eax, [esp + 0xf4] */
    eax = (esp + 0xF4u);
    /* 1324A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1324A1: lea ecx, [esp + 0xb8] */
    ecx = (esp + 0xB8u);
    /* 1324A8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1324AB: movaps xmm0, xmmword ptr [esp + 0xb8] */
    lf_load_ps_p(&xm0, (esp + 0xB8u));
    /* 1324B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1324B4: lea edx, [esp + 0x11c] */
    edx = (esp + 0x11Cu);
    /* 1324BB: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1324BE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1324BF: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1324C3: lea edi, [esp + 0x1c0] */
    edi = (esp + 0x1C0u);
    /* 1324CA: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 1324D2: call 0x134d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000134D0)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 1324D7: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 1324DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1324DE: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 1324E3: mov eax, edi */
    eax = edi;
    /* 1324E5: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1324E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1324E8: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 1324EB: call 0x44100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00044100)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1324F0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1324F3: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 1324F8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1324FC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1324FF: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 132502: cmp eax, 0xa90 */
    (void)lf_sub(&fl, eax, 0xA90u, 0xFFFFFFFFu, 0x80000000u);
    /* 132507: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 13250B: jl 0x1323e7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1323E7; }
    /* 132511: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 132514: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 132517: movaps xmm1, xmmword ptr [ecx + 0x7e0] */
    lf_load_ps(&xm1, (ecx + 0x7E0u));
    /* 13251E: movss xmm0, dword ptr [eax + 0xa7c] */
    xm0.u[0] = U32((eax + 0xA7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132526: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13252C: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 132530: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132534: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 132538: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 13253B: movaps xmm0, xmmword ptr [ecx + 0x7f0] */
    lf_load_ps(&xm0, (ecx + 0x7F0u));
    /* 132542: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 132545: movaps xmm1, xmmword ptr [ecx + 0x720] */
    lf_load_ps(&xm1, (ecx + 0x720u));
    /* 13254C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 132551: movss xmm0, dword ptr [eax + 0x264] */
    xm0.u[0] = U32((eax + 0x264u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132559: subss xmm0, dword ptr [eax + 0x164] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x164u), 0);
    /* 132561: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* 132569: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 13256F: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 132573: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 132577: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 13257D: movss xmm0, dword ptr [eax + 0xa70] */
    xm0.u[0] = U32((eax + 0xA70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132585: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13258B: mov dword ptr [esp + 0x5c], esi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(esi);
    /* 13258F: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 132593: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 132597: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 13259B: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13259F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1325A3: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1325A6: movaps xmm0, xmmword ptr [ecx + 0x730] */
    lf_load_ps(&xm0, (ecx + 0x730u));
    /* 1325AD: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1325B0: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* 1325B4: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1325B8: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1325BD: movss xmm0, dword ptr [eax + 0x224] */
    xm0.u[0] = U32((eax + 0x224u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1325C5: subss xmm0, dword ptr [eax + 0xa4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xA4u), 0);
    /* 1325CD: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 1325D5: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1325D9: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 1325DF: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 1325E3: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 1325E7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1325ED: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1325F1: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 1325F5: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1325F9: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 1325FD: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 132601: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132602: mov ecx, dword ptr [eax + 0xe84] */
    ecx = U32((eax + 0xE84u), 0);
    /* 132608: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132609: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13260A: mov ecx, dword ptr [eax + 0xe80] */
    ecx = U32((eax + 0xE80u), 0);
    /* 132610: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132611: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132612: mov edx, dword ptr [eax + 0xe94] */
    edx = U32((eax + 0xE94u), 0);
    /* 132618: mov eax, dword ptr [eax + 0xe90] */
    eax = U32((eax + 0xE90u), 0);
    /* 13261E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13261F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132620: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132621: call 0x132170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00132170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 132626: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 132629: mov edx, dword ptr [eax + 0xe84] */
    edx = U32((eax + 0xE84u), 0);
    /* 13262F: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 132633: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132634: mov ecx, dword ptr [eax + 0xe80] */
    ecx = U32((eax + 0xE80u), 0);
    /* 13263A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13263B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13263C: mov edx, dword ptr [eax + 0xe94] */
    edx = U32((eax + 0xE94u), 0);
    /* 132642: mov eax, dword ptr [eax + 0xe90] */
    eax = U32((eax + 0xE90u), 0);
    /* 132648: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132649: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13264A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13264B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13264C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13264D: call 0x132170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00132170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 132652: mov esi, dword ptr [ebx + 0x18] */
    esi = U32((ebx + 0x18u), 0);
    /* 132655: movaps xmm0, xmmword ptr [esi + 0xe0] */
    lf_load_ps(&xm0, (esi + 0xE0u));
    /* 13265C: movaps xmm1, xmmword ptr [esi + 0x1a0] */
    lf_load_ps(&xm1, (esi + 0x1A0u));
    /* 132663: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 132666: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 13266E: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 132673: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 132676: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 13267A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 132680: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 132685: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* 13268A: movaps xmm0, xmmword ptr [esi + 0x160] */
    lf_load_ps(&xm0, (esi + 0x160u));
    /* 132691: movaps xmm2, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm2, (esp + 0x90u));
    /* 132699: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 13269C: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 13269F: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 1326A2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1326A5: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1326A9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1326AD: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1326B0: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1326B4: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1326B8: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1326BC: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1326C0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1326C6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1326CC: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1326D0: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1326D4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1326D8: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 1326DB: movaps xmm0, xmmword ptr [esi + 0x7c0] */
    lf_load_ps(&xm0, (esi + 0x7C0u));
    /* 1326E2: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1326E5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1326E8: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1326EC: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1326F0: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 1326F3: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 1326F8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1326FB: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1326FF: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 132703: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 132708: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 13270C: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 132712: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 132717: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 13271B: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 13271F: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132725: subss xmm0, dword ptr [esi + 0x7f0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x7F0u), 0);
    /* 13272D: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x14u), 0);
    /* 132733: addss xmm0, dword ptr [esi + 0x7f0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x7F0u), 0);
    /* 13273B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13273D: lea ecx, [esp + 0x124] */
    ecx = (esp + 0x124u);
    /* 132744: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132745: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 132747: mov edx, ebx */
    edx = ebx;
    /* 132749: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 13274F: call 0x129030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00129030)(LO8(eax), edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 132754: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13275C: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 13275F: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 132764: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13276A: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 13276E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132772: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 132776: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 132779: movaps xmm0, xmmword ptr [esi + 0x7f0] */
    lf_load_ps(&xm0, (esi + 0x7F0u));
    /* 132780: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 132783: movss xmm0, dword ptr [0x3844e8] */
    xm0.u[0] = U32(0x003844E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13278B: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 13278E: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 132793: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 132799: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 13279D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13279E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1327A2: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1327A5: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1327A8: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1327AC: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 1327B2: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1327B8: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1327BB: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1327BF: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* 1327C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1327C5: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1327C8: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1327CC: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 1327D2: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1327D6: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 1327DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1327DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1327DD: call 0x132170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00132170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 1327E2: mov esi, dword ptr [ebx + 0x18] */
    esi = U32((ebx + 0x18u), 0);
    /* 1327E5: movaps xmm0, xmmword ptr [esi + 0x120] */
    lf_load_ps(&xm0, (esi + 0x120u));
    /* 1327EC: movaps xmm1, xmmword ptr [esi + 0x1e0] */
    lf_load_ps(&xm1, (esi + 0x1E0u));
    /* 1327F3: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1327F6: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 1327FE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 132801: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 132806: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 13280A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 132810: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 132815: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* 13281A: movaps xmm0, xmmword ptr [esi + 0x160] */
    lf_load_ps(&xm0, (esi + 0x160u));
    /* 132821: movaps xmm2, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm2, (esp + 0x90u));
    /* 132829: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 13282C: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 13282F: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 132832: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 132835: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 132839: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 13283D: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 132840: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 132844: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 132848: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 13284C: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 132850: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132856: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 13285C: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 132860: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132864: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 132868: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 13286B: movaps xmm0, xmmword ptr [esi + 0x7c0] */
    lf_load_ps(&xm0, (esi + 0x7C0u));
    /* 132872: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 132875: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 132878: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 13287C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 132880: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 132883: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 132888: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 13288B: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 13288F: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 132893: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 132898: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 13289C: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1328A2: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 1328A7: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1328AB: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1328AF: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1328B5: subss xmm0, dword ptr [esi + 0x7f0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x7F0u), 0);
    /* 1328BD: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x14u), 0);
    /* 1328C3: addss xmm0, dword ptr [esi + 0x7f0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x7F0u), 0);
    /* 1328CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1328CD: lea ecx, [esp + 0x124] */
    ecx = (esp + 0x124u);
    /* 1328D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1328D5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1328D7: mov edx, ebx */
    edx = ebx;
    /* 1328D9: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1328DF: call 0x129030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00129030)(LO8(eax), edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1328E4: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1328EC: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 1328EF: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 1328F4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1328FA: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1328FE: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132902: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 132906: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 132909: movaps xmm0, xmmword ptr [esi + 0x7f0] */
    lf_load_ps(&xm0, (esi + 0x7F0u));
    /* 132910: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 132913: movss xmm0, dword ptr [0x3844e8] */
    xm0.u[0] = U32(0x003844E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13291B: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 13291E: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 132923: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 132929: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 13292D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13292E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 132931: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 132934: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 132938: movss dword ptr [esp + 4], xmm2 */
    P_U32((esp + 0x4u), 0) = xm2.u[0];
    /* 13293E: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 132944: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 132948: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 13294B: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 13294F: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* 132954: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132955: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 132958: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 13295C: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 132962: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 132966: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 13296B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13296C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13296D: call 0x132170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00132170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 132972: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 132975: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 132978: mov al, byte ptr [edx + 0xc] */
    SET_LO8(eax, U8((edx + 0xCu), 0));
    /* 13297B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13297D: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 132985: jle 0x132c60 */
    if (CC_LE(fl)) goto L_132C60;
    /* 13298B: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 132993: movss xmm2, dword ptr [0x3b1b10] */
    xm2.u[0] = U32(0x003B1B10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13299B: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1329A1: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1329A5: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1329A9: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1329AD: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 1329B5: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1329BB: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1329BF: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1329C3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1329C7: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 1329CF: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1329D5: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1329D9: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1329DD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1329E1: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1329E5: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1329EA: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1329F0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1329F4: lea edx, [esp + 0x130] */
    edx = (esp + 0x130u);
    /* 1329FB: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1329FF: mov dword ptr [esp + 0x8c], edx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* 132A06: mov dword ptr [esp + 0x6c], 0x80000000 */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(0x80000000u);
    /* 132A0E: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 132A13: mov ecx, 0xc00 */
    ecx = 0xC00u;
    /* 132A18: mov eax, 0xf30 */
    eax = 0xF30u;
    /* 132A1D: mov dword ptr [esp + 0x68], 0x180 */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0x180u);
    /* 132A25: jmp 0x132a30 */
    goto L_132A30;
L_132A30: ;
    /* 132A30: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 132A34: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 132A38: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
L_132A40: ;
    /* 132A40: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 132A43: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 132A47: lea ecx, [eax + edx] */
    ecx = (eax + edx);
    /* 132A4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132A4B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 132A4F: lea edx, [esp + 0x174] */
    edx = (esp + 0x174u);
    /* 132A56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132A57: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 132A59: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 132A5E: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 132A66: movaps xmm3, xmmword ptr [esp + 0x190] */
    lf_load_ps_p(&xm3, (esp + 0x190u));
    /* 132A6E: movaps xmm2, xmmword ptr [esp + 0x170] */
    lf_load_ps_p(&xm2, (esp + 0x170u));
    /* 132A76: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 132A79: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 132A7D: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps_p((esp + 0x140u), &xm0);
    /* 132A85: movaps xmm0, xmmword ptr [esp + 0x1a0] */
    lf_load_ps_p(&xm0, (esp + 0x1A0u));
    /* 132A8D: movaps xmmword ptr [esp + 0x130], xmm2 */
    lf_store_ps_p((esp + 0x130u), &xm2);
    /* 132A95: movaps xmmword ptr [esp + 0x160], xmm0 */
    lf_store_ps_p((esp + 0x160u), &xm0);
    /* 132A9D: movaps xmmword ptr [esp + 0x150], xmm3 */
    lf_store_ps_p((esp + 0x150u), &xm3);
    /* 132AA5: movss xmm1, dword ptr [eax + edx] */
    xm1.u[0] = U32((eax + edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 132AAA: movss dword ptr [esp + 0xac], xmm1 */
    P_U32((esp + 0xACu), 0) = xm1.u[0];
    /* 132AB3: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* 132ABA: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 132ABE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 132AC2: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 132ACA: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 132ACD: mulps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    xm4.f[1] = xm4.f[1] * xm1.f[1];
    xm4.f[2] = xm4.f[2] * xm1.f[2];
    xm4.f[3] = xm4.f[3] * xm1.f[3];
    /* 132AD0: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 132AD3: mulps xmm2, xmmword ptr [esp + 0x90] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x90u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 132ADB: mulps xmm2, xmmword ptr [esp + 0xd0] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0xD0u));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 132AE3: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 132AE6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 132AE9: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 132AEC: movaps xmmword ptr [esp + 0xb0], xmm1 */
    lf_store_ps_p((esp + 0xB0u), &xm1);
    /* 132AF4: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 132AFC: mov esi, dword ptr [esp + 0x8c] */
    esi = P_U32((esp + 0x8Cu), 0);
    /* 132B03: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 132B09: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 132B0D: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 132B10: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 132B18: movaps xmm2, xmmword ptr [esp + 0x150] */
    lf_load_ps_p(&xm2, (esp + 0x150u));
    /* 132B20: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 132B28: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 132B2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132B30: lea eax, [esp + 0xf4] */
    eax = (esp + 0xF4u);
    /* 132B37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132B38: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 132B3B: mulps xmm0, xmmword ptr [esp + 0x58] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x58u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 132B40: mulps xmm0, xmmword ptr [esp + 0x78] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x78u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 132B45: lea ecx, [esp + 0xb8] */
    ecx = (esp + 0xB8u);
    /* 132B4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132B4D: lea edx, [esp + 0x11c] */
    edx = (esp + 0x11Cu);
    /* 132B54: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 132B57: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132B58: lea ecx, [esp + 0xd0] */
    ecx = (esp + 0xD0u);
    /* 132B5F: lea edi, [esp + 0x1c0] */
    edi = (esp + 0x1C0u);
    /* 132B66: movaps xmmword ptr [esp + 0xf0], xmm1 */
    lf_store_ps_p((esp + 0xF0u), &xm1);
    /* 132B6E: call 0x134d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000134D0)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 132B73: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 132B78: mov eax, dword ptr [0x75dde0] */
    eax = U32(0x0075DDE0u, 0);
    /* 132B7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 132B7F: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 132B89: jne 0x132baf */
    if (CC_NE(fl)) goto L_132BAF;
    /* 132B8B: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 132B90: mov ecx, eax */
    ecx = eax;
    /* 132B92: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 132B95: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 132B96: mov dword ptr [0x75dde0], 1 */
    U32(0x0075DDE0u, 0) = (uint32_t)(0x1u);
    /* 132BA0: mov dword ptr [ecx + 0x75d660], 0xc */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 132BAA: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_132BAF: ;
    /* 132BAF: mov ecx, dword ptr [0x75de20] */
    ecx = U32(0x0075DE20u, 0);
    /* 132BB5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 132BB7: mov eax, 2 */
    eax = 0x2u;
    /* 132BBC: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 132BC1: jne 0x132be9 */
    if (CC_NE(fl)) goto L_132BE9;
    /* 132BC3: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 132BC9: mov edx, ecx */
    edx = ecx;
    /* 132BCB: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 132BCE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 132BCF: mov dword ptr [0x75de20], 1 */
    U32(0x0075DE20u, 0) = (uint32_t)(0x1u);
    /* 132BD9: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 132BE3: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_132BE9: ;
    /* 132BE9: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 132BEE: lea eax, [esp + 0x1b0] */
    eax = (esp + 0x1B0u);
    /* 132BF5: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 132BF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132BF8: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 132BFB: mov byte ptr [0x4a20ea], 0 */
    U8(0x004A20EAu, 0) = (uint8_t)(0x0u);
    /* 132C02: call 0x44100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00044100)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 132C07: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 132C0A: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 132C0F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 132C13: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 132C17: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 132C1B: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 132C1E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 132C21: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 132C22: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 132C26: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 132C2A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 132C2E: jne 0x132a40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_132A40; }
    /* 132C34: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 132C37: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 132C3B: mov esi, dword ptr [esi + 0x40] */
    esi = U32((esi + 0x40u), 0);
    /* 132C3E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 132C42: movsx esi, byte ptr [esi + 0xc] */
    esi = SX8(U8((esi + 0xCu), 0));
    /* 132C46: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 132C49: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 132C4A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 132C4C: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 132C50: mov eax, ecx */
    eax = ecx;
    /* 132C52: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 132C56: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 132C5A: jl 0x132a30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_132A30; }
L_132C60: ;
    /* 132C60: mov edx, dword ptr [0x4d68e0] */
    edx = U32(0x004D68E0u, 0);
    /* 132C66: mov eax, dword ptr [edx + 0x68] */
    eax = U32((edx + 0x68u), 0);
    /* 132C69: lea ecx, [esp + 0x170] */
    ecx = (esp + 0x170u);
    /* 132C70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132C71: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 132C74: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 132C79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 132C7A: call 0x131dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00131DC0)(P_U32(esp, 0));
    esp += 4;
L_132C7F: ;
    /* 132C7F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 132C80: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 132C81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 132C82: mov esp, ebp */
    esp = ebp;
    /* 132C84: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 132C85: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
