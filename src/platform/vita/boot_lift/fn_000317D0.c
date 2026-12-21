/* 0x000317D0 — elevado automáticamente de 203 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — │ ├─ FUN_000315C0 (0x000315C0) SH upload + stream binds || `FUN_000315C0` then multiplies **all four rows** by a scalar and uploads them */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000315F0(void);
extern void fn_0034F150(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000317D0(uint32_t eax, uint32_t ecx, float xmm0, uint32_t a_s0)
{
    XB_COV(1489);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_317D0: ;
    /* 317D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 317D1: mov ebp, esp */
    ebp = esp;
    /* 317D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 317D6: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 317D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 317DA: mov esi, eax */
    esi = eax;
    /* 317DC: add ecx, 0x5c */
    ecx = lf_add(&fl, ecx, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 317DF: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 317E3: movss dword ptr [0x4a20b4], xmm0 */
    U32(0x004A20B4u, 0) = xm0.u[0];
    /* 317EB: call 0x315f0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000315F0)(eax, ecx);      /* EAXT: fn_000315F0 no escribe EAX en x86 (17-nov) */
    /* 317F0: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 317F3: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 317F7: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 317FB: movaps xmm3, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm3, (eax + 0x30u));
    /* 317FF: movss xmm4, dword ptr [ebp + 8] */
    xm4.u[0] = U32((ebp + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 31804: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 3180A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 3180E: movss xmm5, dword ptr [eax] */
    xm5.u[0] = U32((eax), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 31812: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 31816: mulps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    xm3.f[1] = xm3.f[1] * xm5.f[1];
    xm3.f[2] = xm3.f[2] * xm5.f[2];
    xm3.f[3] = xm3.f[3] * xm5.f[3];
    /* 31819: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 3181F: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 31823: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 31827: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 3182B: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 31831: mulps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    xm2.f[1] = xm2.f[1] * xm5.f[1];
    xm2.f[2] = xm2.f[2] * xm5.f[2];
    xm2.f[3] = xm2.f[3] * xm5.f[3];
    /* 31834: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 31838: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 3183C: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 31840: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 31846: movss xmm4, dword ptr [eax] */
    xm4.u[0] = U32((eax), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 3184A: shufps xmm5, xmm5, 0 */
    lf_shufps(&xm5, &xm5, 0x0);
    /* 3184E: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 31852: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 31855: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 31858: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 3185C: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 31861: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 31866: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 3186B: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps_p((esp + 0x30u), &xm2);
    /* 31870: movaps xmmword ptr [esp + 0x40], xmm3 */
    lf_store_ps_p((esp + 0x40u), &xm3);
    /* 31875: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 3187A: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 3187C: lea ecx, [esi + 0x48] */
    ecx = (esi + 0x48u);
    /* 3187F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31880: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31882: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31887: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 31889: add esi, 0x54 */
    esi = lf_add(&fl, esi, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 3188C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3188D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3188F: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31894: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31895: mov esp, ebp */
    esp = ebp;
    /* 31897: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31898: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
