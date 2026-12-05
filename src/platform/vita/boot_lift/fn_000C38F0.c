/* 0x000C38F0 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C3A90(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_000C38F0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2575);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C38F0: ;
    /* C38F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C38F1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* C38F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C38F6: mov esi, ecx */
    esi = ecx;
    /* C38F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C38F9: mov eax, esi */
    eax = esi;
    /* C38FB: call 0xc3a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000C3A90)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* C3900: movss xmm0, dword ptr [esi + 0xa4] */
    xm0.u[0] = U32((esi + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3908: ucomiss xmm0, dword ptr [esi + 0xa8] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xA8u), 0));
    /* C390F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* C3910: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* C3913: jnp 0xc39ad */
    if (CC_NP(fl)) goto L_C39AD;
    /* C3919: movss xmm0, dword ptr [esi + 0xa8] */
    xm0.u[0] = U32((esi + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3921: subss xmm0, dword ptr [esi + 0xa4] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0xA4u), 0);
    /* C3929: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* C392F: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* C3933: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* C3939: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* C393F: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* C3943: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3949: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* C394F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C3955: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* C3959: fabs  */
    fp[0] = fabs(fp[0]);
    /* C395B: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C395F: movss xmm1, dword ptr [esi + 0xa8] */
    xm1.u[0] = U32((esi + 0xA8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C3967: subss xmm1, dword ptr [esi + 0xa4] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0xA4u), 0);
    /* C396F: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* C3975: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* C3979: fabs  */
    fp[0] = fabs(fp[0]);
    /* C397B: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* C397F: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C3985: comiss xmm1, dword ptr [esp + 4] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x4u), 0));
    /* C398A: jbe 0xc399d */
    if (CC_BE(fl)) goto L_C399D;
    /* C398C: mov edx, dword ptr [esi + 0xa8] */
    edx = U32((esi + 0xA8u), 0);
    /* C3992: mov dword ptr [esi + 0xa4], edx */
    U32((esi + 0xA4u), 0) = (uint32_t)(edx);
    /* C3998: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C3999: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* C399A: ret 4 */
    goto Lret;
L_C399D: ;
    /* C399D: addss xmm0, dword ptr [esi + 0xa4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xA4u), 0);
    /* C39A5: movss dword ptr [esi + 0xa4], xmm0 */
    U32((esi + 0xA4u), 0) = xm0.u[0];
L_C39AD: ;
    /* C39AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C39AE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* C39AF: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
