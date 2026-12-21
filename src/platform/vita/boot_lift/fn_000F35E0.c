#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x000F35E0 — elevado automáticamente de 10138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include <stdio.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_000F5D93(void);
extern void fn_000F5DA4(void);
extern void fn_000F5DB0(void);
extern void fn_000F6150(void);
extern void fn_001C6D80(void);
extern void fn_001C6EF0(void);
extern void fn_001C72F0(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
extern void fn_0034FD40(void);
typedef float (*lfs_float_v)(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

#include "../nativo/grid_nativo.h"
#include "../nativo/grid_nativo5.h"
#include "../nativo/grid_nativo6.h"
static uint8_t g_snap_b6[1024]; static uint32_t g_n6_n, g_n6_eax, g_nvez_b6, g_nmalt_b6;
extern void boot_log(const char *, ...);
static uint8_t g_snap_b4[64], g_snap_b5[2048]; static unsigned g_nvez_b4, g_nmalt_b4, g_nmal_b4_s, g_nvez_b5, g_nmalt_b5, g_nmal_b5_s;
static uint32_t g_n5_st[4]; static unsigned g_n5_est;
static uint32_t g_n5_n, g_n5_eax, g_n5_ecx, g_n5_cp, g_n4_o;
extern void boot_log(const char *, ...);
static uint32_t g_n_b3, g_o0_b3, g_c0_b3; static uint8_t g_snap_b3[2048]; static unsigned g_nmal_b3_s, g_nvez_b3, g_nmalt_b3;
extern void boot_log(const char *, ...);
static uint32_t g_n_b2, g_o0_b2, g_c0_b2; static uint8_t g_snap_b2[2048]; static unsigned g_nmal_b2_s, g_nvez_b2, g_nmalt_b2;
extern void boot_log(const char *, ...);
static uint32_t g_n_b1, g_o0_b1, g_c0_b1; static uint8_t g_snap_b1[2048]; static unsigned g_nmal_b1_s, g_nvez_b1, g_nmalt_b1;
extern void boot_log(const char*, ...);
uint32_t fn_000F35E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2911);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1152), esp;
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
    esp = lf_base + 1152 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F35E0: ;
    /* F35E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F35E1: mov ebp, esp */
    ebp = esp;
    /* F35E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F35E6: sub esp, 0x374 */
    esp = lf_sub(&fl, esp, 0x374u, 0xFFFFFFFFu, 0x80000000u);
    /* F35EC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* F35EF: movaps xmm1, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm1, (ecx + 0x10u));
    /* F35F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F35F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F35F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F35F6: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* F35F9: cmp word ptr [edi + 0x10], 0xffff */
    (void)lf_sub(&fl, U16((edi + 0x10u), 0), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* F35FF: movzx eax, byte ptr [edi + 0x14] */
    eax = U8((edi + 0x14u), 0);
    /* F3603: movaps xmmword ptr [esp + 0x2b0], xmm1 */
    lf_store_ps_p((esp + 0x2B0u), &xm1);
    /* F360B: movss xmm2, dword ptr [esp + 0x2bc] */
    xm2.u[0] = P_U32((esp + 0x2BCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F3614: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* F3618: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* F3620: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* F3624: movss dword ptr [esp + 0x2bc], xmm2 */
    P_U32((esp + 0x2BCu), 0) = xm2.u[0];
    /* F362D: movaps xmmword ptr [esp + 0x220], xmm1 */
    lf_store_ps_p((esp + 0x220u), &xm1);
    /* F3635: je 0xf3643 */
    if (CC_E(fl)) goto L_F3643;
    /* F3637: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* F363A: movss dword ptr [esp + 0x22c], xmm2 */
    P_U32((esp + 0x22Cu), 0) = xm2.u[0];
L_F3643: ;
    /* F3643: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* F364B: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
    /* F3653: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F3656: mulss xmm2, dword ptr [0x3b2284] */
    xm2.f[0] = xm2.f[0] * F32(0x003B2284u, 0);
    /* F365E: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* F3664: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F3667: mulss xmm2, dword ptr [0x3b2280] */
    xm2.f[0] = xm2.f[0] * F32(0x003B2280u, 0);
    /* F366F: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* F3675: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F367D: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* F3683: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* F3689: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* F368E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F3691: lea ecx, [esp + 0x2b0] */
    ecx = (esp + 0x2B0u);
    /* F3698: lea esi, [esp + 0x9c] */
    esi = (esp + 0x9Cu);
    /* F369F: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* F36A4: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* F36A9: lea ecx, [esp + 0x220] */
    ecx = (esp + 0x220u);
    /* F36B0: lea esi, [esp + 0x2ac] */
    esi = (esp + 0x2ACu);
    /* F36B7: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* F36BC: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* F36C0: lea esi, [esp + 0x80] */
    esi = (esp + 0x80u);
    /* F36C7: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* F36CC: movzx edx, word ptr [edi + 0x12] */
    edx = U16((edi + 0x12u), 0);
    /* F36D0: movzx eax, word ptr [edi + 0xc] */
    eax = U16((edi + 0xCu), 0);
    /* F36D4: movss xmm1, dword ptr [0x3b227c] */
    xm1.u[0] = U32(0x003B227Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F36DC: movzx ecx, word ptr [edi + 0xe] */
    ecx = U16((edi + 0xEu), 0);
    /* F36E0: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F36E8: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* F36EC: movzx edx, word ptr [edi + 0x10] */
    edx = U16((edi + 0x10u), 0);
    /* F36F0: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* F36F4: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* F36F8: mulss xmm0, dword ptr [0x3b1dc4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DC4u, 0);
    /* F3700: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* F3704: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* F370A: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* F370E: movss dword ptr [esp + 0xd8], xmm2 */
    P_U32((esp + 0xD8u), 0) = xm2.u[0];
    /* F3717: movss xmm2, dword ptr [0x3b1fdc] */
    xm2.u[0] = U32(0x003B1FDCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F371F: cvtsi2ss xmm4, edx */
    xm4.f[0] = (float)(int32_t)edx;
    /* F3723: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* F3727: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* F372B: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F372F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* F3733: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* F3736: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* F373A: mulss xmm4, dword ptr [0x3b2278] */
    xm4.f[0] = xm4.f[0] * F32(0x003B2278u, 0);
    /* F3742: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* F3746: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* F3749: movss dword ptr [esp + 0x48], xmm3 */
    P_U32((esp + 0x48u), 0) = xm3.u[0];
    /* F374F: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* F3758: jbe 0xf3767 */
    if (CC_BE(fl)) goto L_F3767;
    /* F375A: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F375E: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
L_F3767: ;
    /* F3767: mov al, byte ptr [0x4a1f58] */
    SET_LO8(eax, U8(0x004A1F58u, 0));
    /* F376C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F376E: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* F3770: je 0xf37b8 */
    if (CC_E(fl)) goto L_F37B8;
    /* F3772: cmp dword ptr [0x4a1f5c], ebx */
    (void)lf_sub(&fl, U32(0x004A1F5Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F3778: jbe 0xf377f */
    if (CC_BE(fl)) goto L_F377F;
    /* F377A: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_F377F: ;
    /* F377F: cmp dword ptr [0x75e17c], ebx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F3785: jne 0xf37a7 */
    if (CC_NE(fl)) goto L_F37A7;
    /* F3787: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* F378C: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* F3797: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F3798: mov dword ptr [0x75e17c], 1 */
    U32(0x0075E17Cu, 0) = (uint32_t)(0x1u);
    /* F37A2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_F37A7: ;
    /* F37A7: mov dword ptr [0x75da9c], 1 */
    U32(0x0075DA9Cu, 0) = (uint32_t)(0x1u);
    /* F37B1: mov byte ptr [0x4a1f58], 1 */
    U8(0x004A1F58u, 0) = (uint8_t)(0x1u);
L_F37B8: ;
    /* F37B8: cmp dword ptr [0x4a1f5c], ebx */
    (void)lf_sub(&fl, U32(0x004A1F5Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F37BE: jbe 0xf37c5 */
    if (CC_BE(fl)) goto L_F37C5;
    /* F37C0: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_F37C5: ;
    /* F37C5: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
    /* F37CA: movss xmm0, dword ptr [esp + 0xdc] */
    xm0.u[0] = P_U32((esp + 0xDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F37D3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F37D6: mulss xmm1, dword ptr [0x3b2274] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2274u, 0);
    /* F37DE: cvttss2si esi, xmm1 */
    esi = (uint32_t)x86_cvtt(xm1.f[0]);
    /* F37E2: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* F37E6: mulss xmm1, dword ptr [0x3b2270] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2270u, 0);
    /* F37EE: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F37F2: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F37F8: mulss xmm1, dword ptr [esp + 0x48] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x48u), 0);
    /* F37FE: lea eax, [esp + 0x340] */
    eax = (esp + 0x340u);
    /* F3805: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* F380E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F3811: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F3812: mov eax, 0x4092e0 */
    eax = 0x4092E0u;
    /* F3817: mov dword ptr [esp + 0x80], esi */
    P_U32((esp + 0x80u), 0) = (uint32_t)(esi);
    /* F381E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F3822: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* F3827: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F382A: movaps xmmword ptr [esp + 0x194], xmm0 */
    lf_store_ps_p((esp + 0x194u), &xm0);
    /* F3832: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* F3836: movaps xmmword ptr [esp + 0x1a4], xmm0 */
    lf_store_ps_p((esp + 0x1A4u), &xm0);
    /* F383E: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* F3842: movaps xmmword ptr [esp + 0x1b4], xmm0 */
    lf_store_ps_p((esp + 0x1B4u), &xm0);
    /* F384A: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* F384E: movaps xmmword ptr [esp + 0x1c4], xmm0 */
    lf_store_ps_p((esp + 0x1C4u), &xm0);
    /* F3856: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F3859: subss xmm0, dword ptr [esp + 0xe0] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xE0u), 0);
    /* F3862: lea ecx, [esp + 0x304] */
    ecx = (esp + 0x304u);
    /* F3869: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F386C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F386D: mov eax, 0x4092f0 */
    eax = 0x4092F0u;
    /* F3872: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* F3877: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F387A: movaps xmmword ptr [esp + 0x154], xmm0 */
    lf_store_ps_p((esp + 0x154u), &xm0);
    /* F3882: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* F3886: movaps xmmword ptr [esp + 0x164], xmm0 */
    lf_store_ps_p((esp + 0x164u), &xm0);
    /* F388E: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* F3892: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F3895: movaps xmmword ptr [esp + 0x170], xmm0 */
    lf_store_ps_p((esp + 0x170u), &xm0);
    /* F389D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* F38A1: lea edx, [esp + 0x190] */
    edx = (esp + 0x190u);
    /* F38A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F38A9: lea eax, [esp + 0x304] */
    eax = (esp + 0x304u);
    /* F38B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F38B1: lea ecx, [esp + 0x158] */
    ecx = (esp + 0x158u);
    /* F38B8: movaps xmmword ptr [esp + 0x188], xmm0 */
    lf_store_ps_p((esp + 0x188u), &xm0);
    /* F38C0: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F38C5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F38C8: movss xmm4, dword ptr [0x3a2ce8] */
    xm4.u[0] = U32(0x003A2CE8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F38D0: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* F38D8: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* F38DC: movaps xmmword ptr [esp + 0xf0], xmm1 */
    lf_store_ps_p((esp + 0xF0u), &xm1);
    /* F38E4: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* F38E8: movaps xmmword ptr [esp + 0x100], xmm2 */
    lf_store_ps_p((esp + 0x100u), &xm2);
    /* F38F0: movaps xmm3, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm3, (eax + 0x30u));
    /* F38F4: movaps xmmword ptr [esp + 0x110], xmm3 */
    lf_store_ps_p((esp + 0x110u), &xm3);
    /* F38FC: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* F3902: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* F3906: movss xmm3, dword ptr [ecx] */
    xm3.u[0] = U32((ecx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F390A: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* F390E: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* F3911: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps_p((esp + 0xE0u), &xm0);
    /* F3919: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* F391F: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* F3923: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3927: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F392B: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F392E: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* F3932: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* F3938: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F393C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F3940: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* F3943: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3947: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* F3950: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3955: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* F395E: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3963: movaps xmmword ptr [esp + 0xf0], xmm1 */
    lf_store_ps_p((esp + 0xF0u), &xm1);
    /* F396B: movaps xmmword ptr [esp + 0x100], xmm2 */
    lf_store_ps_p((esp + 0x100u), &xm2);
    /* F3973: movss dword ptr [esp + 0x118], xmm0 */
    P_U32((esp + 0x118u), 0) = xm0.u[0];
    /* F397C: call 0x43b30 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_v)fn_00043B30)(); xm0.f[0] = xb_xm0_ret; }
    /* F3981: cmp dword ptr [0x75e034], ebx */
    (void)lf_sub(&fl, U32(0x0075E034u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F3987: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F398A: movss dword ptr [0x4a20f4], xmm0 */
    U32(0x004A20F4u, 0) = xm0.u[0];
    /* F3992: jne 0xf39b4 */
    if (CC_NE(fl)) goto L_F39B4;
    /* F3994: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* F3999: mov dword ptr [eax*4 + 0x75e1e0], 0x3d */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* F39A4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F39A5: mov dword ptr [0x75e034], 1 */
    U32(0x0075E034u, 0) = (uint32_t)(0x1u);
    /* F39AF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_F39B4: ;
    /* F39B4: lea ecx, [esp + 0x110] */
    ecx = (esp + 0x110u);
    /* F39BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F39BC: mov dword ptr [0x75d954], ebx */
    U32(0x0075D954u, 0) = (uint32_t)(ebx);
    /* F39C2: call 0xf5db0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F5DB0)(P_U32(esp, 0));
    /* F39C7: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F39CD: mulss xmm0, dword ptr [0x3b226c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B226Cu, 0);
    /* F39D5: movss xmm1, dword ptr [0x3995ec] */
    xm1.u[0] = U32(0x003995ECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F39DD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F39E0: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* F39E3: ja 0xf39f2 */
    if (CC_A(fl)) goto L_F39F2;
    /* F39E5: movss xmm1, dword ptr [0x3b1e4c] */
    xm1.u[0] = U32(0x003B1E4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F39ED: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* F39F0: jbe 0xf39f5 */
    if (CC_BE(fl)) goto L_F39F5;
L_F39F2: ;
    /* F39F2: movaps xmm0, xmm1 */
    xm0 = xm1;
L_F39F5: ;
    /* F39F5: mulss xmm0, dword ptr [0x3b1e48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E48u, 0);
    /* F39FD: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* F3A00: movaps xmm2, xmmword ptr [0x4092f0] */
    lf_load_ps(&xm2, 0x004092F0u);
    /* F3A07: movaps xmm3, xmmword ptr [0x4092e0] */
    lf_load_ps(&xm3, 0x004092E0u);
    /* F3A0E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F3A12: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* F3A18: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* F3A1C: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3A20: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F3A24: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* F3A27: movss xmm0, dword ptr [esp + 0xdc] */
    xm0.u[0] = P_U32((esp + 0xDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3A30: mulss xmm0, dword ptr [0x3b1c3c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C3Cu, 0);
    /* F3A38: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* F3A3C: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F3A42: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3A46: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F3A4A: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* F3A4D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* F3A4F: movaps xmmword ptr [esp + 0x2c0], xmm2 */
    lf_store_ps_p((esp + 0x2C0u), &xm2);
    /* F3A57: movaps xmmword ptr [esp + 0x2d0], xmm3 */
    lf_store_ps_p((esp + 0x2D0u), &xm3);
    /* F3A5F: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* F3A64: mov eax, dword ptr [0x75e040] */
    eax = U32(0x0075E040u, 0);
    /* F3A69: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* F3A6B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F3A6D: jne 0xf3a8f */
    if (CC_NE(fl)) goto L_F3A8F;
    /* F3A6F: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* F3A74: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* F3A7F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F3A80: mov dword ptr [0x75e040], 1 */
    U32(0x0075E040u, 0) = (uint32_t)(0x1u);
    /* F3A8A: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_F3A8F: ;
    /* F3A8F: cmp dword ptr [0x75e19c], edx */
    (void)lf_sub(&fl, U32(0x0075E19Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* F3A95: mov dword ptr [0x75d960], edx */
    U32(0x0075D960u, 0) = (uint32_t)(edx);
    /* F3A9B: mov byte ptr [0x4a20ec], 1 */
    U8(0x004A20ECu, 0) = (uint8_t)(0x1u);
    /* F3AA2: jne 0xf3ac4 */
    if (CC_NE(fl)) goto L_F3AC4;
    /* F3AA4: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* F3AA9: mov dword ptr [eax*4 + 0x75e1e0], 0x97 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x97u);
    /* F3AB4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F3AB5: mov dword ptr [0x75e19c], 1 */
    U32(0x0075E19Cu, 0) = (uint32_t)(0x1u);
    /* F3ABF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_F3AC4: ;
    /* F3AC4: mov ecx, esi */
    ecx = esi;
    /* F3AC6: and ecx, 0x80000001 */
    ecx = lf_logic(&fl, ecx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* F3ACC: mov dword ptr [0x75dabc], 1 */
    U32(0x0075DABCu, 0) = (uint32_t)(0x1u);
    /* F3AD6: mov byte ptr [esp + 0x83], 0x80 */
    P_U8((esp + 0x83u), 0) = (uint8_t)(0x80u);
    /* F3ADE: jns 0xf3ae5 */
    if (CC_NS(fl)) goto L_F3AE5;
    /* F3AE0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F3AE1: or ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* F3AE4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_F3AE5: ;
    /* F3AE5: mov al, byte ptr [edi + 0x15] */
    SET_LO8(eax, U8((edi + 0x15u), 0));
    /* F3AE8: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* F3AEA: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* F3AF1: jae 0xf3b12 */
    if (CC_AE(fl)) goto L_F3B12;
    /* F3AF3: movzx eax, al */
    eax = LO8(eax);
    /* F3AF6: imul eax, eax, 0x41 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x41u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* F3AF9: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* F3AFA: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F3AFD: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F3AFF: sar edx, 7 */
    edx = lf_sar(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* F3B02: mov eax, 0x41 */
    eax = 0x41u;
    /* F3B07: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F3B09: mov dword ptr [esp + 0x148], eax */
    P_U32((esp + 0x148u), 0) = (uint32_t)(eax);
    /* F3B10: jmp 0xf3b19 */
    goto L_F3B19;
L_F3B12: ;
    /* F3B12: mov dword ptr [esp + 0x148], edx */
    P_U32((esp + 0x148u), 0) = (uint32_t)(edx);
L_F3B19: ;
    /* F3B19: cmp ecx, 0x41 */
    (void)lf_sub(&fl, ecx, 0x41u, 0xFFFFFFFFu, 0x80000000u);
    /* F3B1C: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* F3B23: jge 0xf4008 */
    if (CC_GE(fl)) goto L_F4008;
    /* F3B29: lea eax, [ecx + 0x1144] */
    eax = (ecx + 0x1144u);
    /* F3B2F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F3B32: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* F3B36: jmp 0xf3b40 */
    goto L_F3B40;
L_F3B40: ;
    /* F3B40: mov eax, dword ptr [esp + 0x148] */
    eax = P_U32((esp + 0x148u), 0);
    /* F3B47: cmp dword ptr [esp + 0x84], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x84u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* F3B4E: jl 0xf3fda */
    if (CC_L(fl)) goto L_F3FDA;
    /* F3B54: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3B5C: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3B64: movss xmm6, dword ptr [esp + 0xd8] */
    xm6.u[0] = P_U32((esp + 0xD8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F3B6D: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F3B71: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* F3B75: mov dword ptr [esp + 0x140], edx */
    P_U32((esp + 0x140u), 0) = (uint32_t)(edx);
    /* F3B7C: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
    /* F3B83: mov dword ptr [esp + 0x13c], ecx */
    P_U32((esp + 0x13Cu), 0) = (uint32_t)(ecx);
    /* F3B8A: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* F3B8E: mov dword ptr [esp + 0x12c], edx */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(edx);
    /* F3B95: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* F3B9C: mov dword ptr [esp + 0x1d8], eax */
    P_U32((esp + 0x1D8u), 0) = (uint32_t)(eax);
    /* F3BA3: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* F3BA7: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* F3BAB: mov dword ptr [esp + 0x14c], edx */
    P_U32((esp + 0x14Cu), 0) = (uint32_t)(edx);
    /* F3BB2: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F3BB8: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F3BBC: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* F3BC0: mov dword ptr [esp + 0x1dc], eax */
    P_U32((esp + 0x1DCu), 0) = (uint32_t)(eax);
    /* F3BC7: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* F3BCE: mov dword ptr [esp + 0x144], ecx */
    P_U32((esp + 0x144u), 0) = (uint32_t)(ecx);
    /* F3BD5: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* F3BD9: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* F3BE0: mov dword ptr [esp + 0xcc], edx */
    P_U32((esp + 0xCCu), 0) = (uint32_t)(edx);
    /* F3BE7: mov dword ptr [esp + 0x98], eax */
    P_U32((esp + 0x98u), 0) = (uint32_t)(eax);
    /* F3BEE: lea ecx, [esp + 0x134] */
    ecx = (esp + 0x134u);
    /* F3BF5: movss dword ptr [esp + 0x134], xmm0 */
    P_U32((esp + 0x134u), 0) = xm0.u[0];
    /* F3BFE: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F3C02: mov ecx, dword ptr [0x4a2140] */
    ecx = U32(0x004A2140u, 0);
    /* F3C08: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* F3C0C: mov edx, ebx */
    edx = ebx;
    /* F3C0E: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F3C11: mov dword ptr [esp + 0xc8], eax */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(eax);
    /* F3C18: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* F3C1B: lea edx, [eax + 0x19248] */
    edx = (eax + 0x19248u);
    /* F3C21: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F3C26: movss dword ptr [esp + 0x1d4], xmm1 */
    P_U32((esp + 0x1D4u), 0) = xm1.u[0];
    /* F3C2F: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* F3C33: movss dword ptr [esp + 0x138], xmm6 */
    P_U32((esp + 0x138u), 0) = xm6.u[0];
    /* F3C3C: movss dword ptr [esp + 0x130], xmm1 */
    P_U32((esp + 0x130u), 0) = xm1.u[0];
    /* F3C45: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* F3C49: movss dword ptr [esp + 0xd4], xmm6 */
    P_U32((esp + 0xD4u), 0) = xm6.u[0];
    /* F3C52: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F3C54: mov dword ptr [esp + 0x4c], 0x1c */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x1Cu);
    /* F3C5C: lea esp, [esp] */
    esp = (esp);
L_F3C60: ;
    /* GRID_b1: bucle sustituido por g_bucle2 (grid_nativo.h) */
#ifdef B3_VERIF_GRID
    { static unsigned g_nok_b1, g_nmal_b1; (void)g_nok_b1; (void)g_nmal_b1; }
    g_n_b1 = P_U32((esp + 0x4Cu), 0); g_o0_b1 = eax; g_c0_b1 = edx;
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_bucle2(g_x2, g_x3, ecx, eax, edx, g_n_b1, P_U32((esp + 0x80u), 0), esp, xb_u2f(P_U32((esp + 0x1D4u), 0)), xb_u2f(P_U32((esp + 0x138u), 0)), xb_u2f(P_U32((esp + 0x130u), 0)), xb_u2f(P_U32((esp + 0xD4u), 0)), xm4.f[0], xm5.f[0]); }
    { uint32_t g_k; for (g_k = 0; g_k < 2 * g_n_b1 && g_k < 128; g_k++) { memcpy(g_snap_b1 + g_k * 16, (void *)xb_ea(g_o0_b1 + 0x20 * g_k), 12); memcpy(g_snap_b1 + g_k * 16 + 12, (void *)xb_ea(g_c0_b1 + 0x20 * g_k), 4); } }
    /* F3C60: movaps xmm0, xmmword ptr [ecx - 0x8610] */
    lf_load_ps(&xm0, (ecx + 0xFFFF79F0u));
    /* F3C67: lea esi, [ecx - 0x10c20] */
    esi = (ecx + 0xFFFEF3E0u);
    /* F3C6D: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F3C70: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* F3C78: mov dword ptr [esp + 0xd0], esi */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(esi);
    /* F3C7F: mov esi, dword ptr [esp + 0x13c] */
    esi = P_U32((esp + 0x13Cu), 0);
    /* F3C86: mov edi, dword ptr [esp + 0xd0] */
    edi = P_U32((esp + 0xD0u), 0);
    /* F3C8D: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F3C90: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F3C93: movss xmm1, dword ptr [esp + 0x1d4] */
    xm1.u[0] = P_U32((esp + 0x1D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3C9C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3CA0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F3CA3: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F3CA6: movaps xmmword ptr [esp + 0x280], xmm0 */
    lf_store_ps_p((esp + 0x280u), &xm0);
    /* F3CAE: mov esi, dword ptr [esp + 0x280] */
    esi = P_U32((esp + 0x280u), 0);
    /* F3CB5: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F3CB9: mov esi, dword ptr [esp + 0x284] */
    esi = P_U32((esp + 0x284u), 0);
    /* F3CC0: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F3CC4: mov esi, dword ptr [esp + 0x288] */
    esi = P_U32((esp + 0x288u), 0);
    /* F3CCB: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F3CCF: mov esi, dword ptr [esp + 0x28c] */
    esi = P_U32((esp + 0x28Cu), 0);
    /* F3CD6: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F3CDA: mov esi, dword ptr [esp + 0x1d8] */
    esi = P_U32((esp + 0x1D8u), 0);
    /* F3CE1: mov edi, dword ptr [esp + 0x140] */
    edi = P_U32((esp + 0x140u), 0);
    /* F3CE8: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3CEC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F3CF0: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F3CF3: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F3CF7: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3CFC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3D00: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F3D04: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F3D07: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3D0C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3D10: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F3D14: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F3D17: movaps xmmword ptr [esp + 0x240], xmm0 */
    lf_store_ps_p((esp + 0x240u), &xm0);
    /* F3D1F: mov esi, dword ptr [esp + 0x240] */
    esi = P_U32((esp + 0x240u), 0);
    /* F3D26: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F3D2E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F3D32: mov esi, dword ptr [esp + 0x244] */
    esi = P_U32((esp + 0x244u), 0);
    /* F3D39: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F3D3D: mov esi, dword ptr [esp + 0x248] */
    esi = P_U32((esp + 0x248u), 0);
    /* F3D44: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F3D48: mov esi, dword ptr [esp + 0x24c] */
    esi = P_U32((esp + 0x24Cu), 0);
    /* F3D4F: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F3D53: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* F3D56: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F3D59: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F3D5C: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* F3D5F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F3D62: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F3D67: mov esi, dword ptr [esp + 0x1dc] */
    esi = P_U32((esp + 0x1DCu), 0);
    /* F3D6E: mov edi, dword ptr [esp + 0x12c] */
    edi = P_U32((esp + 0x12Cu), 0);
    /* F3D75: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F3D78: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F3D7B: movss xmm1, dword ptr [esp + 0x138] */
    xm1.u[0] = P_U32((esp + 0x138u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3D84: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3D88: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F3D8B: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F3D8E: movaps xmmword ptr [esp + 0x250], xmm0 */
    lf_store_ps_p((esp + 0x250u), &xm0);
    /* F3D96: mov esi, dword ptr [esp + 0x250] */
    esi = P_U32((esp + 0x250u), 0);
    /* F3D9D: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F3DA1: mov esi, dword ptr [esp + 0x254] */
    esi = P_U32((esp + 0x254u), 0);
    /* F3DA8: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3DAE: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F3DB2: mov esi, dword ptr [esp + 0x258] */
    esi = P_U32((esp + 0x258u), 0);
    /* F3DB9: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F3DBD: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3DC3: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F3DC7: mov esi, dword ptr [esp + 0x25c] */
    esi = P_U32((esp + 0x25Cu), 0);
    /* F3DCE: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F3DD3: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3DD9: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F3DDD: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* F3DE4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F3DE9: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F3DEB: movaps xmm0, xmmword ptr [ecx - 0x8200] */
    lf_load_ps(&xm0, (ecx + 0xFFFF7E00u));
    /* F3DF2: lea esi, [ecx - 0x10810] */
    esi = (ecx + 0xFFFEF7F0u);
    /* F3DF8: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F3DF9: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F3DFC: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F3DFF: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F3E02: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F3E0A: mov dword ptr [esp + 0xd0], esi */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(esi);
    /* F3E11: mov esi, dword ptr [esp + 0x144] */
    esi = P_U32((esp + 0x144u), 0);
    /* F3E18: mov edi, dword ptr [esp + 0xd0] */
    edi = P_U32((esp + 0xD0u), 0);
    /* F3E1F: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F3E22: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F3E25: movss xmm1, dword ptr [esp + 0x130] */
    xm1.u[0] = P_U32((esp + 0x130u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3E2E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3E32: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F3E35: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F3E38: movaps xmmword ptr [esp + 0x290], xmm0 */
    lf_store_ps_p((esp + 0x290u), &xm0);
    /* F3E40: mov esi, dword ptr [esp + 0x290] */
    esi = P_U32((esp + 0x290u), 0);
    /* F3E47: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F3E4B: mov esi, dword ptr [esp + 0x294] */
    esi = P_U32((esp + 0x294u), 0);
    /* F3E52: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F3E56: mov esi, dword ptr [esp + 0x298] */
    esi = P_U32((esp + 0x298u), 0);
    /* F3E5D: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F3E61: mov esi, dword ptr [esp + 0x29c] */
    esi = P_U32((esp + 0x29Cu), 0);
    /* F3E68: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F3E6C: mov esi, dword ptr [esp + 0x98] */
    esi = P_U32((esp + 0x98u), 0);
    /* F3E73: mov edi, dword ptr [esp + 0x14c] */
    edi = P_U32((esp + 0x14Cu), 0);
    /* F3E7A: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3E7E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F3E82: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F3E85: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F3E89: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3E8E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3E92: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F3E96: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F3E99: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3E9E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3EA2: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F3EA6: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F3EA9: movaps xmmword ptr [esp + 0x270], xmm0 */
    lf_store_ps_p((esp + 0x270u), &xm0);
    /* F3EB1: mov esi, dword ptr [esp + 0x270] */
    esi = P_U32((esp + 0x270u), 0);
    /* F3EB8: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F3EC0: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F3EC4: mov esi, dword ptr [esp + 0x274] */
    esi = P_U32((esp + 0x274u), 0);
    /* F3ECB: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F3ECF: mov esi, dword ptr [esp + 0x278] */
    esi = P_U32((esp + 0x278u), 0);
    /* F3ED6: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F3EDA: mov esi, dword ptr [esp + 0x27c] */
    esi = P_U32((esp + 0x27Cu), 0);
    /* F3EE1: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F3EE5: movaps xmm0, xmmword ptr [ecx + 0x410] */
    lf_load_ps(&xm0, (ecx + 0x410u));
    /* F3EEC: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F3EEF: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F3EF2: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* F3EF5: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F3EF8: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F3EFD: mov esi, dword ptr [esp + 0xc8] */
    esi = P_U32((esp + 0xC8u), 0);
    /* F3F04: mov edi, dword ptr [esp + 0xcc] */
    edi = P_U32((esp + 0xCCu), 0);
    /* F3F0B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F3F0E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F3F11: movss xmm1, dword ptr [esp + 0xd4] */
    xm1.u[0] = P_U32((esp + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3F1A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3F1E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F3F21: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F3F24: movaps xmmword ptr [esp + 0x260], xmm0 */
    lf_store_ps_p((esp + 0x260u), &xm0);
    /* F3F2C: mov esi, dword ptr [esp + 0x260] */
    esi = P_U32((esp + 0x260u), 0);
    /* F3F33: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F3F37: mov esi, dword ptr [esp + 0x264] */
    esi = P_U32((esp + 0x264u), 0);
    /* F3F3E: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3F44: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F3F48: mov esi, dword ptr [esp + 0x268] */
    esi = P_U32((esp + 0x268u), 0);
    /* F3F4F: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F3F53: mov esi, dword ptr [esp + 0x26c] */
    esi = P_U32((esp + 0x26Cu), 0);
    /* F3F5A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F3F5E: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3F64: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F3F68: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* F3F6F: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F3F74: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3F7A: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F3F7F: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F3F81: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* F3F85: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F3F86: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F3F89: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F3F8C: add ecx, 0x410 */
    ecx = lf_add(&fl, ecx, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F3F92: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F3F93: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* F3F97: jne 0xf3c60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F3C60; }
    { uint32_t g_k, g_mal = 0; for (g_k = 0; g_k < 2 * g_n_b1 && g_k < 128; g_k++) { uint8_t t[16]; memcpy(t, (void *)xb_ea(g_o0_b1 + 0x20 * g_k), 12); memcpy(t + 12, (void *)xb_ea(g_c0_b1 + 0x20 * g_k), 4); if (memcmp(t, g_snap_b1 + g_k * 16, 16)) { g_mal++; if (g_nmal_b1_s++ < 6) boot_log("GRIDVERIF b1 MAL k=%u nativo=%08X %08X %08X col %08X orig=%08X %08X %08X col %08X", g_k, ((uint32_t*)(g_snap_b1 + g_k*16))[0], ((uint32_t*)(g_snap_b1 + g_k*16))[1], ((uint32_t*)(g_snap_b1 + g_k*16))[2], ((uint32_t*)(g_snap_b1 + g_k*16))[3], ((uint32_t*)t)[0], ((uint32_t*)t)[1], ((uint32_t*)t)[2], ((uint32_t*)t)[3]); } }
      g_nvez_b1++; if (g_mal) g_nmalt_b1++; if ((g_nvez_b1 % 2000) == 0) boot_log("GRIDVERIF b1: %u bucles, %u con diferencias", g_nvez_b1, g_nmalt_b1); }
#else
    g_n_b1 = P_U32((esp + 0x4Cu), 0);
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_bucle2(g_x2, g_x3, ecx, eax, edx, g_n_b1, P_U32((esp + 0x80u), 0), esp, xb_u2f(P_U32((esp + 0x1D4u), 0)), xb_u2f(P_U32((esp + 0x138u), 0)), xb_u2f(P_U32((esp + 0x130u), 0)), xb_u2f(P_U32((esp + 0xD4u), 0)), xm4.f[0], xm5.f[0]); }
    ebx += 2 * g_n_b1; eax += 0x40 * g_n_b1; edx += 0x40 * g_n_b1; ecx += 0x410 * g_n_b1; P_U32((esp + 0x4Cu), 0) = 0; esi = 0;
#endif
    /* F3F9D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F3F9F: jle 0xf3fda */
    if (CC_LE(fl)) goto L_F3FDA;
    /* F3FA1: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F3FA6: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F3FAB: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F3FB0: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F3FB5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F3FB7: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F3FBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F3FBD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F3FBE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* F3FC0: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F3FC5: movaps xmm3, xmmword ptr [esp + 0x2e0] */
    lf_load_ps_p(&xm3, (esp + 0x2E0u));
    /* F3FCD: movaps xmm2, xmmword ptr [esp + 0x2d0] */
    lf_load_ps_p(&xm2, (esp + 0x2D0u));
    /* F3FD5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F3FD8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F3FDA: ;
    /* F3FDA: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* F3FDE: mov esi, dword ptr [esp + 0x84] */
    esi = P_U32((esp + 0x84u), 0);
    /* F3FE5: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F3FE8: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F3FEB: cmp eax, 0x11850 */
    (void)lf_sub(&fl, eax, 0x11850u, 0xFFFFFFFFu, 0x80000000u);
    /* F3FF0: mov dword ptr [esp + 0x84], esi */
    P_U32((esp + 0x84u), 0) = (uint32_t)(esi);
    /* F3FF7: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* F3FFB: jl 0xf3b40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F3B40; }
    /* F4001: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
L_F4008: ;
    /* F4008: cmp ecx, 0x41 */
    (void)lf_sub(&fl, ecx, 0x41u, 0xFFFFFFFFu, 0x80000000u);
    /* F400B: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* F4012: jge 0xf4940 */
    if (CC_GE(fl)) goto L_F4940;
    /* F4018: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* F401F: add eax, 0x1860 */
    eax = lf_add(&fl, eax, 0x1860u, 0xFFFFFFFFu, 0x80000000u);
    /* F4024: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F4027: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* F402B: jmp 0xf4030 */
    goto L_F4030;
L_F4030: ;
    /* F4030: mov ecx, dword ptr [esp + 0x148] */
    ecx = P_U32((esp + 0x148u), 0);
    /* F4037: cmp dword ptr [esp + 0x84], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x84u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F403E: jl 0xf4919 */
    if (CC_L(fl)) goto L_F4919;
    /* F4044: movss xmm6, dword ptr [0x3a2ce8] */
    xm6.u[0] = U32(0x003A2CE8u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F404C: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F4054: movss xmm0, dword ptr [esp + 0xd8] */
    xm0.u[0] = P_U32((esp + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F405D: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F4061: lea edx, [esp + 0x2f0] */
    edx = (esp + 0x2F0u);
    /* F4068: mov dword ptr [esp + 0x14c], edx */
    P_U32((esp + 0x14Cu), 0) = (uint32_t)(edx);
    /* F406F: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* F4076: mov dword ptr [esp + 0x130], ecx */
    P_U32((esp + 0x130u), 0) = (uint32_t)(ecx);
    /* F407D: lea edx, [esp + 0xc8] */
    edx = (esp + 0xC8u);
    /* F4084: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* F4088: mov dword ptr [esp + 0x144], eax */
    P_U32((esp + 0x144u), 0) = (uint32_t)(eax);
    /* F408F: movss dword ptr [esp + 0xc8], xmm6 */
    P_U32((esp + 0xC8u), 0) = xm6.u[0];
    /* F4098: movss xmm4, dword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F409C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* F40A0: mov dword ptr [esp + 0x138], ecx */
    P_U32((esp + 0x138u), 0) = (uint32_t)(ecx);
    /* F40A7: lea edx, [esp + 0x2e0] */
    edx = (esp + 0x2E0u);
    /* F40AE: mov dword ptr [esp + 0x140], edx */
    P_U32((esp + 0x140u), 0) = (uint32_t)(edx);
    /* F40B5: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* F40B9: mov dword ptr [esp + 0x12c], eax */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(eax);
    /* F40C0: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* F40C7: mov dword ptr [esp + 0xd0], ecx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(ecx);
    /* F40CE: lea edx, [esp + 0xcc] */
    edx = (esp + 0xCCu);
    /* F40D5: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* F40D9: mov dword ptr [esp + 0x13c], eax */
    P_U32((esp + 0x13Cu), 0) = (uint32_t)(eax);
    /* F40E0: movss dword ptr [esp + 0xcc], xmm6 */
    P_U32((esp + 0xCCu), 0) = xm6.u[0];
    /* F40E9: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F40ED: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* F40F1: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* F40F5: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* F40F9: mov ecx, dword ptr [0x4a2140] */
    ecx = U32(0x004A2140u, 0);
    /* F40FF: mov edx, ebx */
    edx = ebx;
    /* F4101: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F4104: mov dword ptr [esp + 0x134], eax */
    P_U32((esp + 0x134u), 0) = (uint32_t)(eax);
    /* F410B: lea eax, [edx + ecx] */
    eax = (edx + ecx);
    /* F410E: lea edx, [eax + 0x19248] */
    edx = (eax + 0x19248u);
    /* F4114: movss dword ptr [esp + 0xd4], xmm7 */
    P_U32((esp + 0xD4u), 0) = xm7.u[0];
    /* F411D: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* F4121: movss dword ptr [esp + 0x1dc], xmm0 */
    P_U32((esp + 0x1DCu), 0) = xm0.u[0];
    /* F412A: movss dword ptr [esp + 0x1d8], xmm7 */
    P_U32((esp + 0x1D8u), 0) = xm7.u[0];
    /* F4133: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* F4137: movss dword ptr [esp + 0x1d4], xmm0 */
    P_U32((esp + 0x1D4u), 0) = xm0.u[0];
    /* F4140: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F4145: lea ecx, [esi + ecx - 0x79e0] */
    ecx = (esi + ecx + 0xFFFF8620u);
    /* F414C: mov dword ptr [esp + 0x94], 2 */
    P_U32((esp + 0x94u), 0) = (uint32_t)(0x2u);
    /* F4157: jmp 0xf4160 */
    goto L_F4160;
L_F4160: ;
    /* GRID_b2: bucle sustituido por g_bucle2 (grid_nativo.h) */
#ifdef B3_VERIF_GRID
    { static unsigned g_nok_b2, g_nmal_b2; (void)g_nok_b2; (void)g_nmal_b2; }
    g_n_b2 = P_U32((esp + 0x94u), 0); g_o0_b2 = eax; g_c0_b2 = edx;
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_bucle2(g_x2, g_x3, ecx, eax, edx, g_n_b2, P_U32((esp + 0x80u), 0), esp, xb_u2f(P_U32((esp + 0xD4u), 0)), xb_u2f(P_U32((esp + 0x1DCu), 0)), xb_u2f(P_U32((esp + 0x1D8u), 0)), xb_u2f(P_U32((esp + 0x1D4u), 0)), xm4.f[0], xm5.f[0]); }
    { uint32_t g_k; for (g_k = 0; g_k < 2 * g_n_b2 && g_k < 128; g_k++) { memcpy(g_snap_b2 + g_k * 16, (void *)xb_ea(g_o0_b2 + 0x20 * g_k), 12); memcpy(g_snap_b2 + g_k * 16 + 12, (void *)xb_ea(g_c0_b2 + 0x20 * g_k), 4); } }
    /* F4160: movaps xmm0, xmmword ptr [ecx - 0x8610] */
    lf_load_ps(&xm0, (ecx + 0xFFFF79F0u));
    /* F4167: lea esi, [ecx - 0x10c20] */
    esi = (ecx + 0xFFFEF3E0u);
    /* F416D: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4170: movaps xmmword ptr [esp + 0x2f0], xmm0 */
    lf_store_ps_p((esp + 0x2F0u), &xm0);
    /* F4178: mov dword ptr [esp + 0x98], esi */
    P_U32((esp + 0x98u), 0) = (uint32_t)(esi);
    /* F417F: mov esi, dword ptr [esp + 0x14c] */
    esi = P_U32((esp + 0x14Cu), 0);
    /* F4186: mov edi, dword ptr [esp + 0x98] */
    edi = P_U32((esp + 0x98u), 0);
    /* F418D: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4190: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F4193: movss xmm1, dword ptr [esp + 0xd4] */
    xm1.u[0] = P_U32((esp + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F419C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F41A0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F41A3: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F41A6: movaps xmmword ptr [esp + 0x260], xmm0 */
    lf_store_ps_p((esp + 0x260u), &xm0);
    /* F41AE: mov esi, dword ptr [esp + 0x260] */
    esi = P_U32((esp + 0x260u), 0);
    /* F41B5: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F41B9: mov esi, dword ptr [esp + 0x264] */
    esi = P_U32((esp + 0x264u), 0);
    /* F41C0: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F41C4: mov esi, dword ptr [esp + 0x268] */
    esi = P_U32((esp + 0x268u), 0);
    /* F41CB: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F41CF: mov esi, dword ptr [esp + 0x26c] */
    esi = P_U32((esp + 0x26Cu), 0);
    /* F41D6: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F41DA: mov esi, dword ptr [esp + 0x130] */
    esi = P_U32((esp + 0x130u), 0);
    /* F41E1: mov edi, dword ptr [esp + 0x144] */
    edi = P_U32((esp + 0x144u), 0);
    /* F41E8: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F41EC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F41F0: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F41F3: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F41F7: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F41FC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4200: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4204: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4207: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F420C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4210: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4214: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4217: movaps xmmword ptr [esp + 0x270], xmm0 */
    lf_store_ps_p((esp + 0x270u), &xm0);
    /* F421F: mov esi, dword ptr [esp + 0x270] */
    esi = P_U32((esp + 0x270u), 0);
    /* F4226: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F422E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F4232: mov esi, dword ptr [esp + 0x274] */
    esi = P_U32((esp + 0x274u), 0);
    /* F4239: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F423D: mov esi, dword ptr [esp + 0x278] */
    esi = P_U32((esp + 0x278u), 0);
    /* F4244: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F4248: mov esi, dword ptr [esp + 0x27c] */
    esi = P_U32((esp + 0x27Cu), 0);
    /* F424F: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F4253: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* F4256: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4259: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F425C: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* F425F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4262: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F4267: mov esi, dword ptr [esp + 0x138] */
    esi = P_U32((esp + 0x138u), 0);
    /* F426E: mov edi, dword ptr [esp + 0x12c] */
    edi = P_U32((esp + 0x12Cu), 0);
    /* F4275: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4278: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F427B: movss xmm1, dword ptr [esp + 0x1dc] */
    xm1.u[0] = P_U32((esp + 0x1DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4284: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4288: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F428B: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F428E: movaps xmmword ptr [esp + 0x290], xmm0 */
    lf_store_ps_p((esp + 0x290u), &xm0);
    /* F4296: mov esi, dword ptr [esp + 0x290] */
    esi = P_U32((esp + 0x290u), 0);
    /* F429D: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F42A1: mov esi, dword ptr [esp + 0x294] */
    esi = P_U32((esp + 0x294u), 0);
    /* F42A8: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F42AE: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F42B2: mov esi, dword ptr [esp + 0x298] */
    esi = P_U32((esp + 0x298u), 0);
    /* F42B9: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F42BD: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F42C3: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F42C7: mov esi, dword ptr [esp + 0x29c] */
    esi = P_U32((esp + 0x29Cu), 0);
    /* F42CE: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F42D3: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F42D9: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F42DD: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* F42E4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F42E9: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F42EB: movaps xmm0, xmmword ptr [ecx - 0x8200] */
    lf_load_ps(&xm0, (ecx + 0xFFFF7E00u));
    /* F42F2: lea esi, [ecx - 0x10810] */
    esi = (ecx + 0xFFFEF7F0u);
    /* F42F8: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F42F9: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F42FC: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F42FF: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F4302: movaps xmmword ptr [esp + 0x2e0], xmm0 */
    lf_store_ps_p((esp + 0x2E0u), &xm0);
    /* F430A: mov dword ptr [esp + 0x98], esi */
    P_U32((esp + 0x98u), 0) = (uint32_t)(esi);
    /* F4311: mov esi, dword ptr [esp + 0x140] */
    esi = P_U32((esp + 0x140u), 0);
    /* F4318: mov edi, dword ptr [esp + 0x98] */
    edi = P_U32((esp + 0x98u), 0);
    /* F431F: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4322: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F4325: movss xmm1, dword ptr [esp + 0x1d8] */
    xm1.u[0] = P_U32((esp + 0x1D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F432E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4332: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F4335: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4338: movaps xmmword ptr [esp + 0x250], xmm0 */
    lf_store_ps_p((esp + 0x250u), &xm0);
    /* F4340: mov esi, dword ptr [esp + 0x250] */
    esi = P_U32((esp + 0x250u), 0);
    /* F4347: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F434B: mov esi, dword ptr [esp + 0x254] */
    esi = P_U32((esp + 0x254u), 0);
    /* F4352: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F4356: mov esi, dword ptr [esp + 0x258] */
    esi = P_U32((esp + 0x258u), 0);
    /* F435D: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F4361: mov esi, dword ptr [esp + 0x25c] */
    esi = P_U32((esp + 0x25Cu), 0);
    /* F4368: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F436C: mov esi, dword ptr [esp + 0xd0] */
    esi = P_U32((esp + 0xD0u), 0);
    /* F4373: mov edi, dword ptr [esp + 0x13c] */
    edi = P_U32((esp + 0x13Cu), 0);
    /* F437A: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F437E: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F4382: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F4385: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4389: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F438E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4392: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4396: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4399: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F439E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F43A2: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F43A6: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F43A9: movaps xmmword ptr [esp + 0x240], xmm0 */
    lf_store_ps_p((esp + 0x240u), &xm0);
    /* F43B1: mov esi, dword ptr [esp + 0x240] */
    esi = P_U32((esp + 0x240u), 0);
    /* F43B8: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F43C0: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F43C4: mov esi, dword ptr [esp + 0x244] */
    esi = P_U32((esp + 0x244u), 0);
    /* F43CB: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F43CF: mov esi, dword ptr [esp + 0x248] */
    esi = P_U32((esp + 0x248u), 0);
    /* F43D6: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F43DA: mov esi, dword ptr [esp + 0x24c] */
    esi = P_U32((esp + 0x24Cu), 0);
    /* F43E1: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F43E5: movaps xmm0, xmmword ptr [ecx + 0x410] */
    lf_load_ps(&xm0, (ecx + 0x410u));
    /* F43EC: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F43EF: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F43F2: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* F43F5: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F43F8: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F43FD: mov esi, dword ptr [esp + 0x48] */
    esi = P_U32((esp + 0x48u), 0);
    /* F4401: mov edi, dword ptr [esp + 0x134] */
    edi = P_U32((esp + 0x134u), 0);
    /* F4408: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F440B: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F440E: movss xmm1, dword ptr [esp + 0x1d4] */
    xm1.u[0] = P_U32((esp + 0x1D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4417: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F441B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F441E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4421: movaps xmmword ptr [esp + 0x280], xmm0 */
    lf_store_ps_p((esp + 0x280u), &xm0);
    /* F4429: mov esi, dword ptr [esp + 0x280] */
    esi = P_U32((esp + 0x280u), 0);
    /* F4430: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F4434: mov esi, dword ptr [esp + 0x284] */
    esi = P_U32((esp + 0x284u), 0);
    /* F443B: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4441: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F4445: mov esi, dword ptr [esp + 0x288] */
    esi = P_U32((esp + 0x288u), 0);
    /* F444C: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F4450: mov esi, dword ptr [esp + 0x28c] */
    esi = P_U32((esp + 0x28Cu), 0);
    /* F4457: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F445B: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4461: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F4465: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* F446C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F4471: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4477: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F447C: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F447E: mov esi, dword ptr [esp + 0x94] */
    esi = P_U32((esp + 0x94u), 0);
    /* F4485: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4486: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F4489: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F448C: add ecx, 0x410 */
    ecx = lf_add(&fl, ecx, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F4492: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4493: mov dword ptr [esp + 0x94], esi */
    P_U32((esp + 0x94u), 0) = (uint32_t)(esi);
    /* F449A: jne 0xf4160 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F4160; }
    { uint32_t g_k, g_mal = 0; for (g_k = 0; g_k < 2 * g_n_b2 && g_k < 128; g_k++) { uint8_t t[16]; memcpy(t, (void *)xb_ea(g_o0_b2 + 0x20 * g_k), 12); memcpy(t + 12, (void *)xb_ea(g_c0_b2 + 0x20 * g_k), 4); if (memcmp(t, g_snap_b2 + g_k * 16, 16)) { g_mal++; if (g_nmal_b2_s++ < 6) boot_log("GRIDVERIF b2 MAL k=%u nativo=%08X %08X %08X col %08X orig=%08X %08X %08X col %08X", g_k, ((uint32_t*)(g_snap_b2 + g_k*16))[0], ((uint32_t*)(g_snap_b2 + g_k*16))[1], ((uint32_t*)(g_snap_b2 + g_k*16))[2], ((uint32_t*)(g_snap_b2 + g_k*16))[3], ((uint32_t*)t)[0], ((uint32_t*)t)[1], ((uint32_t*)t)[2], ((uint32_t*)t)[3]); } }
      g_nvez_b2++; if (g_mal) g_nmalt_b2++; if ((g_nvez_b2 % 2000) == 0) boot_log("GRIDVERIF b2: %u bucles, %u con diferencias", g_nvez_b2, g_nmalt_b2); }
#else
    g_n_b2 = P_U32((esp + 0x94u), 0);
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_bucle2(g_x2, g_x3, ecx, eax, edx, g_n_b2, P_U32((esp + 0x80u), 0), esp, xb_u2f(P_U32((esp + 0xD4u), 0)), xb_u2f(P_U32((esp + 0x1DCu), 0)), xb_u2f(P_U32((esp + 0x1D8u), 0)), xb_u2f(P_U32((esp + 0x1D4u), 0)), xm4.f[0], xm5.f[0]); }
    ebx += 2 * g_n_b2; eax += 0x40 * g_n_b2; edx += 0x40 * g_n_b2; ecx += 0x410 * g_n_b2; P_U32((esp + 0x94u), 0) = 0; esi = 0;
#endif
    /* F44A0: movss xmm0, dword ptr [esp + 0xd8] */
    xm0.u[0] = P_U32((esp + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F44A9: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F44AD: lea eax, [esp + 0x230] */
    eax = (esp + 0x230u);
    /* F44B4: mov dword ptr [esp + 0x14c], eax */
    P_U32((esp + 0x14Cu), 0) = (uint32_t)(eax);
    /* F44BB: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* F44BF: mov dword ptr [esp + 0x144], ecx */
    P_U32((esp + 0x144u), 0) = (uint32_t)(ecx);
    /* F44C6: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* F44CA: movss dword ptr [esp + 0x4c], xmm6 */
    P_U32((esp + 0x4Cu), 0) = xm6.u[0];
    /* F44D0: movss xmm4, dword ptr [eax] */
    xm4.u[0] = U32((eax), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F44D4: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* F44D8: mov dword ptr [esp + 0x12c], ecx */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(ecx);
    /* F44DF: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* F44E6: mov dword ptr [esp + 0x130], edx */
    P_U32((esp + 0x130u), 0) = (uint32_t)(edx);
    /* F44ED: lea eax, [esp + 0x220] */
    eax = (esp + 0x220u);
    /* F44F4: mov dword ptr [esp + 0x140], eax */
    P_U32((esp + 0x140u), 0) = (uint32_t)(eax);
    /* F44FB: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* F44FF: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* F4503: mov dword ptr [esp + 0x13c], ecx */
    P_U32((esp + 0x13Cu), 0) = (uint32_t)(ecx);
    /* F450A: lea eax, [esp + 0x8c] */
    eax = (esp + 0x8Cu);
    /* F4511: mov dword ptr [esp + 0x138], edx */
    P_U32((esp + 0x138u), 0) = (uint32_t)(edx);
    /* F4518: movss dword ptr [esp + 0x8c], xmm6 */
    P_U32((esp + 0x8Cu), 0) = xm6.u[0];
    /* F4521: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F4525: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* F4529: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* F4530: mov dword ptr [esp + 0x134], ecx */
    P_U32((esp + 0x134u), 0) = (uint32_t)(ecx);
    /* F4537: mov ecx, dword ptr [0x4a2140] */
    ecx = U32(0x004A2140u, 0);
    /* F453D: mov eax, ebx */
    eax = ebx;
    /* F453F: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F4542: mov dword ptr [esp + 0xd0], edx */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(edx);
    /* F4549: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* F454D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F454F: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* F4553: lea edx, [eax + 0x19248] */
    edx = (eax + 0x19248u);
    /* F4559: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F455E: movss dword ptr [esp + 0x90], xmm7 */
    P_U32((esp + 0x90u), 0) = xm7.u[0];
    /* F4567: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* F456B: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F4571: movss dword ptr [esp + 0x3c], xmm7 */
    P_U32((esp + 0x3Cu), 0) = xm7.u[0];
    /* F4577: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* F457B: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* F4584: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F4586: mov dword ptr [esp + 0x94], 2 */
    P_U32((esp + 0x94u), 0) = (uint32_t)(0x2u);
    /* F4591: jmp 0xf45a0 */
    goto L_F45A0;
L_F45A0: ;
    /* GRID_b3: bucle sustituido por g_bucle2 (grid_nativo.h) */
#ifdef B3_VERIF_GRID
    { static unsigned g_nok_b3, g_nmal_b3; (void)g_nok_b3; (void)g_nmal_b3; }
    g_n_b3 = P_U32((esp + 0x94u), 0); g_o0_b3 = eax; g_c0_b3 = edx;
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_bucle2(g_x2, g_x3, ecx, eax, edx, g_n_b3, P_U32((esp + 0x80u), 0), esp, xb_u2f(P_U32((esp + 0x90u), 0)), xb_u2f(P_U32((esp + 0x40u), 0)), xb_u2f(P_U32((esp + 0x3Cu), 0)), xb_u2f(P_U32((esp + 0x88u), 0)), xm4.f[0], xm5.f[0]); }
    { uint32_t g_k; for (g_k = 0; g_k < 2 * g_n_b3 && g_k < 128; g_k++) { memcpy(g_snap_b3 + g_k * 16, (void *)xb_ea(g_o0_b3 + 0x20 * g_k), 12); memcpy(g_snap_b3 + g_k * 16 + 12, (void *)xb_ea(g_c0_b3 + 0x20 * g_k), 4); } }
    /* F45A0: movaps xmm0, xmmword ptr [ecx - 0x8610] */
    lf_load_ps(&xm0, (ecx + 0xFFFF79F0u));
    /* F45A7: lea esi, [ecx - 0x10c20] */
    esi = (ecx + 0xFFFEF3E0u);
    /* F45AD: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F45B0: movaps xmmword ptr [esp + 0x230], xmm0 */
    lf_store_ps_p((esp + 0x230u), &xm0);
    /* F45B8: mov dword ptr [esp + 0x98], esi */
    P_U32((esp + 0x98u), 0) = (uint32_t)(esi);
    /* F45BF: mov esi, dword ptr [esp + 0x14c] */
    esi = P_U32((esp + 0x14Cu), 0);
    /* F45C6: mov edi, dword ptr [esp + 0x98] */
    edi = P_U32((esp + 0x98u), 0);
    /* F45CD: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F45D0: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F45D3: movss xmm1, dword ptr [esp + 0x90] */
    xm1.u[0] = P_U32((esp + 0x90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F45DC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F45E0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F45E3: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F45E6: movaps xmmword ptr [esp + 0x200], xmm0 */
    lf_store_ps_p((esp + 0x200u), &xm0);
    /* F45EE: mov esi, dword ptr [esp + 0x200] */
    esi = P_U32((esp + 0x200u), 0);
    /* F45F5: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F45F9: mov esi, dword ptr [esp + 0x204] */
    esi = P_U32((esp + 0x204u), 0);
    /* F4600: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F4604: mov esi, dword ptr [esp + 0x208] */
    esi = P_U32((esp + 0x208u), 0);
    /* F460B: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F460F: mov esi, dword ptr [esp + 0x20c] */
    esi = P_U32((esp + 0x20Cu), 0);
    /* F4616: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F461A: mov esi, dword ptr [esp + 0x130] */
    esi = P_U32((esp + 0x130u), 0);
    /* F4621: mov edi, dword ptr [esp + 0x144] */
    edi = P_U32((esp + 0x144u), 0);
    /* F4628: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F462C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F4630: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F4633: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4637: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F463C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4640: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4644: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4647: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F464C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4650: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4654: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4657: movaps xmmword ptr [esp + 0x1f0], xmm0 */
    lf_store_ps_p((esp + 0x1F0u), &xm0);
    /* F465F: mov esi, dword ptr [esp + 0x1f0] */
    esi = P_U32((esp + 0x1F0u), 0);
    /* F4666: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F466E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F4672: mov esi, dword ptr [esp + 0x1f4] */
    esi = P_U32((esp + 0x1F4u), 0);
    /* F4679: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F467D: mov esi, dword ptr [esp + 0x1f8] */
    esi = P_U32((esp + 0x1F8u), 0);
    /* F4684: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F4688: mov esi, dword ptr [esp + 0x1fc] */
    esi = P_U32((esp + 0x1FCu), 0);
    /* F468F: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F4693: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* F4696: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4699: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F469C: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* F469F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F46A2: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F46A7: mov esi, dword ptr [esp + 0x138] */
    esi = P_U32((esp + 0x138u), 0);
    /* F46AE: mov edi, dword ptr [esp + 0x12c] */
    edi = P_U32((esp + 0x12Cu), 0);
    /* F46B5: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F46B8: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F46BB: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F46C1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F46C5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F46C8: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F46CB: movaps xmmword ptr [esp + 0x210], xmm0 */
    lf_store_ps_p((esp + 0x210u), &xm0);
    /* F46D3: mov esi, dword ptr [esp + 0x210] */
    esi = P_U32((esp + 0x210u), 0);
    /* F46DA: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F46DE: mov esi, dword ptr [esp + 0x214] */
    esi = P_U32((esp + 0x214u), 0);
    /* F46E5: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F46EB: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F46EF: mov esi, dword ptr [esp + 0x218] */
    esi = P_U32((esp + 0x218u), 0);
    /* F46F6: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F46FA: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4700: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F4704: mov esi, dword ptr [esp + 0x21c] */
    esi = P_U32((esp + 0x21Cu), 0);
    /* F470B: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F4710: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4716: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F471A: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* F4721: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F4726: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F4728: movaps xmm0, xmmword ptr [ecx - 0x8200] */
    lf_load_ps(&xm0, (ecx + 0xFFFF7E00u));
    /* F472F: lea esi, [ecx - 0x10810] */
    esi = (ecx + 0xFFFEF7F0u);
    /* F4735: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4736: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F4739: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F473C: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F473F: movaps xmmword ptr [esp + 0x220], xmm0 */
    lf_store_ps_p((esp + 0x220u), &xm0);
    /* F4747: mov dword ptr [esp + 0x98], esi */
    P_U32((esp + 0x98u), 0) = (uint32_t)(esi);
    /* F474E: mov esi, dword ptr [esp + 0x140] */
    esi = P_U32((esp + 0x140u), 0);
    /* F4755: mov edi, dword ptr [esp + 0x98] */
    edi = P_U32((esp + 0x98u), 0);
    /* F475C: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F475F: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F4762: movss xmm1, dword ptr [esp + 0x3c] */
    xm1.u[0] = P_U32((esp + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4768: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F476C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F476F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4772: movaps xmmword ptr [esp + 0x1e0], xmm0 */
    lf_store_ps_p((esp + 0x1E0u), &xm0);
    /* F477A: mov esi, dword ptr [esp + 0x1e0] */
    esi = P_U32((esp + 0x1E0u), 0);
    /* F4781: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F4785: mov esi, dword ptr [esp + 0x1e4] */
    esi = P_U32((esp + 0x1E4u), 0);
    /* F478C: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F4790: mov esi, dword ptr [esp + 0x1e8] */
    esi = P_U32((esp + 0x1E8u), 0);
    /* F4797: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F479B: mov esi, dword ptr [esp + 0x1ec] */
    esi = P_U32((esp + 0x1ECu), 0);
    /* F47A2: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F47A6: mov esi, dword ptr [esp + 0xd0] */
    esi = P_U32((esp + 0xD0u), 0);
    /* F47AD: mov edi, dword ptr [esp + 0x13c] */
    edi = P_U32((esp + 0x13Cu), 0);
    /* F47B4: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F47B8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F47BC: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F47BF: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F47C3: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F47C8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F47CC: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F47D0: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F47D3: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F47D8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F47DC: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F47E0: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F47E3: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F47EB: mov esi, dword ptr [esp + 0xb0] */
    esi = P_U32((esp + 0xB0u), 0);
    /* F47F2: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F47FA: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F47FE: mov esi, dword ptr [esp + 0xb4] */
    esi = P_U32((esp + 0xB4u), 0);
    /* F4805: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F4809: mov esi, dword ptr [esp + 0xb8] */
    esi = P_U32((esp + 0xB8u), 0);
    /* F4810: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F4814: mov esi, dword ptr [esp + 0xbc] */
    esi = P_U32((esp + 0xBCu), 0);
    /* F481B: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F481F: movaps xmm0, xmmword ptr [ecx + 0x410] */
    lf_load_ps(&xm0, (ecx + 0x410u));
    /* F4826: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4829: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F482C: mulps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    xm0.f[1] = xm0.f[1] * xm5.f[1];
    xm0.f[2] = xm0.f[2] * xm5.f[2];
    xm0.f[3] = xm0.f[3] * xm5.f[3];
    /* F482F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4832: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F4837: mov esi, dword ptr [esp + 0x48] */
    esi = P_U32((esp + 0x48u), 0);
    /* F483B: mov edi, dword ptr [esp + 0x134] */
    edi = P_U32((esp + 0x134u), 0);
    /* F4842: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4845: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F4848: movss xmm1, dword ptr [esp + 0x88] */
    xm1.u[0] = P_U32((esp + 0x88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4851: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4855: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F4858: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F485B: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* F4863: mov esi, dword ptr [esp + 0xa0] */
    esi = P_U32((esp + 0xA0u), 0);
    /* F486A: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F486E: mov esi, dword ptr [esp + 0xa4] */
    esi = P_U32((esp + 0xA4u), 0);
    /* F4875: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F487B: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F487F: mov esi, dword ptr [esp + 0xa8] */
    esi = P_U32((esp + 0xA8u), 0);
    /* F4886: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F488A: mov esi, dword ptr [esp + 0xac] */
    esi = P_U32((esp + 0xACu), 0);
    /* F4891: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F4895: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F489B: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F489F: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* F48A6: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F48AB: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F48B1: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F48B6: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F48B8: mov esi, dword ptr [esp + 0x94] */
    esi = P_U32((esp + 0x94u), 0);
    /* F48BF: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F48C0: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F48C3: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F48C6: add ecx, 0x410 */
    ecx = lf_add(&fl, ecx, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F48CC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F48CD: mov dword ptr [esp + 0x94], esi */
    P_U32((esp + 0x94u), 0) = (uint32_t)(esi);
    /* F48D4: jne 0xf45a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_F45A0; }
    { uint32_t g_k, g_mal = 0; for (g_k = 0; g_k < 2 * g_n_b3 && g_k < 128; g_k++) { uint8_t t[16]; memcpy(t, (void *)xb_ea(g_o0_b3 + 0x20 * g_k), 12); memcpy(t + 12, (void *)xb_ea(g_c0_b3 + 0x20 * g_k), 4); if (memcmp(t, g_snap_b3 + g_k * 16, 16)) { g_mal++; if (g_nmal_b3_s++ < 6) boot_log("GRIDVERIF b3 MAL k=%u nativo=%08X %08X %08X col %08X orig=%08X %08X %08X col %08X", g_k, ((uint32_t*)(g_snap_b3 + g_k*16))[0], ((uint32_t*)(g_snap_b3 + g_k*16))[1], ((uint32_t*)(g_snap_b3 + g_k*16))[2], ((uint32_t*)(g_snap_b3 + g_k*16))[3], ((uint32_t*)t)[0], ((uint32_t*)t)[1], ((uint32_t*)t)[2], ((uint32_t*)t)[3]); } }
      g_nvez_b3++; if (g_mal) g_nmalt_b3++; if ((g_nvez_b3 % 2000) == 0) boot_log("GRIDVERIF b3: %u bucles, %u con diferencias", g_nvez_b3, g_nmalt_b3); }
#else
    g_n_b3 = P_U32((esp + 0x94u), 0);
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_bucle2(g_x2, g_x3, ecx, eax, edx, g_n_b3, P_U32((esp + 0x80u), 0), esp, xb_u2f(P_U32((esp + 0x90u), 0)), xb_u2f(P_U32((esp + 0x40u), 0)), xb_u2f(P_U32((esp + 0x3Cu), 0)), xb_u2f(P_U32((esp + 0x88u), 0)), xm4.f[0], xm5.f[0]); }
    ebx += 2 * g_n_b3; eax += 0x40 * g_n_b3; edx += 0x40 * g_n_b3; ecx += 0x410 * g_n_b3; P_U32((esp + 0x94u), 0) = 0; esi = 0;
#endif
    /* F48DA: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F48DC: jle 0xf4919 */
    if (CC_LE(fl)) goto L_F4919;
    /* F48DE: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F48E3: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F48E8: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F48ED: mov ecx, dword ptr [0x4a2140] */
    ecx = U32(0x004A2140u, 0);
    /* F48F3: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F48F5: add ecx, 0x19230 */
    ecx = lf_add(&fl, ecx, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F48FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F48FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F48FD: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* F48FF: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F4904: movaps xmm3, xmmword ptr [esp + 0x2e0] */
    lf_load_ps_p(&xm3, (esp + 0x2E0u));
    /* F490C: movaps xmm2, xmmword ptr [esp + 0x2d0] */
    lf_load_ps_p(&xm2, (esp + 0x2D0u));
    /* F4914: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F4917: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F4919: ;
    /* F4919: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* F491D: mov esi, dword ptr [esp + 0x84] */
    esi = P_U32((esp + 0x84u), 0);
    /* F4924: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F4927: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F492A: cmp eax, 0x18a10 */
    (void)lf_sub(&fl, eax, 0x18A10u, 0xFFFFFFFFu, 0x80000000u);
    /* F492F: mov dword ptr [esp + 0x84], esi */
    P_U32((esp + 0x84u), 0) = (uint32_t)(esi);
    /* F4936: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* F493A: jl 0xf4030 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F4030; }
L_F4940: ;
    /* F4940: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F4945: mov edx, 0x10c2 */
    edx = 0x10C2u;
    /* F494A: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* F494E: mov edi, edi */
    edi = edi;
L_F4950: ;
    /* F4950: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F4952: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* F4959: lea esp, [esp] */
    esp = (esp);
L_F4960: ;
    /* F4960: cmp ecx, dword ptr [esp + 0x148] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x148u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F4967: jl 0xf4dcc */
    if (CC_L(fl)) goto L_F4DCC;
    /* GRID_b4: par de vértices sustituido por g_par4 */
#ifdef B3_VERIF_GRID
    { gv4 g_x2, g_x3; uint32_t v_o = eax + (ebx << 5) + 0x19230u; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_par4(esp, eax, edx + ecx, ebx, g_x2, g_x3);
      memcpy(g_snap_b4, (void *)xb_ea(v_o), 12); memcpy(g_snap_b4 + 12, (void *)xb_ea(v_o + 0x18), 4); memcpy(g_snap_b4 + 16, (void *)xb_ea(v_o + 0x20), 12); memcpy(g_snap_b4 + 28, (void *)xb_ea(v_o + 0x38), 4); g_n4_o = v_o; }
    /* F496D: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F4975: lea esi, [edx + ecx - 0x861] */
    esi = (edx + ecx + 0xFFFFF79Fu);
    /* F497C: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F497F: movaps xmm0, xmmword ptr [esi + eax] */
    lf_load_ps(&xm0, (esi + eax));
    /* F4983: lea esi, [edx + ecx - 0x10c2] */
    esi = (edx + ecx + 0xFFFFEF3Eu);
    /* F498A: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F498D: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F498F: mov dword ptr [esp + 0xc8], esi */
    P_U32((esp + 0xC8u), 0) = (uint32_t)(esi);
    /* F4996: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F499A: lea esi, [esp + 0x220] */
    esi = (esp + 0x220u);
    /* F49A1: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F49A4: movaps xmmword ptr [esp + 0x220], xmm0 */
    lf_store_ps_p((esp + 0x220u), &xm0);
    /* F49AC: movss dword ptr [esp + 0x88], xmm5 */
    P_U32((esp + 0x88u), 0) = xm5.u[0];
    /* F49B5: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F49B9: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F49BD: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F49C1: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F49C4: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F49C7: movss xmm1, dword ptr [esp + 0x88] */
    xm1.u[0] = P_U32((esp + 0x88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F49D0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F49D4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F49D7: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F49DA: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* F49E2: mov esi, dword ptr [esp + 0xa0] */
    esi = P_U32((esp + 0xA0u), 0);
    /* F49E9: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F49ED: mov esi, dword ptr [esp + 0xa4] */
    esi = P_U32((esp + 0xA4u), 0);
    /* F49F4: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F49F8: mov esi, dword ptr [esp + 0xa8] */
    esi = P_U32((esp + 0xA8u), 0);
    /* F49FF: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F4A03: mov esi, dword ptr [esp + 0xac] */
    esi = P_U32((esp + 0xACu), 0);
    /* F4A0A: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F4A0E: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* F4A12: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F4A16: lea esi, [esp + 0xe0] */
    esi = (esp + 0xE0u);
    /* F4A1D: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F4A21: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F4A25: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F4A29: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4A2D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F4A31: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F4A34: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4A38: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4A3D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4A41: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4A45: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4A48: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4A4D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4A51: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4A55: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4A58: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F4A60: mov esi, dword ptr [esp + 0xb0] */
    esi = P_U32((esp + 0xB0u), 0);
    /* F4A67: movss xmm4, dword ptr [0x3a2ce8] */
    xm4.u[0] = U32(0x003A2CE8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F4A6F: movss xmm6, dword ptr [esp + 0xd8] */
    xm6.u[0] = P_U32((esp + 0xD8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F4A78: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F4A7C: mov esi, dword ptr [esp + 0xb4] */
    esi = P_U32((esp + 0xB4u), 0);
    /* F4A83: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F4A87: mov esi, dword ptr [esp + 0xb8] */
    esi = P_U32((esp + 0xB8u), 0);
    /* F4A8E: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F4A92: mov esi, dword ptr [esp + 0xbc] */
    esi = P_U32((esp + 0xBCu), 0);
    /* F4A99: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F4A9D: lea esi, [edx + ecx] */
    esi = (edx + ecx);
    /* F4AA0: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F4AA3: movaps xmm0, xmmword ptr [esi + eax] */
    lf_load_ps(&xm0, (esi + eax));
    /* F4AA7: lea esi, [esp + 0x90] */
    esi = (esp + 0x90u);
    /* F4AAE: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4AB1: movss dword ptr [esp + 0x90], xmm4 */
    P_U32((esp + 0x90u), 0) = xm4.u[0];
    /* F4ABA: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4ABE: lea esi, [esp + 0x50] */
    esi = (esp + 0x50u);
    /* F4AC2: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F4AC5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4AC9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F4ACC: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F4AD4: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F4AD8: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* F4ADC: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4ADF: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F4AE4: movss dword ptr [esp + 0x8c], xmm6 */
    P_U32((esp + 0x8Cu), 0) = xm6.u[0];
    /* F4AED: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F4AF1: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F4AF5: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F4AF9: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4AFC: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F4AFF: movss xmm1, dword ptr [esp + 0x8c] */
    xm1.u[0] = P_U32((esp + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4B08: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4B0C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F4B0F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4B12: movaps xmmword ptr [esp + 0x1e0], xmm0 */
    lf_store_ps_p((esp + 0x1E0u), &xm0);
    /* F4B1A: mov esi, dword ptr [esp + 0x1e0] */
    esi = P_U32((esp + 0x1E0u), 0);
    /* F4B21: mov edi, dword ptr [esp + 0x80] */
    edi = P_U32((esp + 0x80u), 0);
    /* F4B28: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F4B2C: mov esi, dword ptr [esp + 0x1e4] */
    esi = P_U32((esp + 0x1E4u), 0);
    /* F4B33: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4B39: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F4B3D: mov esi, dword ptr [esp + 0x1e8] */
    esi = P_U32((esp + 0x1E8u), 0);
    /* F4B44: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F4B48: mov esi, dword ptr [esp + 0x1ec] */
    esi = P_U32((esp + 0x1ECu), 0);
    /* F4B4F: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F4B53: mov esi, ebx */
    esi = ebx;
    /* F4B55: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F4B58: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F4B5A: movss dword ptr [esi + 0x19230], xmm0 */
    U32((esi + 0x19230u), 0) = xm0.u[0];
    /* F4B62: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4B68: movss dword ptr [esi + 0x19234], xmm0 */
    U32((esi + 0x19234u), 0) = xm0.u[0];
    /* F4B70: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4B76: movss dword ptr [esi + 0x19238], xmm0 */
    U32((esi + 0x19238u), 0) = xm0.u[0];
    /* F4B7E: mov dword ptr [esi + 0x19248], edi */
    U32((esi + 0x19248u), 0) = (uint32_t)(edi);
    /* F4B84: lea esi, [edx + ecx - 0x860] */
    esi = (edx + ecx + 0xFFFFF7A0u);
    /* F4B8B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4B8C: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F4B8F: movaps xmm0, xmmword ptr [esi + eax] */
    lf_load_ps(&xm0, (esi + eax));
    /* F4B93: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4B96: mov esi, dword ptr [esp + 0xc8] */
    esi = P_U32((esp + 0xC8u), 0);
    /* F4B9D: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F4BA0: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F4BA4: lea esi, [esp + 0x230] */
    esi = (esp + 0x230u);
    /* F4BAB: movaps xmmword ptr [esp + 0x230], xmm0 */
    lf_store_ps_p((esp + 0x230u), &xm0);
    /* F4BB3: movss dword ptr [esp + 0xcc], xmm5 */
    P_U32((esp + 0xCCu), 0) = xm5.u[0];
    /* F4BBC: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F4BC0: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F4BC4: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F4BC8: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4BCB: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F4BCE: movss xmm1, dword ptr [esp + 0xcc] */
    xm1.u[0] = P_U32((esp + 0xCCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4BD7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4BDB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F4BDE: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4BE1: movaps xmmword ptr [esp + 0x210], xmm0 */
    lf_store_ps_p((esp + 0x210u), &xm0);
    /* F4BE9: mov esi, dword ptr [esp + 0x210] */
    esi = P_U32((esp + 0x210u), 0);
    /* F4BF0: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F4BF4: mov esi, dword ptr [esp + 0x214] */
    esi = P_U32((esp + 0x214u), 0);
    /* F4BFB: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F4BFF: mov esi, dword ptr [esp + 0x218] */
    esi = P_U32((esp + 0x218u), 0);
    /* F4C06: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F4C0A: mov esi, dword ptr [esp + 0x21c] */
    esi = P_U32((esp + 0x21Cu), 0);
    /* F4C11: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F4C15: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* F4C19: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F4C1D: lea esi, [esp + 0xe0] */
    esi = (esp + 0xE0u);
    /* F4C24: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F4C28: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F4C2C: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F4C30: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4C34: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F4C38: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F4C3B: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4C3F: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4C44: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4C48: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4C4C: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4C4F: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4C54: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4C58: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F4C5C: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4C5F: movaps xmmword ptr [esp + 0x1f0], xmm0 */
    lf_store_ps_p((esp + 0x1F0u), &xm0);
    /* F4C67: mov esi, dword ptr [esp + 0x1f0] */
    esi = P_U32((esp + 0x1F0u), 0);
    /* F4C6E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F4C72: mov esi, dword ptr [esp + 0x1f4] */
    esi = P_U32((esp + 0x1F4u), 0);
    /* F4C79: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F4C7D: mov esi, dword ptr [esp + 0x1f8] */
    esi = P_U32((esp + 0x1F8u), 0);
    /* F4C84: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F4C88: mov esi, dword ptr [esp + 0x1fc] */
    esi = P_U32((esp + 0x1FCu), 0);
    /* F4C8F: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F4C93: lea esi, [edx + ecx + 1] */
    esi = (edx + ecx + 0x1u);
    /* F4C97: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F4C9A: movaps xmm0, xmmword ptr [esi + eax] */
    lf_load_ps(&xm0, (esi + eax));
    /* F4C9E: lea esi, [esp + 0xd4] */
    esi = (esp + 0xD4u);
    /* F4CA5: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4CA8: movss dword ptr [esp + 0xd4], xmm4 */
    P_U32((esp + 0xD4u), 0) = xm4.u[0];
    /* F4CB1: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4CB5: lea esi, [esp + 0x50] */
    esi = (esp + 0x50u);
    /* F4CB9: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F4CBC: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4CC0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F4CC3: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F4CCB: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F4CCF: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* F4CD3: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F4CD6: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F4CDB: movss dword ptr [esp + 0x98], xmm6 */
    P_U32((esp + 0x98u), 0) = xm6.u[0];
    /* F4CE4: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F4CE8: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F4CEC: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F4CF0: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4CF3: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F4CF6: movss xmm1, dword ptr [esp + 0x98] */
    xm1.u[0] = P_U32((esp + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F4CFF: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F4D03: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F4D06: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F4D09: movaps xmmword ptr [esp + 0x200], xmm0 */
    lf_store_ps_p((esp + 0x200u), &xm0);
    /* F4D11: mov esi, dword ptr [esp + 0x200] */
    esi = P_U32((esp + 0x200u), 0);
    /* F4D18: mov edi, dword ptr [esp + 0x80] */
    edi = P_U32((esp + 0x80u), 0);
    /* F4D1F: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F4D23: mov esi, dword ptr [esp + 0x204] */
    esi = P_U32((esp + 0x204u), 0);
    /* F4D2A: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4D30: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F4D34: mov esi, dword ptr [esp + 0x208] */
    esi = P_U32((esp + 0x208u), 0);
    /* F4D3B: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F4D3F: mov esi, dword ptr [esp + 0x20c] */
    esi = P_U32((esp + 0x20Cu), 0);
    /* F4D46: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F4D4A: mov esi, ebx */
    esi = ebx;
    /* F4D4C: shl esi, 5 */
    esi = lf_shl(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F4D4F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F4D51: movss dword ptr [esi + 0x19230], xmm0 */
    U32((esi + 0x19230u), 0) = xm0.u[0];
    /* F4D59: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4D5F: movss dword ptr [esi + 0x19234], xmm0 */
    U32((esi + 0x19234u), 0) = xm0.u[0];
    /* F4D67: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F4D6D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4D6E: cmp ebx, 0x40 */
    (void)lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F4D71: movss dword ptr [esi + 0x19238], xmm0 */
    U32((esi + 0x19238u), 0) = xm0.u[0];
    /* F4D79: mov dword ptr [esi + 0x19248], edi */
    U32((esi + 0x19248u), 0) = (uint32_t)(edi);
    { uint8_t t[32]; memcpy(t, (void *)xb_ea(g_n4_o), 12); memcpy(t + 12, (void *)xb_ea(g_n4_o + 0x18), 4); memcpy(t + 16, (void *)xb_ea(g_n4_o + 0x20), 12); memcpy(t + 28, (void *)xb_ea(g_n4_o + 0x38), 4);
      g_nvez_b4++; if (memcmp(t, g_snap_b4, 32)) { g_nmalt_b4++; if (g_nmal_b4_s++ < 6) boot_log("GRIDVERIF b4 MAL nat=%08X %08X %08X %08X orig=%08X %08X %08X %08X", ((uint32_t *)g_snap_b4)[0], ((uint32_t *)g_snap_b4)[1], ((uint32_t *)g_snap_b4)[2], ((uint32_t *)g_snap_b4)[3], ((uint32_t *)t)[0], ((uint32_t *)t)[1], ((uint32_t *)t)[2], ((uint32_t *)t)[3]); }
      if ((g_nvez_b4 % 20000) == 0) boot_log("GRIDVERIF b4: %u pares, %u con diferencias", g_nvez_b4, g_nmalt_b4); }
#else
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16); g_par4(esp, eax, edx + ecx, ebx, g_x2, g_x3); ebx += 2; (void)lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u); }
#endif
    /* F4D7F: jl 0xf4dcc */
    if (CC_L(fl)) goto L_F4DCC;
    /* F4D81: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F4D86: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F4D8B: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F4D90: mov edx, dword ptr [0x4a2140] */
    edx = U32(0x004A2140u, 0);
    /* F4D96: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F4D98: add edx, 0x19230 */
    edx = lf_add(&fl, edx, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F4D9E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F4D9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F4DA0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* F4DA2: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F4DA7: movaps xmm3, xmmword ptr [esp + 0x2e0] */
    lf_load_ps_p(&xm3, (esp + 0x2E0u));
    /* F4DAF: movaps xmm2, xmmword ptr [esp + 0x2d0] */
    lf_load_ps_p(&xm2, (esp + 0x2D0u));
    /* F4DB7: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F4DBC: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* F4DC0: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
    /* F4DC7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F4DCA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F4DCC: ;
    /* F4DCC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4DCD: cmp ecx, 0x40 */
    (void)lf_sub(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F4DD0: mov dword ptr [esp + 0x84], ecx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(ecx);
    /* F4DD7: jl 0xf4960 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F4960; }
    /* F4DDD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F4DDF: jle 0xf4e23 */
    if (CC_LE(fl)) goto L_F4E23;
    /* F4DE1: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F4DE6: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F4DEB: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F4DF0: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F4DF5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F4DF7: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F4DFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F4DFD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F4DFE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* F4E00: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F4E05: movaps xmm3, xmmword ptr [esp + 0x2e0] */
    lf_load_ps_p(&xm3, (esp + 0x2E0u));
    /* F4E0D: movaps xmm2, xmmword ptr [esp + 0x2d0] */
    lf_load_ps_p(&xm2, (esp + 0x2D0u));
    /* F4E15: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F4E1A: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* F4E1E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F4E21: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F4E23: ;
    /* F4E23: add edx, 0x82 */
    edx = lf_add(&fl, edx, 0x82u, 0xFFFFFFFFu, 0x80000000u);
    /* F4E29: cmp edx, 0x1923 */
    (void)lf_sub(&fl, edx, 0x1923u, 0xFFFFFFFFu, 0x80000000u);
    /* F4E2F: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* F4E33: jl 0xf4950 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F4950; }
    /* F4E39: mov eax, dword ptr [0x75e040] */
    eax = U32(0x0075E040u, 0);
    /* F4E3E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F4E40: mov eax, 1 */
    eax = 0x1u;
    /* F4E45: jne 0xf4e64 */
    if (CC_NE(fl)) goto L_F4E64;
    /* F4E47: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* F4E4D: mov dword ptr [ecx*4 + 0x75e1e0], 0x40 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* F4E58: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4E59: mov dword ptr [0x75e040], eax */
    U32(0x0075E040u, 0) = (uint32_t)(eax);
    /* F4E5E: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_F4E64: ;
    /* F4E64: mov ecx, dword ptr [0x75e19c] */
    ecx = U32(0x0075E19Cu, 0);
    /* F4E6A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F4E6C: mov dword ptr [0x75d960], eax */
    U32(0x0075D960u, 0) = (uint32_t)(eax);
    /* F4E71: mov byte ptr [0x4a20ec], 0 */
    U8(0x004A20ECu, 0) = (uint8_t)(0x0u);
    /* F4E78: jne 0xf4e95 */
    if (CC_NE(fl)) goto L_F4E95;
    /* F4E7A: mov dword ptr [0x75e19c], eax */
    U32(0x0075E19Cu, 0) = (uint32_t)(eax);
    /* F4E7F: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* F4E84: mov dword ptr [eax*4 + 0x75e1e0], 0x97 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x97u);
    /* F4E8F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4E90: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_F4E95: ;
    /* F4E95: mov eax, dword ptr [0x464970] */
    eax = U32(0x00464970u, 0);
    /* F4E9A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* F4E9C: mov dword ptr [0x75dabc], esi */
    U32(0x0075DABCu, 0) = (uint32_t)(esi);
    /* F4EA2: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* F4EA7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F4EAA: mov cl, byte ptr [eax + 0x15] */
    SET_LO8(ecx, U8((eax + 0x15u), 0));
    /* F4EAD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F4EAF: cmp cl, 0x80 */
    (void)lf_sub(&fl, LO8(ecx), 0x80u, 0xFFu, 0x80u);
    /* F4EB2: jb 0xf5c9f */
    if (CC_B(fl)) goto L_F5C9F;
    /* F4EB8: cmp dword ptr [0x75e18c], esi */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* F4EBE: mov byte ptr [0x4a20eb], 1 */
    U8(0x004A20EBu, 0) = (uint8_t)(0x1u);
    /* F4EC5: jne 0xf4ee9 */
    if (CC_NE(fl)) goto L_F4EE9;
    /* F4EC7: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* F4ECD: mov dword ptr [ecx*4 + 0x75e1e0], 0x93 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* F4ED8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F4ED9: mov dword ptr [0x75e18c], 1 */
    U32(0x0075E18Cu, 0) = (uint32_t)(0x1u);
    /* F4EE3: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_F4EE9: ;
    /* F4EE9: mov ecx, dword ptr [0x4d6ef4] */
    ecx = U32(0x004D6EF4u, 0);
    /* F4EEF: mov dword ptr [0x75daac], ecx */
    U32(0x0075DAACu, 0) = (uint32_t)(ecx);
    /* F4EF5: mov al, byte ptr [eax + 0x15] */
    SET_LO8(eax, U8((eax + 0x15u), 0));
    /* F4EF8: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* F4EFA: jae 0xf4f3b */
    if (CC_AE(fl)) goto L_F4F3B;
    /* F4EFC: movzx edx, al */
    edx = LO8(eax);
    /* F4EFF: mov ecx, 0x80 */
    ecx = 0x80u;
    /* F4F04: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F4F06: imul ecx, ecx, 0x21 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x21u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* F4F09: mov eax, 0x81020409 */
    eax = 0x81020409u;
    /* F4F0E: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* F4F10: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F4F12: sar edx, 6 */
    edx = lf_sar(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* F4F15: mov eax, edx */
    eax = edx;
    /* F4F17: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* F4F1A: lea ecx, [edx + eax + 0x21] */
    ecx = (edx + eax + 0x21u);
    /* F4F1E: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* F4F22: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* F4F24: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F4F27: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* F4F2E: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* F4F32: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* F4F39: jmp 0xf4f60 */
    goto L_F4F60;
L_F4F3B: ;
    /* F4F3B: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* F4F3F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* F4F41: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* F4F44: mov dword ptr [esp + 0x94], esi */
    P_U32((esp + 0x94u), 0) = (uint32_t)(esi);
    /* F4F4B: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* F4F4F: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* F4F56: jmp 0xf4f60 */
    goto L_F4F60;
L_F4F58: ;
    /* F4F58: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* F4F5A: lea ebx, [ebx] */
    ebx = (ebx);
L_F4F60: ;
    /* F4F60: mov eax, ebx */
    eax = ebx;
    /* F4F62: mov dword ptr [esp + 0x84], esi */
    P_U32((esp + 0x84u), 0) = (uint32_t)(esi);
    /* F4F69: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F4F6F: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F4F72: lea ecx, [ebx + 0xc92] */
    ecx = (ebx + 0xC92u);
    /* F4F78: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F4F7A: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F4F7D: lea edi, [eax + 0x19248] */
    edi = (eax + 0x19248u);
    /* F4F83: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F4F85: mov dword ptr [esp + 0x4c], 0x20 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x20u);
    /* F4F8D: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* F4F91: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F4F96: lea edx, [edx + esi + 0x10] */
    edx = (edx + esi + 0x10u);
    /* F4F9A: lea ebx, [ebx] */
    ebx = (ebx);
L_F4FA0: ;
    /* GRID_b5: bucle sustituido por g_bucle5 (nativo/grid_nativo5.h) */
#ifdef B3_VERIF_GRID
    { uint32_t v_s84 = P_U32((esp + 0x84u), 0), v_s4c = P_U32((esp + 0x4Cu), 0), v_s44 = P_U32((esp + 0x44u), 0), v_eb = ebx, v_ea = eax, v_ec = ecx, v_ed = edx, v_k, v_n;
      gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);
      g_bucle5(esp, &v_eb, &v_ea, &v_ec, &v_ed, g_x2, g_x3);
      v_n = v_eb - ebx; if (v_n > 66) v_n = 66;
      for (v_k = 0; v_k < v_n; v_k++) { memcpy(g_snap_b5 + v_k * 24, (void *)xb_ea(eax + 0x20 * v_k), 12); memcpy(g_snap_b5 + v_k * 24 + 12, (void *)xb_ea(ecx + 0x20 * v_k), 8); memcpy(g_snap_b5 + v_k * 24 + 20, (void *)xb_ea(v_s44 + 0x20 * v_k), 4); }
      P_U32((esp + 0x84u), 0) = v_s84; P_U32((esp + 0x4Cu), 0) = v_s4c; P_U32((esp + 0x44u), 0) = v_s44;
      g_n5_st[0] = v_eb; g_n5_st[1] = v_ea; g_n5_st[2] = v_ec; g_n5_st[3] = v_ed; g_n5_n = v_n; g_n5_eax = eax; g_n5_ecx = ecx; g_n5_cp = v_s44; }
    /* F4FA0: mov esi, dword ptr [esp + 0x84] */
    esi = P_U32((esp + 0x84u), 0);
    /* F4FA7: cmp esi, dword ptr [esp + 0x94] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x94u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F4FAE: jl 0xf53da */
    if (CC_L(fl)) goto L_F53DA;
    /* F4FB4: movaps xmm0, xmmword ptr [edx + 0x8610] */
    lf_load_ps(&xm0, (edx + 0x8610u));
    /* F4FBB: cvtsi2ss xmm4, dword ptr [esp + 0x4c] */
    xm4.f[0] = (float)(int32_t)P_U32((esp + 0x4Cu), 0);
    /* F4FC1: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F4FC9: mulss xmm4, dword ptr [0x3b1ff0] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1FF0u, 0);
    /* F4FD1: lea esi, [esp + 0x220] */
    esi = (esp + 0x220u);
    /* F4FD8: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F4FDB: movaps xmmword ptr [esp + 0x220], xmm0 */
    lf_store_ps_p((esp + 0x220u), &xm0);
    /* F4FE3: movss dword ptr [esp + 0x88], xmm7 */
    P_U32((esp + 0x88u), 0) = xm7.u[0];
    /* F4FEC: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F4FF0: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F4FF4: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F4FF8: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F4FFC: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F4FFF: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F5002: movss xmm1, dword ptr [esp + 0x88] */
    xm1.u[0] = P_U32((esp + 0x88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F500B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F500F: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F5012: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5015: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* F501D: mov esi, dword ptr [esp + 0xa0] */
    esi = P_U32((esp + 0xA0u), 0);
    /* F5024: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F5028: mov esi, dword ptr [esp + 0xa4] */
    esi = P_U32((esp + 0xA4u), 0);
    /* F502F: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F5033: mov esi, dword ptr [esp + 0xa8] */
    esi = P_U32((esp + 0xA8u), 0);
    /* F503A: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F503E: mov esi, dword ptr [esp + 0xac] */
    esi = P_U32((esp + 0xACu), 0);
    /* F5045: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F5049: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* F504D: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F5051: lea esi, [esp + 0xe0] */
    esi = (esp + 0xE0u);
    /* F5058: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F505C: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F5060: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F5064: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5068: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F506C: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F506F: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5073: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5078: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F507C: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5080: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5083: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5088: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F508C: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5090: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5093: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F509B: mov esi, dword ptr [esp + 0xb0] */
    esi = P_U32((esp + 0xB0u), 0);
    /* F50A2: movss xmm6, dword ptr [0x3a2ce8] */
    xm6.u[0] = U32(0x003A2CE8u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F50AA: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F50AE: mov esi, dword ptr [esp + 0xb4] */
    esi = P_U32((esp + 0xB4u), 0);
    /* F50B5: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F50B9: mov esi, dword ptr [esp + 0xb8] */
    esi = P_U32((esp + 0xB8u), 0);
    /* F50C0: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F50C4: mov esi, dword ptr [esp + 0xbc] */
    esi = P_U32((esp + 0xBCu), 0);
    /* F50CB: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F50CF: movaps xmm0, xmmword ptr [edx + 0x10c20] */
    lf_load_ps(&xm0, (edx + 0x10C20u));
    /* F50D6: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F50D9: lea esi, [esp + 0x90] */
    esi = (esp + 0x90u);
    /* F50E0: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F50E3: movss dword ptr [esp + 0x90], xmm6 */
    P_U32((esp + 0x90u), 0) = xm6.u[0];
    /* F50EC: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F50F0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F50F4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F50F7: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F50FF: lea esi, [esp + 0x50] */
    esi = (esp + 0x50u);
    /* F5103: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5106: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F510A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F510F: movss xmm0, dword ptr [esp + 0xd8] */
    xm0.u[0] = P_U32((esp + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5118: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* F511C: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* F5125: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F5129: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F512D: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F5131: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F5134: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F5137: movss xmm1, dword ptr [esp + 0x8c] */
    xm1.u[0] = P_U32((esp + 0x8Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5140: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5144: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F5147: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F514A: movaps xmmword ptr [esp + 0x1e0], xmm0 */
    lf_store_ps_p((esp + 0x1E0u), &xm0);
    /* F5152: mov esi, dword ptr [esp + 0x1e0] */
    esi = P_U32((esp + 0x1E0u), 0);
    /* F5159: mov edi, dword ptr [esp + 0x9c] */
    edi = P_U32((esp + 0x9Cu), 0);
    /* F5160: movss xmm5, dword ptr [0x3b1e50] */
    xm5.u[0] = U32(0x003B1E50u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F5168: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F516C: mov esi, dword ptr [esp + 0x1e4] */
    esi = P_U32((esp + 0x1E4u), 0);
    /* F5173: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5179: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F517D: mov esi, dword ptr [esp + 0x1e8] */
    esi = P_U32((esp + 0x1E8u), 0);
    /* F5184: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F5188: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F518E: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F5193: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F5197: mov esi, dword ptr [esp + 0x1ec] */
    esi = P_U32((esp + 0x1ECu), 0);
    /* F519E: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F51A4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F51A9: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F51AD: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F51B1: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* F51B3: mov edi, dword ptr [esp + 0x80] */
    edi = P_U32((esp + 0x80u), 0);
    /* F51BA: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F51BB: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* F51BF: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* F51C3: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F51C6: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* F51CA: movss dword ptr [ecx + 4], xmm4 */
    U32((ecx + 0x4u), 0) = xm4.u[0];
    /* F51CF: movaps xmm0, xmmword ptr [edx + 0x8600] */
    lf_load_ps(&xm0, (edx + 0x8600u));
    /* F51D6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F51D7: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F51DA: mov dword ptr [esp + 0x44], esi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(esi);
    /* F51DE: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F51E1: lea esi, [edx - 0x10] */
    esi = (edx + 0xFFFFFFF0u);
    /* F51E4: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F51E8: lea esi, [esp + 0x230] */
    esi = (esp + 0x230u);
    /* F51EF: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F51F2: movaps xmmword ptr [esp + 0x230], xmm0 */
    lf_store_ps_p((esp + 0x230u), &xm0);
    /* F51FA: movss dword ptr [esp + 0xc8], xmm7 */
    P_U32((esp + 0xC8u), 0) = xm7.u[0];
    /* F5203: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F5207: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F520B: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F520F: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F5212: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F5215: movss xmm1, dword ptr [esp + 0xc8] */
    xm1.u[0] = P_U32((esp + 0xC8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F521E: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5222: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F5225: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5228: movaps xmmword ptr [esp + 0x210], xmm0 */
    lf_store_ps_p((esp + 0x210u), &xm0);
    /* F5230: mov esi, dword ptr [esp + 0x210] */
    esi = P_U32((esp + 0x210u), 0);
    /* F5237: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* F523B: mov esi, dword ptr [esp + 0x214] */
    esi = P_U32((esp + 0x214u), 0);
    /* F5242: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* F5246: mov esi, dword ptr [esp + 0x218] */
    esi = P_U32((esp + 0x218u), 0);
    /* F524D: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* F5251: mov esi, dword ptr [esp + 0x21c] */
    esi = P_U32((esp + 0x21Cu), 0);
    /* F5258: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* F525C: lea esi, [esp + 0x20] */
    esi = (esp + 0x20u);
    /* F5260: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F5264: lea esi, [esp + 0xe0] */
    esi = (esp + 0xE0u);
    /* F526B: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F526F: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F5273: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F5277: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F527B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F527F: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F5282: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5286: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F528B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F528F: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5293: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5296: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F529B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F529F: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F52A3: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F52A6: movaps xmmword ptr [esp + 0x1f0], xmm0 */
    lf_store_ps_p((esp + 0x1F0u), &xm0);
    /* F52AE: mov esi, dword ptr [esp + 0x1f0] */
    esi = P_U32((esp + 0x1F0u), 0);
    /* F52B5: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F52B9: mov esi, dword ptr [esp + 0x1f4] */
    esi = P_U32((esp + 0x1F4u), 0);
    /* F52C0: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F52C4: mov esi, dword ptr [esp + 0x1f8] */
    esi = P_U32((esp + 0x1F8u), 0);
    /* F52CB: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F52CF: mov esi, dword ptr [esp + 0x1fc] */
    esi = P_U32((esp + 0x1FCu), 0);
    /* F52D6: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F52DA: movaps xmm0, xmmword ptr [edx + 0x10c10] */
    lf_load_ps(&xm0, (edx + 0x10C10u));
    /* F52E1: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* F52E4: lea esi, [esp + 0xcc] */
    esi = (esp + 0xCCu);
    /* F52EB: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* F52EE: movss dword ptr [esp + 0xcc], xmm6 */
    P_U32((esp + 0xCCu), 0) = xm6.u[0];
    /* F52F7: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F52FB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F52FF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F5302: movaps xmm1, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm1, (esp + 0x110u));
    /* F530A: lea esi, [esp + 0x50] */
    esi = (esp + 0x50u);
    /* F530E: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5311: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* F5315: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* F531A: movss xmm0, dword ptr [esp + 0xd8] */
    xm0.u[0] = P_U32((esp + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5323: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* F5327: movss dword ptr [esp + 0xd4], xmm0 */
    P_U32((esp + 0xD4u), 0) = xm0.u[0];
    /* F5330: mov dword ptr [esp + 0x40], esi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(esi);
    /* F5334: mov esi, dword ptr [esp + 0x40] */
    esi = P_U32((esp + 0x40u), 0);
    /* F5338: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* F533C: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* F533F: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* F5342: movss xmm1, dword ptr [esp + 0xd4] */
    xm1.u[0] = P_U32((esp + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F534B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F534F: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* F5352: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5355: movaps xmmword ptr [esp + 0x200], xmm0 */
    lf_store_ps_p((esp + 0x200u), &xm0);
    /* F535D: mov esi, dword ptr [esp + 0x200] */
    esi = P_U32((esp + 0x200u), 0);
    /* F5364: mov edi, dword ptr [esp + 0x9c] */
    edi = P_U32((esp + 0x9Cu), 0);
    /* F536B: mov dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(esi);
    /* F536F: mov esi, dword ptr [esp + 0x204] */
    esi = P_U32((esp + 0x204u), 0);
    /* F5376: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F537C: mov dword ptr [esp + 0x64], esi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(esi);
    /* F5380: mov esi, dword ptr [esp + 0x208] */
    esi = P_U32((esp + 0x208u), 0);
    /* F5387: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F538B: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5391: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* F5395: mov esi, dword ptr [esp + 0x20c] */
    esi = P_U32((esp + 0x20Cu), 0);
    /* F539C: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F53A1: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F53A7: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F53AC: cvtsi2ss xmm0, dword ptr [esp + 0x80] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x80u), 0);
    /* F53B5: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* F53B9: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F53BD: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* F53BF: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F53C2: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* F53C6: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* F53CA: movss dword ptr [ecx + 4], xmm4 */
    U32((ecx + 0x4u), 0) = xm4.u[0];
    /* F53CF: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F53D0: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F53D3: mov dword ptr [esp + 0x44], esi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(esi);
    /* F53D7: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_F53DA: ;
    /* F53DA: inc dword ptr [esp + 0x84] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x84u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x84u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* F53E1: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* F53E5: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F53E6: add edx, 0x410 */
    edx = lf_add(&fl, edx, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F53EC: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F53EF: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* F53F3: jg 0xf4fa0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_F4FA0; }
    { uint32_t v_k, v_mal = 0; for (v_k = 0; v_k < g_n5_n; v_k++) { uint8_t t[24]; memcpy(t, (void *)xb_ea(g_n5_eax + 0x20 * v_k), 12); memcpy(t + 12, (void *)xb_ea(g_n5_ecx + 0x20 * v_k), 8); memcpy(t + 20, (void *)xb_ea(g_n5_cp + 0x20 * v_k), 4); if (memcmp(t, g_snap_b5 + v_k * 24, 24)) { v_mal++; if (g_nmal_b5_s++ < 6) boot_log("GRIDVERIF b5 MAL k=%u nat=%08X %08X %08X uv %08X %08X col %08X orig=%08X %08X %08X uv %08X %08X col %08X", v_k, ((uint32_t *)(g_snap_b5 + v_k * 24))[0], ((uint32_t *)(g_snap_b5 + v_k * 24))[1], ((uint32_t *)(g_snap_b5 + v_k * 24))[2], ((uint32_t *)(g_snap_b5 + v_k * 24))[3], ((uint32_t *)(g_snap_b5 + v_k * 24))[4], ((uint32_t *)(g_snap_b5 + v_k * 24))[5], ((uint32_t *)t)[0], ((uint32_t *)t)[1], ((uint32_t *)t)[2], ((uint32_t *)t)[3], ((uint32_t *)t)[4], ((uint32_t *)t)[5]); } }
      if (g_n5_st[0] != ebx || g_n5_st[1] != eax || g_n5_st[2] != ecx || g_n5_st[3] != edx) { v_mal++; if (g_n5_est++ < 6) boot_log("GRIDVERIF b5 ESTADO nat=%X %X %X %X orig=%X %X %X %X", g_n5_st[0], g_n5_st[1], g_n5_st[2], g_n5_st[3], ebx, eax, ecx, edx); } g_nvez_b5++; if (v_mal) g_nmalt_b5++; if ((g_nvez_b5 % 200) == 0) boot_log("GRIDVERIF b5: %u bucles, %u con diferencias", g_nvez_b5, g_nmalt_b5); }
#else
    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16); g_bucle5(esp, &ebx, &eax, &ecx, &edx, g_x2, g_x3); }
#endif
    /* F53F9: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F53FC: jl 0xf5439 */
    if (CC_L(fl)) goto L_F5439;
    /* F53FE: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F5403: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F5408: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F540D: mov ecx, dword ptr [0x4a2140] */
    ecx = U32(0x004A2140u, 0);
    /* F5413: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F5415: add ecx, 0x19230 */
    ecx = lf_add(&fl, ecx, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F541B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F541C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F541D: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F541F: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F5424: movaps xmm3, xmmword ptr [esp + 0x2e0] */
    lf_load_ps_p(&xm3, (esp + 0x2E0u));
    /* F542C: movaps xmm2, xmmword ptr [esp + 0x2d0] */
    lf_load_ps_p(&xm2, (esp + 0x2D0u));
    /* F5434: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5437: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F5439: ;
    /* F5439: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* F543D: mov ecx, dword ptr [esp + 0x80] */
    ecx = P_U32((esp + 0x80u), 0);
    /* F5444: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5447: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F5448: cmp edx, 0x410 */
    (void)lf_sub(&fl, edx, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F544E: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* F5452: mov dword ptr [esp + 0x80], ecx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(ecx);
    /* F5459: jl 0xf4f58 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F4F58; }
    /* F545F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* F5462: movzx edx, byte ptr [edi + 0x16] */
    edx = U8((edi + 0x16u), 0);
    /* F5466: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* F546D: movaps xmmword ptr [esp + 0x2b0], xmm0 */
    lf_store_ps_p((esp + 0x2B0u), &xm0);
    /* F5475: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* F5479: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* F5481: mulss xmm0, dword ptr [esp + 0x2bc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x2BCu), 0);
    /* F548A: lea ecx, [esp + 0x2b0] */
    ecx = (esp + 0x2B0u);
    /* F5491: lea esi, [esp + 0x9c] */
    esi = (esp + 0x9Cu);
    /* F5498: movss dword ptr [esp + 0x2bc], xmm0 */
    P_U32((esp + 0x2BCu), 0) = xm0.u[0];
    /* F54A1: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* F54A6: movsx eax, byte ptr [edi + 0x17] */
    eax = SX8(U8((edi + 0x17u), 0));
    /* F54AA: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* F54AD: je 0xf59d7 */
    if (CC_E(fl)) goto L_F59D7;
    /* F54B3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F54B4: je 0xf5743 */
    if (CC_E(fl)) goto L_F5743;
    /* F54BA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F54BB: jne 0xf5c62 */
    if (CC_NE(fl)) goto L_F5C62;
    /* F54C1: mov eax, dword ptr [0x46497c] */
    eax = U32(0x0046497Cu, 0);
    /* F54C6: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* F54CB: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* F54CF: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* F54D6: mov edx, eax */
    edx = eax;
    /* F54D8: mov dword ptr [esp + 0x88], eax */
    P_U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* F54DF: mov eax, ecx */
    eax = ecx;
    /* F54E1: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* F54E5: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* F54E9: add ecx, 0x310 */
    ecx = lf_add(&fl, ecx, 0x310u, 0xFFFFFFFFu, 0x80000000u);
    /* F54EF: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F54F2: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* F54F9: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* F54FD: mov eax, 0x10 */
    eax = 0x10u;
    /* F5502: mov dword ptr [esp + 0x7c], ecx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
L_F5506: ;
    /* F5506: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F550C: mov edi, dword ptr [esp + 0x7c] */
    edi = P_U32((esp + 0x7Cu), 0);
    /* F5510: movss xmm5, dword ptr [0x3b1ff4] */
    xm5.u[0] = U32(0x003B1FF4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F5518: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* F551B: cvtsi2ss xmm3, ecx */
    xm3.f[0] = (float)(int32_t)ecx;
    /* F551F: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* F5526: mov edx, ebx */
    edx = ebx;
    /* F5528: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F552B: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* F552F: lea ecx, [ebx + 0xc92] */
    ecx = (ebx + 0xC92u);
    /* F5535: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* F5538: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F553B: lea edx, [eax + 0x19248] */
    edx = (eax + 0x19248u);
    /* F5541: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F5543: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F5548: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F554A: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* F554E: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* F5552: mov dword ptr [esp + 0x4c], 0x10 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x10u);
    /* F555A: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* F555E: mov edi, edi */
    edi = edi;
L_F5560: ;
    /* GRID_b6: bucle interior sustituido por g_tira6 (nativo/grid_nativo6.h) */
#ifdef B3_VERIF_GRID
    { uint32_t v_eb = ebx, v_ea = eax, v_ec = ecx, v_ed = edx, v_s4c = P_U32((esp + 0x4Cu), 0), v_sp = P_U32((esp + 0x44u), 0), v_k, v_n;
      g_tira6(esp, 0x44u, &v_eb, &v_ea, &v_ec, &v_ed, xm3.f[0], xm4.f[0], xb_u2f(U32(0x003B1FF4u, 0)));
      v_n = v_eb - ebx; if (v_n > 42) v_n = 42;
      for (v_k = 0; v_k < v_n; v_k++) { memcpy(g_snap_b6 + v_k * 24, (void *)xb_ea(eax + 0x20 * v_k), 12); memcpy(g_snap_b6 + v_k * 24 + 12, (void *)xb_ea(eax + 0x20 * v_k + 0x10), 8); memcpy(g_snap_b6 + v_k * 24 + 20, (void *)xb_ea(eax + 0x20 * v_k + 0x18), 4); }
      P_U32((esp + 0x4Cu), 0) = v_s4c; P_U32((esp + 0x44u), 0) = v_sp;
      g_n6_n = v_n; g_n6_eax = eax; }
    /* F5560: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F5564: cvtsi2ss xmm2, dword ptr [esp + 0x4c] */
    xm2.f[0] = (float)(int32_t)P_U32((esp + 0x4Cu), 0);
    /* F556A: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* F556E: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* F5572: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* F5577: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* F557B: mov edi, dword ptr [esp + 0x88] */
    edi = P_U32((esp + 0x88u), 0);
    /* F5582: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5586: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F558A: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F558D: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5591: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5596: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F559A: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F559E: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F55A1: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F55A6: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F55AA: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F55AE: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F55B1: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* F55B9: mov esi, dword ptr [esp + 0xa0] */
    esi = P_U32((esp + 0xA0u), 0);
    /* F55C0: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F55C4: mov esi, dword ptr [esp + 0xa4] */
    esi = P_U32((esp + 0xA4u), 0);
    /* F55CB: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F55D1: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F55D5: mov esi, dword ptr [esp + 0xa8] */
    esi = P_U32((esp + 0xA8u), 0);
    /* F55DC: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F55E0: mov esi, dword ptr [esp + 0xac] */
    esi = P_U32((esp + 0xACu), 0);
    /* F55E7: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F55EB: mov esi, dword ptr [esp + 0x9c] */
    esi = P_U32((esp + 0x9Cu), 0);
    /* F55F2: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F55F6: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F55FC: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F5601: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5607: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F560C: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F560E: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F5612: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* F5616: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* F561B: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* F561E: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F561F: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5622: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5625: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5628: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* F562D: mov esi, dword ptr [esp + 0x90] */
    esi = P_U32((esp + 0x90u), 0);
    /* F5634: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* F5638: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F563C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F5640: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F5643: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5647: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F564C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5650: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5654: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5657: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F565C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5660: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5664: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5667: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F566F: mov esi, dword ptr [esp + 0xb0] */
    esi = P_U32((esp + 0xB0u), 0);
    /* F5676: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* F567A: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F567E: mov esi, dword ptr [esp + 0xb4] */
    esi = P_U32((esp + 0xB4u), 0);
    /* F5685: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F568B: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F568F: mov esi, dword ptr [esp + 0xb8] */
    esi = P_U32((esp + 0xB8u), 0);
    /* F5696: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F569A: mov esi, dword ptr [esp + 0xbc] */
    esi = P_U32((esp + 0xBCu), 0);
    /* F56A1: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F56A5: mov esi, dword ptr [esp + 0x9c] */
    esi = P_U32((esp + 0x9Cu), 0);
    /* F56AC: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F56B0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F56B6: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F56BB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F56C1: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F56C6: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F56C8: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* F56CC: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* F56D0: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* F56D5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F56D6: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F56D9: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F56DC: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F56DF: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F56E0: add edi, 0x410 */
    edi = lf_add(&fl, edi, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F56E6: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F56E9: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* F56ED: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* F56F1: jg 0xf5560 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_F5560; }
    { uint32_t v_k, v_mal = 0; for (v_k = 0; v_k < g_n6_n; v_k++) { uint8_t t[24]; memcpy(t, (void *)xb_ea(g_n6_eax + 0x20 * v_k), 12); memcpy(t + 12, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x10), 8); memcpy(t + 20, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x18), 4); if (memcmp(t, g_snap_b6 + v_k * 24, 24)) v_mal++; }
      g_nvez_b6++; if (v_mal) g_nmalt_b6++; if ((g_nvez_b6 % 200) == 0) boot_log("GRIDVERIF b6: %u bucles, %u con diferencias", g_nvez_b6, g_nmalt_b6); }
#else
    g_tira6(esp, 0x44u, &ebx, &eax, &ecx, &edx, xm3.f[0], xm4.f[0], xb_u2f(U32(0x003B1FF4u, 0)));
#endif
    /* F56F7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F56F9: jle 0xf5724 */
    if (CC_LE(fl)) goto L_F5724;
    /* F56FB: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F5700: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F5705: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F570A: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F570F: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F5711: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F5716: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5717: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5718: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F571A: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F571F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5722: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F5724: ;
    /* F5724: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* F5728: mov eax, dword ptr [esp + 0x8c] */
    eax = P_U32((esp + 0x8Cu), 0);
    /* F572F: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5732: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F5734: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* F5738: jg 0xf5506 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_F5506; }
    /* F573E: jmp 0xf5c62 */
    goto L_F5C62;
L_F5743: ;
    /* F5743: mov eax, dword ptr [0x464980] */
    eax = U32(0x00464980u, 0);
    /* F5748: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* F574D: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* F5751: mov eax, ecx */
    eax = ecx;
    /* F5753: mov dword ptr [esp + 0x88], ecx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(ecx);
    /* F575A: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* F5761: mov ecx, edx */
    ecx = edx;
    /* F5763: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* F576A: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* F576E: add ecx, 0x4e8 */
    ecx = lf_add(&fl, ecx, 0x4E8u, 0xFFFFFFFFu, 0x80000000u);
    /* F5774: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F5777: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* F577B: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F577F: mov eax, 0x10 */
    eax = 0x10u;
    /* F5784: mov dword ptr [esp + 0x7c], ecx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(ecx);
    /* F5788: jmp 0xf5790 */
    goto L_F5790;
L_F5790: ;
    /* F5790: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F5796: mov edi, dword ptr [esp + 0x7c] */
    edi = P_U32((esp + 0x7Cu), 0);
    /* F579A: movss xmm0, dword ptr [0x3b1ff4] */
    xm0.u[0] = U32(0x003B1FF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F57A2: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* F57A5: cvtsi2ss xmm3, ecx */
    xm3.f[0] = (float)(int32_t)ecx;
    /* F57A9: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* F57B0: mov edx, ebx */
    edx = ebx;
    /* F57B2: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F57B5: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* F57B9: lea ecx, [ebx + 0xc92] */
    ecx = (ebx + 0xC92u);
    /* F57BF: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* F57C2: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F57C5: lea edx, [eax + 0x19248] */
    edx = (eax + 0x19248u);
    /* F57CB: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F57CD: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F57D2: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F57D4: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* F57D8: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* F57DC: mov dword ptr [esp + 0x4c], 8 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x8u);
    /* F57E4: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* F57E8: jmp 0xf57f0 */
    goto L_F57F0;
L_F57F0: ;
    /* GRID_b6: bucle interior sustituido por g_tira6 (nativo/grid_nativo6.h) */
#ifdef B3_VERIF_GRID
    { uint32_t v_eb = ebx, v_ea = eax, v_ec = ecx, v_ed = edx, v_s4c = P_U32((esp + 0x4Cu), 0), v_sp = P_U32((esp + 0x44u), 0), v_k, v_n;
      g_tira6(esp, 0x44u, &v_eb, &v_ea, &v_ec, &v_ed, xm3.f[0], xm4.f[0], xb_u2f(U32(0x003B1AE8u, 0)));
      v_n = v_eb - ebx; if (v_n > 42) v_n = 42;
      for (v_k = 0; v_k < v_n; v_k++) { memcpy(g_snap_b6 + v_k * 24, (void *)xb_ea(eax + 0x20 * v_k), 12); memcpy(g_snap_b6 + v_k * 24 + 12, (void *)xb_ea(eax + 0x20 * v_k + 0x10), 8); memcpy(g_snap_b6 + v_k * 24 + 20, (void *)xb_ea(eax + 0x20 * v_k + 0x18), 4); }
      P_U32((esp + 0x4Cu), 0) = v_s4c; P_U32((esp + 0x44u), 0) = v_sp;
      g_n6_n = v_n; g_n6_eax = eax; }
    /* F57F0: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F57F4: cvtsi2ss xmm2, dword ptr [esp + 0x4c] */
    xm2.f[0] = (float)(int32_t)P_U32((esp + 0x4Cu), 0);
    /* F57FA: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* F57FE: mulss xmm2, dword ptr [0x3b1ae8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AE8u, 0);
    /* F5806: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* F580B: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* F580F: mov edi, dword ptr [esp + 0x88] */
    edi = P_U32((esp + 0x88u), 0);
    /* F5816: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F581A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F581E: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F5821: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5825: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F582A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F582E: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5832: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5835: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F583A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F583E: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5842: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5845: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* F584D: mov esi, dword ptr [esp + 0xa0] */
    esi = P_U32((esp + 0xA0u), 0);
    /* F5854: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F5858: mov esi, dword ptr [esp + 0xa4] */
    esi = P_U32((esp + 0xA4u), 0);
    /* F585F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5865: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F5869: mov esi, dword ptr [esp + 0xa8] */
    esi = P_U32((esp + 0xA8u), 0);
    /* F5870: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F5874: mov esi, dword ptr [esp + 0xac] */
    esi = P_U32((esp + 0xACu), 0);
    /* F587B: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F587F: mov esi, dword ptr [esp + 0x9c] */
    esi = P_U32((esp + 0x9Cu), 0);
    /* F5886: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F588A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5890: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F5895: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F589B: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F58A0: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F58A2: mov esi, dword ptr [esp + 0x44] */
    esi = P_U32((esp + 0x44u), 0);
    /* F58A6: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* F58AA: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* F58AF: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* F58B2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F58B3: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F58B6: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F58B9: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F58BC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* F58C1: mov esi, dword ptr [esp + 0x90] */
    esi = P_U32((esp + 0x90u), 0);
    /* F58C8: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* F58CC: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F58D0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F58D4: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F58D7: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F58DB: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F58E0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F58E4: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F58E8: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F58EB: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F58F0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F58F4: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F58F8: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F58FB: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F5903: mov esi, dword ptr [esp + 0xb0] */
    esi = P_U32((esp + 0xB0u), 0);
    /* F590A: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* F590E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F5912: mov esi, dword ptr [esp + 0xb4] */
    esi = P_U32((esp + 0xB4u), 0);
    /* F5919: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F591F: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F5923: mov esi, dword ptr [esp + 0xb8] */
    esi = P_U32((esp + 0xB8u), 0);
    /* F592A: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F592E: mov esi, dword ptr [esp + 0xbc] */
    esi = P_U32((esp + 0xBCu), 0);
    /* F5935: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F5939: mov esi, dword ptr [esp + 0x9c] */
    esi = P_U32((esp + 0x9Cu), 0);
    /* F5940: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F5944: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F594A: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F594F: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5955: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F595A: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F595C: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* F5960: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* F5964: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* F5969: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F596A: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F596D: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5970: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5973: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F5974: add edi, 0x410 */
    edi = lf_add(&fl, edi, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F597A: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F597D: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* F5981: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* F5985: jg 0xf57f0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_F57F0; }
    { uint32_t v_k, v_mal = 0; for (v_k = 0; v_k < g_n6_n; v_k++) { uint8_t t[24]; memcpy(t, (void *)xb_ea(g_n6_eax + 0x20 * v_k), 12); memcpy(t + 12, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x10), 8); memcpy(t + 20, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x18), 4); if (memcmp(t, g_snap_b6 + v_k * 24, 24)) v_mal++; }
      g_nvez_b6++; if (v_mal) g_nmalt_b6++; if ((g_nvez_b6 % 200) == 0) boot_log("GRIDVERIF b6: %u bucles, %u con diferencias", g_nvez_b6, g_nmalt_b6); }
#else
    g_tira6(esp, 0x44u, &ebx, &eax, &ecx, &edx, xm3.f[0], xm4.f[0], xb_u2f(U32(0x003B1AE8u, 0)));
#endif
    /* F598B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F598D: jle 0xf59b8 */
    if (CC_LE(fl)) goto L_F59B8;
    /* F598F: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F5994: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F5999: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F599E: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F59A3: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F59A5: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F59AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F59AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F59AC: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F59AE: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F59B3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F59B6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F59B8: ;
    /* F59B8: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* F59BC: mov eax, dword ptr [esp + 0x8c] */
    eax = P_U32((esp + 0x8Cu), 0);
    /* F59C3: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F59C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F59C8: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* F59CC: jg 0xf5790 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_F5790; }
    /* F59D2: jmp 0xf5c62 */
    goto L_F5C62;
L_F59D7: ;
    /* F59D7: mov eax, dword ptr [0x464974] */
    eax = U32(0x00464974u, 0);
    /* F59DC: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* F59E1: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* F59E5: mov eax, ecx */
    eax = ecx;
    /* F59E7: mov dword ptr [esp + 0x88], ecx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(ecx);
    /* F59EE: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* F59F5: mov ecx, edx */
    ecx = edx;
    /* F59F7: mov dword ptr [esp + 0x90], ecx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(ecx);
    /* F59FE: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* F5A02: add ecx, 0x3f8 */
    ecx = lf_add(&fl, ecx, 0x3F8u, 0xFFFFFFFFu, 0x80000000u);
    /* F5A08: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F5A0B: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* F5A0F: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F5A13: mov eax, 0x10 */
    eax = 0x10u;
    /* F5A18: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* F5A1C: lea esp, [esp] */
    esp = (esp);
L_F5A20: ;
    /* F5A20: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F5A26: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* F5A2A: movss xmm0, dword ptr [0x3b1ff4] */
    xm0.u[0] = U32(0x003B1FF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5A32: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* F5A35: cvtsi2ss xmm3, ecx */
    xm3.f[0] = (float)(int32_t)ecx;
    /* F5A39: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* F5A40: mov edx, ebx */
    edx = ebx;
    /* F5A42: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F5A45: cvtsi2ss xmm4, eax */
    xm4.f[0] = (float)(int32_t)eax;
    /* F5A49: lea ecx, [ebx + 0xc92] */
    ecx = (ebx + 0xC92u);
    /* F5A4F: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* F5A52: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* F5A55: lea edx, [eax + 0x19248] */
    edx = (eax + 0x19248u);
    /* F5A5B: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F5A5D: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F5A62: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* F5A64: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* F5A68: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* F5A6C: mov dword ptr [esp + 0x4c], 8 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x8u);
    /* F5A74: mov dword ptr [esp + 0x7c], edi */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edi);
    /* F5A78: jmp 0xf5a80 */
    goto L_F5A80;
L_F5A80: ;
    /* GRID_b6: bucle interior sustituido por g_tira6 (nativo/grid_nativo6.h) */
#ifdef B3_VERIF_GRID
    { uint32_t v_eb = ebx, v_ea = eax, v_ec = ecx, v_ed = edx, v_s4c = P_U32((esp + 0x4Cu), 0), v_sp = P_U32((esp + 0x7Cu), 0), v_k, v_n;
      g_tira6(esp, 0x7Cu, &v_eb, &v_ea, &v_ec, &v_ed, xm3.f[0], xm4.f[0], xb_u2f(U32(0x003B1AE8u, 0)));
      v_n = v_eb - ebx; if (v_n > 42) v_n = 42;
      for (v_k = 0; v_k < v_n; v_k++) { memcpy(g_snap_b6 + v_k * 24, (void *)xb_ea(eax + 0x20 * v_k), 12); memcpy(g_snap_b6 + v_k * 24 + 12, (void *)xb_ea(eax + 0x20 * v_k + 0x10), 8); memcpy(g_snap_b6 + v_k * 24 + 20, (void *)xb_ea(eax + 0x20 * v_k + 0x18), 4); }
      P_U32((esp + 0x4Cu), 0) = v_s4c; P_U32((esp + 0x7Cu), 0) = v_sp;
      g_n6_n = v_n; g_n6_eax = eax; }
    /* F5A80: mov esi, dword ptr [esp + 0x7c] */
    esi = P_U32((esp + 0x7Cu), 0);
    /* F5A84: cvtsi2ss xmm2, dword ptr [esp + 0x4c] */
    xm2.f[0] = (float)(int32_t)P_U32((esp + 0x4Cu), 0);
    /* F5A8A: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* F5A8E: mulss xmm2, dword ptr [0x3b1ae8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AE8u, 0);
    /* F5A96: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* F5A9B: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* F5A9F: mov edi, dword ptr [esp + 0x88] */
    edi = P_U32((esp + 0x88u), 0);
    /* F5AA6: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5AAA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F5AAE: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F5AB1: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5AB5: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5ABA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5ABE: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5AC2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5AC5: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5ACA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5ACE: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5AD2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5AD5: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* F5ADD: mov esi, dword ptr [esp + 0xa0] */
    esi = P_U32((esp + 0xA0u), 0);
    /* F5AE4: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F5AE8: mov esi, dword ptr [esp + 0xa4] */
    esi = P_U32((esp + 0xA4u), 0);
    /* F5AEF: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5AF5: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F5AF9: mov esi, dword ptr [esp + 0xa8] */
    esi = P_U32((esp + 0xA8u), 0);
    /* F5B00: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F5B04: mov esi, dword ptr [esp + 0xac] */
    esi = P_U32((esp + 0xACu), 0);
    /* F5B0B: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F5B0F: mov esi, dword ptr [esp + 0x9c] */
    esi = P_U32((esp + 0x9Cu), 0);
    /* F5B16: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F5B1A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5B20: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F5B25: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5B2B: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F5B30: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F5B32: mov esi, dword ptr [esp + 0x7c] */
    esi = P_U32((esp + 0x7Cu), 0);
    /* F5B36: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* F5B3A: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* F5B3F: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* F5B42: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F5B43: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5B46: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5B49: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5B4C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* F5B51: mov esi, dword ptr [esp + 0x90] */
    esi = P_U32((esp + 0x90u), 0);
    /* F5B58: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* F5B5C: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5B60: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F5B64: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* F5B67: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* F5B6B: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5B70: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5B74: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5B78: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5B7B: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5B80: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F5B84: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* F5B88: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F5B8B: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* F5B93: mov esi, dword ptr [esp + 0xb0] */
    esi = P_U32((esp + 0xB0u), 0);
    /* F5B9A: mov edi, dword ptr [esp + 0x7c] */
    edi = P_U32((esp + 0x7Cu), 0);
    /* F5B9E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* F5BA2: mov esi, dword ptr [esp + 0xb4] */
    esi = P_U32((esp + 0xB4u), 0);
    /* F5BA9: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5BAF: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* F5BB3: mov esi, dword ptr [esp + 0xb8] */
    esi = P_U32((esp + 0xB8u), 0);
    /* F5BBA: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* F5BBE: mov esi, dword ptr [esp + 0xbc] */
    esi = P_U32((esp + 0xBCu), 0);
    /* F5BC5: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* F5BC9: mov esi, dword ptr [esp + 0x9c] */
    esi = P_U32((esp + 0x9Cu), 0);
    /* F5BD0: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* F5BD4: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5BDA: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* F5BDF: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5BE5: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F5BEA: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* F5BEC: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* F5BF0: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* F5BF4: movss dword ptr [ecx + 4], xmm2 */
    U32((ecx + 0x4u), 0) = xm2.u[0];
    /* F5BF9: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F5BFA: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5BFD: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5C00: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F5C03: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F5C04: add edi, 0x410 */
    edi = lf_add(&fl, edi, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* F5C0A: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F5C0D: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* F5C11: mov dword ptr [esp + 0x7c], edi */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edi);
    /* F5C15: jg 0xf5a80 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_F5A80; }
    { uint32_t v_k, v_mal = 0; for (v_k = 0; v_k < g_n6_n; v_k++) { uint8_t t[24]; memcpy(t, (void *)xb_ea(g_n6_eax + 0x20 * v_k), 12); memcpy(t + 12, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x10), 8); memcpy(t + 20, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x18), 4); if (memcmp(t, g_snap_b6 + v_k * 24, 24)) v_mal++; }
      g_nvez_b6++; if (v_mal) g_nmalt_b6++; if ((g_nvez_b6 % 200) == 0) boot_log("GRIDVERIF b6: %u bucles, %u con diferencias", g_nvez_b6, g_nmalt_b6); }
#else
    g_tira6(esp, 0x7Cu, &ebx, &eax, &ecx, &edx, xm3.f[0], xm4.f[0], xb_u2f(U32(0x003B1AE8u, 0)));
#endif
    /* F5C1B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F5C1D: jle 0xf5c48 */
    if (CC_LE(fl)) goto L_F5C48;
    /* F5C1F: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F5C24: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F5C29: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F5C2E: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* F5C33: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F5C35: add eax, 0x19230 */
    eax = lf_add(&fl, eax, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F5C3A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5C3B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5C3C: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F5C3E: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F5C43: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5C46: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F5C48: ;
    /* F5C48: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* F5C4C: mov eax, dword ptr [esp + 0x8c] */
    eax = P_U32((esp + 0x8Cu), 0);
    /* F5C53: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5C56: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F5C58: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* F5C5C: jg 0xf5a20 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_F5A20; }
L_F5C62: ;
    /* F5C62: mov eax, dword ptr [0x75e18c] */
    eax = U32(0x0075E18Cu, 0);
    /* F5C67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F5C69: mov byte ptr [0x4a20eb], 0 */
    U8(0x004A20EBu, 0) = (uint8_t)(0x0u);
    /* F5C70: jne 0xf5c92 */
    if (CC_NE(fl)) goto L_F5C92;
    /* F5C72: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* F5C77: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* F5C82: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F5C83: mov dword ptr [0x75e18c], 1 */
    U32(0x0075E18Cu, 0) = (uint32_t)(0x1u);
    /* F5C8D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_F5C92: ;
    /* F5C92: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* F5C95: mov dword ptr [0x75daac], 0 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x0u);
L_F5C9F: ;
    /* F5C9F: cmp byte ptr [eax + 0x15], 0x7f */
    (void)lf_sub(&fl, U8((eax + 0x15u), 0), 0x7Fu, 0xFFu, 0x80u);
    /* F5CA3: jae 0xf5cca */
    if (CC_AE(fl)) goto L_F5CCA;
    /* F5CA5: mov eax, dword ptr [esp + 0x148] */
    eax = P_U32((esp + 0x148u), 0);
    /* F5CAC: mov ecx, 0x41 */
    ecx = 0x41u;
    /* F5CB1: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F5CB3: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* F5CB7: mulss xmm0, dword ptr [0x3b2268] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2268u, 0);
    /* F5CBF: addss xmm0, dword ptr [esp + 0xdc] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xDCu), 0);
    /* F5CC8: jmp 0xf5cd2 */
    goto L_F5CD2;
L_F5CCA: ;
    /* F5CCA: movss xmm0, dword ptr [0x3b1fdc] */
    xm0.u[0] = U32(0x003B1FDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_F5CD2: ;
    /* F5CD2: mov eax, dword ptr [esp + 0x2ac] */
    eax = P_U32((esp + 0x2ACu), 0);
    /* F5CD9: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* F5CDF: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* F5CE3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5CE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5CE5: lea edi, [esp + 0x118] */
    edi = (esp + 0x118u);
    /* F5CEC: call 0xf6150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F6150)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* F5CF1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F5CF4: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* F5CF9: call 0x1c6ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6EF0)();
    /* F5CFE: mov al, byte ptr [0x4a1f58] */
    SET_LO8(eax, U8(0x004A1F58u, 0));
    /* F5D03: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F5D05: je 0xf5da4 */
    if (CC_E(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_000F5DA4)(ebp);      /* EAXT: fn_000F5DA4 no escribe EAX en x86 (17-nov) */
    esp -= 4;
    goto Lret;
    }
    /* F5D0B: mov ebx, dword ptr [0x4a1f5c] */
    ebx = U32(0x004A1F5Cu, 0);
    /* F5D11: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F5D13: jbe 0xf5d6a */
    if (CC_BE(fl)) goto L_F5D6A;
    /* F5D15: test byte ptr [0x35da48], 0x10 */
    (void)lf_logic(&fl, U8(0x0035DA48u, 0) & 0x10u, 0xFFu, 0x80u);
    /* F5D1C: jne 0xf5d2f */
    if (CC_NE(fl)) goto L_F5D2F;
    /* F5D1E: mov ecx, 8 */
    ecx = 0x8u;
    /* F5D23: mov esi, 0x4a1ea0 */
    esi = 0x4A1EA0u;
    /* F5D28: mov edi, 0x360d78 */
    edi = 0x360D78u;
    /* F5D2D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_F5D2F: ;
    /* F5D2F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* F5D31: mov edx, 0x4a1ea0 */
    edx = 0x4A1EA0u;
    /* F5D36: mov ecx, 0xbe */
    ecx = 0xBEu;
    /* F5D3B: call 0x34fd40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034FD40)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* F5D40: mov eax, dword ptr [0x4a1e90] */
    eax = U32(0x004A1E90u, 0);
    /* F5D45: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* F5D47: push 0x753328 */
    esp -= 4;
    P_U32(esp, 0) = 0x753328u;
    /* F5D4C: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* F5D4F: mov edx, dword ptr [ecx*4 + 0x3a7fe8] */
    edx = U32((ecx * 4 + 0x3A7FE8u), 0);
    /* F5D56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5D57: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5D58: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F5D5D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5D60: mov dword ptr [0x4a1f5c], 0 */
    U32(0x004A1F5Cu, 0) = (uint32_t)(0x0u);
L_F5D6A: ;
    /* F5D6A: mov eax, dword ptr [0x75e17c] */
    eax = U32(0x0075E17Cu, 0);
    /* F5D6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F5D71: jne 0xf5d93 */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_000F5D93)(ebp);      /* EAXT: fn_000F5D93 no escribe EAX en x86 (17-nov) */
    esp -= 4;
    goto Lret;
    }
    /* F5D73: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* F5D78: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* F5D83: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F5D84: mov dword ptr [0x75e17c], 1 */
    U32(0x0075E17Cu, 0) = (uint32_t)(0x1u);
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
