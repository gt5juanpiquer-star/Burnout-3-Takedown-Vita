/* 0x0015E3A0 — elevado automáticamente de 1257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `[mode+0x24]` | yaw-tracking gate (`FUN_0015E060` @ `0x0015E072` sets it to 1) | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00013D60(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015E3A0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3353);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1008), esp;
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
    esp = lf_base + 1008 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15E3A0: ;
    /* 15E3A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E3A1: mov ebp, esp */
    ebp = esp;
    /* 15E3A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E3A6: sub esp, 0x188 */
    esp = lf_sub(&fl, esp, 0x188u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E3AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E3AD: mov esi, ecx */
    esi = ecx;
    /* 15E3AF: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 15E3B2: mov byte ptr [esi + 0x24], 1 */
    U8((esi + 0x24u), 0) = (uint8_t)(0x1u);
    /* 15E3B6: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15E3B9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E3BC: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 15E3C2: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* 15E3C8: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 15E3CB: movaps xmmword ptr [esp + 0x9c], xmm1 */
    lf_store_ps_p((esp + 0x9Cu), &xm1);
    /* 15E3D3: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15E3D7: movaps xmmword ptr [esp + 0xac], xmm0 */
    lf_store_ps_p((esp + 0xACu), &xm0);
    /* 15E3DF: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 15E3E3: movaps xmmword ptr [esp + 0xbc], xmm2 */
    lf_store_ps_p((esp + 0xBCu), &xm2);
    /* 15E3EB: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15E3EF: mov al, byte ptr [esi + 0x26] */
    SET_LO8(eax, U8((esi + 0x26u), 0));
    /* 15E3F2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15E3F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E3F5: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps_p((esp + 0xD0u), &xm0);
    /* 15E3FD: je 0x15e441 */
    if (CC_E(fl)) goto L_15E441;
    /* 15E3FF: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15E407: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 15E40D: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 15E411: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E415: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15E419: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 15E41C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15E420: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 15E426: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E42A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15E42E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15E431: movaps xmmword ptr [esp + 0xc0], xmm2 */
    lf_store_ps_p((esp + 0xC0u), &xm2);
    /* 15E439: movaps xmmword ptr [esp + 0xa0], xmm1 */
    lf_store_ps_p((esp + 0xA0u), &xm1);
L_15E441: ;
    /* 15E441: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 15E444: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E447: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E448: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 15E44F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E450: lea eax, [esp + 0x148] */
    eax = (esp + 0x148u);
    /* 15E457: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E45C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15E45F: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15E462: movaps xmmword ptr [esp + 0x148], xmm0 */
    lf_store_ps_p((esp + 0x148u), &xm0);
    /* 15E46A: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 15E471: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 15E476: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 15E47D: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 15E482: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 15E489: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps_p((esp + 0x48u), &xm0);
    /* 15E48E: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 15E495: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 15E49A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15E49D: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 15E4A2: movss xmm0, dword ptr [esp + 0xcc] */
    xm0.u[0] = P_U32((esp + 0xCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E4AB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15E4AE: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15E4B4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15E4B8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E4C0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15E4C4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E4C7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15E4CD: sqrtss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x10u), 0));
    /* 15E4D3: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15E4D9: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E4DF: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15E4E5: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 15E4E9: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15E4ED: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15E4EF: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15E4F3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15E4F6: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15E4FC: mulss xmm1, dword ptr [0x396138] */
    xm1.f[0] = xm1.f[0] * F32(0x00396138u, 0);
    /* 15E504: lea ecx, [esp + 0x100] */
    ecx = (esp + 0x100u);
    /* 15E50B: movss dword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0];
    /* 15E510: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E511: mov eax, 0x414ea0 */
    eax = 0x414EA0u;
    /* 15E516: movss dword ptr [esi + 0x1c], xmm1 */
    U32((esi + 0x1Cu), 0) = xm1.u[0];
    /* 15E51B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15E51F: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15E524: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15E527: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 15E52C: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15E530: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 15E535: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15E539: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E53C: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 15E544: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15E548: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 15E54C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E54D: lea eax, [esp + 0x104] */
    eax = (esp + 0x104u);
    /* 15E554: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E555: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15E559: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps_p((esp + 0x98u), &xm0);
    /* 15E561: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15E566: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 15E56E: movss xmm1, dword ptr [esp + 0xc8] */
    xm1.u[0] = P_U32((esp + 0xC8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15E577: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15E57C: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 15E584: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15E589: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15E591: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15E596: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 15E59E: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15E5A3: movss xmm0, dword ptr [esp + 0xc0] */
    xm0.u[0] = P_U32((esp + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E5AC: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 15E5B5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15E5B8: movss dword ptr [esp + 0xe4], xmm0 */
    P_U32((esp + 0xE4u), 0) = xm0.u[0];
    /* 15E5C1: movss dword ptr [esp + 0xe8], xmm1 */
    P_U32((esp + 0xE8u), 0) = xm1.u[0];
    /* 15E5CA: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15E5D0: movss dword ptr [esp + 0xf4], xmm0 */
    P_U32((esp + 0xF4u), 0) = xm0.u[0];
    /* 15E5D9: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E5DF: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* 15E5E6: movss dword ptr [esp + 0xf0], xmm1 */
    P_U32((esp + 0xF0u), 0) = xm1.u[0];
    /* 15E5EF: movss dword ptr [esp + 0xf8], xmm0 */
    P_U32((esp + 0xF8u), 0) = xm0.u[0];
    /* 15E5F8: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15E5FD: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 15E604: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15E609: movaps xmm1, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm1, (esp + 0xF0u));
    /* 15E611: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 15E619: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15E621: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15E624: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15E627: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15E62B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15E62E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15E632: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15E636: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15E63E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15E642: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 15E646: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 15E64A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E650: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 15E656: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 15E65C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15E662: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E668: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 15E66E: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 15E674: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15E67A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E680: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15E683: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 15E687: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 15E68B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15E691: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15E697: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 15E69D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15E6A3: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E6A9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15E6AF: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15E6B3: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 15E6B7: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15E6B9: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15E6BD: movaps xmm2, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm2, (esp + 0x20u));
    /* 15E6C2: movaps xmm1, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm1, (esp + 0xC0u));
    /* 15E6CA: movss xmm0, dword ptr [0x39a61c] */
    xm0.u[0] = U32(0x0039A61Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E6D2: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 15E6D8: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* 15E6E0: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 15E6E3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15E6E6: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15E6EA: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 15E6ED: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 15E6F1: shufps xmm4, xmm2, 0x39 */
    lf_shufps(&xm4, &xm2, 0x39);
    /* 15E6F5: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 15E6F9: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 15E6FD: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 15E701: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 15E704: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 15E709: jbe 0x15e70f */
    if (CC_BE(fl)) goto L_15E70F;
    /* 15E70B: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
L_15E70F: ;
    /* 15E70F: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 15E712: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15E714: je 0x15e724 */
    if (CC_E(fl)) goto L_15E724;
    /* 15E716: movss xmm1, dword ptr [esi + 0x18] */
    xm1.u[0] = U32((esi + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15E71B: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15E71F: movss dword ptr [esi + 0x18], xmm1 */
    U32((esi + 0x18u), 0) = xm1.u[0];
L_15E724: ;
    /* 15E724: lea eax, [esp + 0x100] */
    eax = (esp + 0x100u);
    /* 15E72B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E72C: mov eax, 0x414eb0 */
    eax = 0x414EB0u;
    /* 15E731: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15E736: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15E739: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 15E73E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15E742: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E745: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 15E74A: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15E74E: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 15E752: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E753: lea edx, [esp + 0x104] */
    edx = (esp + 0x104u);
    /* 15E75A: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 15E762: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15E766: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E767: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15E76B: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps_p((esp + 0x98u), &xm0);
    /* 15E773: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15E778: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 15E780: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 15E783: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15E788: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 15E790: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15E795: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15E79D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15E7A2: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 15E7AA: addps xmm0, xmmword ptr [esp + 0x140] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x140u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 15E7B2: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15E7B7: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E7BC: lea ecx, [esp + 0x150] */
    ecx = (esp + 0x150u);
    /* 15E7C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E7C4: mov eax, 0x414ea0 */
    eax = 0x414EA0u;
    /* 15E7C9: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15E7CE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15E7D1: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 15E7D6: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15E7DA: movaps xmmword ptr [esp + 0x74], xmm0 */
    lf_store_ps_p((esp + 0x74u), &xm0);
    /* 15E7DF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15E7E3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E7E6: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 15E7EE: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15E7F2: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 15E7F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E7F7: lea eax, [esp + 0x104] */
    eax = (esp + 0x104u);
    /* 15E7FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E7FF: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 15E803: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps_p((esp + 0x98u), &xm0);
    /* 15E80B: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15E810: movaps xmm0, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm0, (esp + 0x100u));
    /* 15E818: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 15E81B: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15E820: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm0, (esp + 0x110u));
    /* 15E828: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15E82D: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15E835: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15E83A: movaps xmm0, xmmword ptr [esp + 0x130] */
    lf_load_ps_p(&xm0, (esp + 0x130u));
    /* 15E842: lea esi, [edi + 0x20] */
    esi = (edi + 0x20u);
    /* 15E845: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15E849: mov ecx, esi */
    ecx = esi;
    /* 15E84B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15E850: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15E855: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 15E85A: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15E85E: mov ecx, esi */
    ecx = esi;
    /* 15E860: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15E864: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15E869: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 15E86E: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15E872: movss xmm0, dword ptr [0x3f75e4] */
    xm0.u[0] = U32(0x003F75E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E87A: movss dword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0];
    /* 15E87F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15E880: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15E882: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15E883: mov esp, ebp */
    esp = ebp;
    /* 15E885: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15E886: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
