/* 0x000F3400 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011900(void);
extern void fn_00013D60(void);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000F3400(uint32_t edi, float xmm0, uint32_t a_s0)
{
    XB_COV(2907);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_F3400: ;
    /* F3400: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F3401: mov ebp, esp */
    ebp = esp;
    /* F3403: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F3406: sub esp, 0xac */
    esp = lf_sub(&fl, esp, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* F340C: mulss xmm0, dword ptr [0x3b1fec] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FECu, 0);
    /* F3414: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* F3418: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F3419: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F341A: mov eax, 0x4092f0 */
    eax = 0x4092F0u;
    /* F341F: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* F3424: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F3427: movss xmm1, dword ptr [0x3995ec] */
    xm1.u[0] = U32(0x003995ECu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F342F: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps_p((esp + 0x34u), &xm0);
    /* F3434: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* F3438: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps_p((esp + 0x44u), &xm0);
    /* F343D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* F3441: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* F3446: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* F344A: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* F344F: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3454: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F3457: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* F345A: ja 0xf3469 */
    if (CC_A(fl)) goto L_F3469;
    /* F345C: movss xmm1, dword ptr [0x3b1e4c] */
    xm1.u[0] = U32(0x003B1E4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F3464: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* F3467: jbe 0xf346c */
    if (CC_BE(fl)) goto L_F346C;
L_F3469: ;
    /* F3469: movaps xmm0, xmm1 */
    xm0 = xm1;
L_F346C: ;
    /* F346C: mulss xmm0, dword ptr [0x3b1e48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E48u, 0);
    /* F3474: movaps xmm1, xmmword ptr [0x4092f0] */
    lf_load_ps(&xm1, 0x004092F0u);
    /* F347B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F3481: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* F3485: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F3489: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F348D: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F3490: mov dword ptr [esp + 0xc], 0x80000000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x80000000u);
    /* F3498: mov esi, 0x409300 */
    esi = 0x409300u;
    /* F349D: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F34A3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* F34A7: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* F34AA: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* F34AF: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* F34B4: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* F34B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F34B9: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* F34BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F34BE: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* F34C1: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* F34C5: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps_p((esp + 0x18u), &xm0);
    /* F34CA: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* F34CF: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* F34D2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F34D5: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* F34D8: mov eax, edi */
    eax = edi;
    /* F34DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F34DB: mov esp, ebp */
    esp = ebp;
    /* F34DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F34DE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
