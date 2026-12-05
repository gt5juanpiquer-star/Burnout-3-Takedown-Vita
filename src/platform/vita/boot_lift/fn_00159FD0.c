/* 0x00159FD0 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00013D60(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00159FD0(uint32_t eax, uint32_t ecx, float xmm1, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3319);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    xm1.f[0] = xmm1;
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_159FD0: ;
    /* 159FD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 159FD1: mov ebp, esp */
    ebp = esp;
    /* 159FD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 159FD6: sub esp, 0x70 */
    esp = lf_sub(&fl, esp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 159FD9: mulss xmm1, dword ptr [0x3a1608] */
    xm1.f[0] = xm1.f[0] * F32(0x003A1608u, 0);
    /* 159FE1: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 159FE6: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 159FEC: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 159FF0: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 159FF2: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 159FF6: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 159FFC: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 15A002: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 15A006: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 15A008: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15A00C: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15A012: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 15A018: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 15A01E: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 15A023: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 15A027: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A02B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15A02F: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15A032: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 15A037: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A03D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15A043: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A048: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15A04E: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A054: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15A05A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A05D: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 15A062: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15A066: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 15A06B: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15A06F: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 15A074: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 15A077: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15A07B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A07C: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 15A080: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A081: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 15A085: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps((esp + 0x68u), &xm0);
    /* 15A08A: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15A08F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 15A092: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A095: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A098: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 15A09B: mov esp, ebp */
    esp = ebp;
    /* 15A09D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15A09E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
