/* 0x000F3270 — elevado automáticamente de 379 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011900(void);
extern void fn_000F3400(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);

uint32_t fn_000F3270(uint32_t eax)
{
    XB_COV(2906);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_F3270: ;
    /* F3270: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F3271: mov ebp, esp */
    ebp = esp;
    /* F3273: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F3276: sub esp, 0xe4 */
    esp = lf_sub(&fl, esp, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* F327C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F327D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F327E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F327F: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* F3287: mov esi, eax */
    esi = eax;
    /* F3289: lea esp, [esp] */
    esp = (esp);
L_F3290: ;
    /* F3290: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* F3294: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F3296: add eax, -0x10 */
    eax = lf_add(&fl, eax, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F3299: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* F329D: mulss xmm1, dword ptr [0x3b1ff4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1FF4u, 0);
    /* F32A5: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F32AB: jmp 0xf32c0 */
    goto L_F32C0;
L_F32AD: ;
    /* F32AD: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F32B3: jmp 0xf32c0 */
    goto L_F32C0;
L_F32C0: ;
    /* F32C0: movss xmm2, dword ptr [0x3995ec] */
    xm2.u[0] = U32(0x003995ECu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F32C8: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* F32CB: lea ecx, [ebx - 0x20] */
    ecx = (ebx + 0xFFFFFFE0u);
    /* F32CE: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* F32D2: mulss xmm0, dword ptr [0x3b1ff0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FF0u, 0);
    /* F32DA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F32E0: ja 0xf32ef */
    if (CC_A(fl)) goto L_F32EF;
    /* F32E2: movss xmm2, dword ptr [0x3b1e4c] */
    xm2.u[0] = U32(0x003B1E4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F32EA: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* F32ED: jbe 0xf32f2 */
    if (CC_BE(fl)) goto L_F32F2;
L_F32EF: ;
    /* F32EF: movaps xmm1, xmm2 */
    xm1 = xm2;
L_F32F2: ;
    /* F32F2: mulss xmm1, dword ptr [0x3b1e48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1E48u, 0);
    /* F32FA: movaps xmm2, xmmword ptr [0x4092f0] */
    lf_load_ps(&xm2, 0x004092F0u);
    /* F3301: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* F3307: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* F330B: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F330F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* F3313: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* F3316: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F3319: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* F3321: mulss xmm0, dword ptr [0x3b1fec] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FECu, 0);
    /* F3329: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* F332F: movaps xmm1, xmmword ptr [0x4092e0] */
    lf_load_ps(&xm1, 0x004092E0u);
    /* F3336: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* F333A: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F333E: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* F3342: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* F3346: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* F3349: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* F334C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F334D: mov eax, 0x4092f0 */
    eax = 0x4092F0u;
    /* F3352: movaps xmmword ptr [esi + 0x10c20], xmm1 */
    lf_store_ps((esi + 0x10C20u), &xm1);
    /* F3359: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* F335E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F3361: movss xmm1, dword ptr [0x3b1c10] */
    xm1.u[0] = U32(0x003B1C10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3369: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps_p((esp + 0x24u), &xm0);
    /* F336E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* F3372: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* F3377: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* F337B: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* F3380: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* F3384: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* F3389: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F338F: lea edx, [esp + 0xb4] */
    edx = (esp + 0xB4u);
    /* F3396: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* F339A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F339B: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* F339F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F33A3: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* F33A8: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* F33AC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* F33B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F33B3: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* F33B6: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F33BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F33BD: lea edi, [esp + 0x64] */
    edi = (esp + 0x64u);
    /* F33C1: call 0xf3400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000F3400)(edi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* F33C6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F33C9: movaps xmmword ptr [esi + 0x8610], xmm0 */
    lf_store_ps((esi + 0x8610u), &xm0);
    /* F33D0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F33D1: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F33D4: cmp ebx, 0x41 */
    (void)lf_sub(&fl, ebx, 0x41u, 0xFFFFFFFFu, 0x80000000u);
    /* F33D7: jl 0xf32ad */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F32AD; }
    /* F33DD: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* F33E1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F33E2: cmp eax, 0x21 */
    (void)lf_sub(&fl, eax, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* F33E5: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* F33E9: jl 0xf3290 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F3290; }
    /* F33EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F33F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F33F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F33F2: mov esp, ebp */
    esp = ebp;
    /* F33F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F33F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
