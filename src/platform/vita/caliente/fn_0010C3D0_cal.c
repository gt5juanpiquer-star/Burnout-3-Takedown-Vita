/* 0x0010C3D0 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0010C3D0_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
L_10C3D0: ;
    /* 10C3D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C3D1: mov ebp, esp */
    ebp = esp;
    /* 10C3D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C3D6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C3D9: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 10C3DC: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 10C3DF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10C3E2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C3E5: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C3E9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C3ED: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10C3F0: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10C3F4: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10C3F8: lea eax, [esp] */
    eax = (esp);
    /* 10C3FB: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10C3FF: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C404: subss xmm0, dword ptr [edx + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0xCu), 0);
    /* 10C409: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C40A: mov bl, byte ptr [ebp + 8] */
    SET_LO8(ebx, U8((ebp + 0x8u), 0));
    /* 10C40D: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C40E: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10C414: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x8u), 0)));
    /* 10C418: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10C41A: fstp dword ptr [esp + 8] */
    U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10C41E: movss xmm2, dword ptr [esp + 8] */
    xm2.u[0] = U32((esp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10C424: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 10C426: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10C428: cmp bl, cl */
    (void)lf_sub(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u);
    /* 10C42A: jbe 0x10c48b */
    if (CC_BE(fl)) goto L_10C48B;
    /* 10C42C: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C42F: nop  */
L_10C430: ;
    /* 10C430: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 10C433: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 10C436: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10C439: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10C43C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10C440: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10C444: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 10C447: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 10C44B: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10C44F: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 10C453: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 10C457: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C45D: subss xmm0, dword ptr [edx + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0xCu), 0);
    /* 10C462: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10C468: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x8u), 0)));
    /* 10C46C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10C46E: fstp dword ptr [esp + 8] */
    U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10C472: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10C478: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 10C47B: jbe 0x10c482 */
    if (CC_BE(fl)) goto L_10C482;
    /* 10C47D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 10C480: mov al, cl */
    SET_LO8(eax, LO8(ecx));
L_10C482: ;
    /* 10C482: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 10C484: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C487: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 10C489: jb 0x10c430 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_10C430; }
L_10C48B: ;
    /* 10C48B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10C48C: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10C48D: mov esp, ebp */
    esp = ebp;
    /* 10C48F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10C490: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0010C3D0_nat(uint32_t p, uint32_t planos, uint8_t n);
uint8_t fn_0010C3D0(uint32_t p, uint32_t planos, uint8_t n) { if (xk_elev_cal(0x0010C3D0U)) return (uint8_t)fn_0010C3D0_elev((uint32_t)p, (uint32_t)planos, (uint32_t)n); return fn_0010C3D0_nat(p, planos, n); }
