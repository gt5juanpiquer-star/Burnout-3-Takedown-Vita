/* 0x00171AF0 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `+0x3C` = `FUN_001717B0` = `−dot(own.pos − targ.pos, normalize(flatten(own+0x18E0)))` || rel = FUN_001717B0(own, target) ; + = target ahead */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
typedef void (*lfs_void_u)(uint32_t);

float fn_00171AF0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3489);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_171AF0: ;
    /* 171AF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171AF1: mov ebp, esp */
    ebp = esp;
    /* 171AF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 171AF6: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 171AF9: movaps xmm0, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm0, (ecx + 0x40u));
    /* 171AFD: movaps xmm1, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm1, (eax + 0x40u));
    /* 171B01: lea edx, [eax + 0x18e0] */
    edx = (eax + 0x18E0u);
    /* 171B07: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 171B09: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 171B0D: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 171B10: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 171B13: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 171B16: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 171B1A: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 171B1D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 171B20: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 171B25: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 171B29: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 171B2D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 171B33: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 171B38: mulps xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    xm1.f[1] = xm1.f[1] * xm1.f[1];
    xm1.f[2] = xm1.f[2] * xm1.f[2];
    xm1.f[3] = xm1.f[3] * xm1.f[3];
    /* 171B3B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 171B3E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 171B42: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 171B45: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 171B49: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 171B4D: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 171B51: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 171B55: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 171B59: movss xmm1, dword ptr [0x3b1cdc] */
    xm1.u[0] = U32(0x003B1CDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 171B61: comiss xmm1, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0xCu), 0));
    /* 171B66: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 171B6C: ja 0x171b81 */
    if (CC_A(fl)) goto L_171B81;
    /* 171B6E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 171B72: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 171B77: movaps xmm2, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm2, (esp + 0x10u));
    /* 171B7C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 171B7F: jmp 0x171b85 */
    goto L_171B85;
L_171B81: ;
    /* 171B81: movaps xmm2, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm2, (eax + 0x30u));
L_171B85: ;
    /* 171B85: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 171B8A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 171B8D: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 171B90: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 171B94: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 171B97: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 171B9B: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 171B9F: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 171BA3: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 171BA7: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 171BAB: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 171BB1: mov esp, ebp */
    esp = ebp;
    /* 171BB3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 171BB4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
