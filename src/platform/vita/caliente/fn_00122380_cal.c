/* 0x00122380 — elevado automáticamente de 270 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_f_f_f)(uint32_t, float, float, float);

void fn_00122380_elev(uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
L_122380: ;
    /* 122380: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122381: mov ebp, esp */
    ebp = esp;
    /* 122383: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 122386: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 122389: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 12238C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 12238F: subss xmm0, dword ptr [ecx + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x10u), 0);
    /* 122394: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 12239A: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12239E: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1223A4: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1223AA: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 1223B0: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1223B6: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1223B9: subss xmm0, dword ptr [ecx + 0x14] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x14u), 0);
    /* 1223BE: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1223C4: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1223C9: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1223CF: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1223D5: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 1223DB: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1223E1: subss xmm1, dword ptr [ecx + 0x18] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x18u), 0);
    /* 1223E6: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1223EB: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1223F1: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1223F7: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1223FD: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x10u), 0));
    /* 122403: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 122409: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12240F: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 122415: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 12241D: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 122425: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* 122429: mulss xmm3, xmm3 */
    xm3.f[0] = xm3.f[0] * xm3.f[0];
    /* 12242D: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 122430: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 122434: mulss xmm2, dword ptr [eax + 0xb4] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0xB4u), 0);
    /* 12243C: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 122440: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 122443: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 122447: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 12244D: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
    /* 122451: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 122454: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 122458: mulss xmm6, dword ptr [eax + 0xb4] */
    xm6.f[0] = xm6.f[0] * F32((eax + 0xB4u), 0);
    /* 122460: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 122464: mulss xmm2, dword ptr [eax + 0xb4] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0xB4u), 0);
    /* 12246C: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 12246F: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 122473: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 122474: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 122478: divss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] / xm2.f[0];
    /* 12247C: divss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] / xm6.f[0];
    /* 122480: movss dword ptr [esp], xmm4 */
    U32((esp), 0) = xm4.u[0];
    /* 122485: call 0x1222b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f_f)fn_001222B0)(eax, xm0.f[0], xm1.f[0], F32(esp, 0));
    esp += 4;
    /* 12248A: mov esp, ebp */
    esp = ebp;
    /* 12248C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12248D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00122380_nat(uint32_t o, uint32_t b);
void fn_00122380(uint32_t o, uint32_t b) { if (xk_elev_cal(0x00122380U)) { fn_00122380_elev((uint32_t)o, (uint32_t)b); return; } fn_00122380_nat(o, b); }
