/* 0x000E2310 — elevado automáticamente de 665 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D6A00(void);
extern void fn_000DB070(void);
extern void fn_000DB2D0(void);
extern void fn_000DB8E0(void);
extern void fn_000DDC50(void);
extern void fn_000DDDC0(void);
extern void fn_000E0480(void);
extern void fn_000E0650(void);
extern void fn_000E0840(void);
extern void fn_000E16D0(void);
extern void fn_000E1EF0(void);
extern void fn_000E20A0(void);
extern void fn_00158B20(void);
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u)(float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E2310(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2777);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000E2310 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 25 || (nl % 3000) == 0) boot_log("FNLOG fn_000E2310 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E2310: ;
    /* E2310: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2311: mov ebp, esp */
    ebp = esp;
    /* E2313: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E2316: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2317: mov esi, eax */
    esi = eax;
    /* E2319: movsx eax, byte ptr [esi + 0x8e4] */
    eax = SX8(U8((esi + 0x8E4u), 0));
    /* E2320: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E2321: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E2324: ja 0xe25a2 */
    if (CC_A(fl)) goto L_E25A2;
    /* E232A: jmp dword ptr [eax*4 + 0xe25ac] */
    switch (eax) {
    case 0: goto L_E245A;
    case 1: goto L_E2504;
    case 2: goto L_E2551;
    case 3: goto L_E25A2;
    case 4: goto L_E2331;
    case 5: goto L_E23B9;
    default: goto Lret;
    }
L_E2331: ;
    /* E2331: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2339: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* E233E: movss xmm1, dword ptr [0x571a18] */
    xm1.u[0] = U32(0x00571A18u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2346: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E2349: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E234E: movss dword ptr [esi + 0x704], xmm0 */
    U32((esi + 0x704u), 0) = xm0.u[0];
    /* E2356: jbe 0xe2367 */
    if (CC_BE(fl)) goto L_E2367;
    /* E2358: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E235B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E235D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E235E: mov eax, esi */
    eax = esi;
    /* E2360: call 0xe16d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E16D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E2365: jmp 0xe2397 */
    goto L_E2397;
L_E2367: ;
    /* E2367: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2368: call 0xdb2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DB2D0)(P_U32(esp, 0));
    esp += 4;
    /* E236D: mov ecx, dword ptr [0x571a18] */
    ecx = U32(0x00571A18u, 0);
    /* E2373: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E2375: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2376: mov eax, esi */
    eax = esi;
    /* E2378: call 0xe16d0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_000E16D0)(eax, P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
    /* E237D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E2380: movss dword ptr [esi + 0x704], xmm0 */
    U32((esi + 0x704u), 0) = xm0.u[0];
    /* E2388: movss dword ptr [esi + 0x708], xmm0 */
    U32((esi + 0x708u), 0) = xm0.u[0];
    /* E2390: mov byte ptr [esi + 0x8e4], 3 */
    U8((esi + 0x8E4u), 0) = (uint8_t)(0x3u);
L_E2397: ;
    /* E2397: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E239A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E239B: call 0xe0840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E0840)(esi, P_U32(esp, 0));
    esp += 4;
    /* E23A0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E23A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E23A6: mov byte ptr [esi + 0x290], 1 */
    U8((esi + 0x290u), 0) = (uint8_t)(0x1u);
    /* E23AD: call 0xe20a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E20A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E23B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E23B3: mov esp, ebp */
    esp = ebp;
    /* E23B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E23B6: ret 4 */
    goto Lret;
L_E23B9: ;
    /* E23B9: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E23C1: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* E23C6: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* E23CD: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E23D2: movss dword ptr [esi + 0x704], xmm0 */
    U32((esi + 0x704u), 0) = xm0.u[0];
    /* E23DA: mov dword ptr [esi + 0x9b4], 0 */
    U32((esi + 0x9B4u), 0) = (uint32_t)(0x0u);
    /* E23E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E23E6: jbe 0xe23f5 */
    if (CC_BE(fl)) goto L_E23F5;
    /* E23E8: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E23EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E23EC: mov eax, esi */
    eax = esi;
    /* E23EE: call 0xe16d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E16D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E23F3: jmp 0xe2443 */
    goto L_E2443;
L_E23F5: ;
    /* E23F5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E23F7: mov eax, esi */
    eax = esi;
    /* E23F9: call 0xe16d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E16D0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E23FE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2406: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* E2409: call 0xd6a00 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_000D6A00)(eax, xm0.f[0]);
    /* E240E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E2411: mov eax, esi */
    eax = esi;
    /* E2413: movss dword ptr [esi + 0x704], xmm0 */
    U32((esi + 0x704u), 0) = xm0.u[0];
    /* E241B: movss dword ptr [esi + 0x708], xmm0 */
    U32((esi + 0x708u), 0) = xm0.u[0];
    /* E2423: mov byte ptr [esi + 0x8e4], 2 */
    U8((esi + 0x8E4u), 0) = (uint8_t)(0x2u);
    /* E242A: mov dword ptr [esi + 0x8dc], 0 */
    U32((esi + 0x8DCu), 0) = (uint32_t)(0x0u);
    /* E2434: mov dword ptr [esi + 0x8e0], 0 */
    U32((esi + 0x8E0u), 0) = (uint32_t)(0x0u);
    /* E243E: call 0xdddc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DDDC0)(eax);
L_E2443: ;
    /* E2443: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E2446: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2447: call 0xe0840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E0840)(esi, P_U32(esp, 0));
    esp += 4;
    /* E244C: mov byte ptr [esi + 0x290], 1 */
    U8((esi + 0x290u), 0) = (uint8_t)(0x1u);
    /* E2453: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E2454: mov esp, ebp */
    esp = ebp;
    /* E2456: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2457: ret 4 */
    goto Lret;
L_E245A: ;
    /* E245A: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E245F: addss xmm0, dword ptr [esi + 0x710] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x710u), 0);
    /* E2467: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E246F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E2472: movss dword ptr [esi + 0x710], xmm0 */
    U32((esi + 0x710u), 0) = xm0.u[0];
    /* E247A: jbe 0xe249b */
    if (CC_BE(fl)) goto L_E249B;
    /* E247C: mulss xmm0, dword ptr [0x571aec] */
    xm0.f[0] = xm0.f[0] * F32(0x00571AECu, 0);
    /* E2484: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* E2489: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E248C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E248D: mov eax, esi */
    eax = esi;
    /* E248F: call 0xe1ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E1EF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* E2494: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E2495: mov esp, ebp */
    esp = ebp;
    /* E2497: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2498: ret 4 */
    goto Lret;
L_E249B: ;
    /* E249B: mov eax, dword ptr [esi + 0x27c] */
    eax = U32((esi + 0x27Cu), 0);
    /* E24A1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E24A9: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* E24AF: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* E24B4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E24B7: mov dword ptr [esi + 0x278], eax */
    U32((esi + 0x278u), 0) = (uint32_t)(eax);
    /* E24BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E24BE: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* E24C1: movss dword ptr [esi + 0x710], xmm0 */
    U32((esi + 0x710u), 0) = xm0.u[0];
    /* E24C9: movss dword ptr [esi + 0x708], xmm0 */
    U32((esi + 0x708u), 0) = xm0.u[0];
    /* E24D1: mov byte ptr [esi + 0x8e4], 2 */
    U8((esi + 0x8E4u), 0) = (uint8_t)(0x2u);
    /* E24D8: mov byte ptr [esi + 0x290], 1 */
    U8((esi + 0x290u), 0) = (uint8_t)(0x1u);
    /* E24DF: call 0x158b20 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B20)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B20 no escribe EAX en x86 (17-nov) */
    /* E24E4: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* E24E6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* E24E9: mov dword ptr [esi + 0x28], edx */
    U32((esi + 0x28u), 0) = (uint32_t)(edx);
    /* E24EC: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* E24EF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E24F2: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* E24F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E24F6: mov eax, esi */
    eax = esi;
    /* E24F8: call 0xe1ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E1EF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* E24FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E24FE: mov esp, ebp */
    esp = ebp;
    /* E2500: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E2501: ret 4 */
    goto Lret;
L_E2504: ;
    /* E2504: movss xmm1, dword ptr [esi + 0x704] */
    xm1.u[0] = U32((esi + 0x704u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E250C: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2511: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E2515: movss dword ptr [esi + 0x704], xmm1 */
    U32((esi + 0x704u), 0) = xm1.u[0];
    /* E251D: movss xmm1, dword ptr [esi + 0x9b0] */
    xm1.u[0] = U32((esi + 0x9B0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2525: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E2529: movss dword ptr [esi + 0x9b0], xmm1 */
    U32((esi + 0x9B0u), 0) = xm1.u[0];
    /* E2531: call 0xdb070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DB070)(esi);
    /* E2536: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E253B: call 0xe0480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_000E0480)(esi, xm0.f[0]);
    /* E2540: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E2543: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2544: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2545: call 0xe20a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E20A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E254A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E254B: mov esp, ebp */
    esp = ebp;
    /* E254D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E254E: ret 4 */
    goto Lret;
L_E2551: ;
    /* E2551: movss xmm1, dword ptr [esi + 0x704] */
    xm1.u[0] = U32((esi + 0x704u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2559: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E255E: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E2562: movss dword ptr [esi + 0x704], xmm1 */
    U32((esi + 0x704u), 0) = xm1.u[0];
    /* E256A: movss xmm1, dword ptr [0x4a2124] */
    xm1.u[0] = U32(0x004A2124u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2572: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* E2576: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2577: movss dword ptr [0x4a2124], xmm1 */
    U32(0x004A2124u, 0) = xm1.u[0];
    /* E257F: call 0xdb8e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DB8E0)(P_U32(esp, 0));
    esp += 4;
    /* E2584: mov al, byte ptr [esi + 0x8e6] */
    SET_LO8(eax, U8((esi + 0x8E6u), 0));
    /* E258A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E258C: jne 0xe2599 */
    if (CC_NE(fl)) goto L_E2599;
    /* E258E: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2593: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2594: call 0xe0650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u)fn_000E0650)(xm0.f[0], P_U32(esp, 0));
    esp += 4;
L_E2599: ;
    /* E2599: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E259C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E259D: call 0xddc50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000DDC50)(esi, P_U32(esp, 0));
    esp += 4;
L_E25A2: ;
    /* E25A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E25A3: mov esp, ebp */
    esp = ebp;
    /* E25A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E25A6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
