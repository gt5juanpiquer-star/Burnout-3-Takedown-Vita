/* 0x000EF130 — elevado automáticamente de 329 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF350(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

float fn_000EF130(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2879);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_EF130: ;
    /* EF130: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF131: mov ebp, esp */
    ebp = esp;
    /* EF133: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EF136: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* EF139: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* EF13E: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* EF144: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* EF148: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* EF14D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF14E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* EF152: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* EF157: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* EF15A: mov esi, ecx */
    esi = ecx;
    /* EF15C: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* EF162: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* EF166: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EF16A: ja 0xef266 */
    if (CC_A(fl)) goto L_EF266;
    /* EF170: jmp dword ptr [eax*4 + 0xef27c] */
    switch (eax) {
    case 0: goto L_EF177;
    case 1: goto L_EF177;
    case 2: goto L_EF1B0;
    case 3: goto L_EF1B0;
    case 4: goto L_EF1B0;
    case 5: goto L_EF1EA;
    default: goto Lret;
    }
L_EF177: ;
    /* EF177: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EF17A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EF180: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF188: subss xmm0, dword ptr [0x557e20] */
    xm0.f[0] = xm0.f[0] - F32(0x00557E20u, 0);
    /* EF190: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF191: mov eax, esi */
    eax = esi;
    /* EF193: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* EF198: call 0xef350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000EF350)(eax, P_U32(esp, 0));
    esp += 4;
    /* EF19D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* EF1A0: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* EF1A5: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EF1A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EF1AA: mov esp, ebp */
    esp = ebp;
    /* EF1AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EF1AD: ret 4 */
    goto Lret;
L_EF1B0: ;
    /* EF1B0: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF1B8: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EF1C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EF1C1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* EF1C5: mov eax, esi */
    eax = esi;
    /* EF1C7: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* EF1CD: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* EF1D2: call 0xef350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000EF350)(eax, P_U32(esp, 0));
    esp += 4;
    /* EF1D7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* EF1DA: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* EF1DF: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EF1E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EF1E4: mov esp, ebp */
    esp = ebp;
    /* EF1E6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EF1E7: ret 4 */
    goto Lret;
L_EF1EA: ;
    /* EF1EA: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF1F2: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* EF1F8: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* EF1FE: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* EF204: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF20C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EF20F: subss xmm1, dword ptr [esi + 0x2c] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x2Cu), 0);
    /* EF214: comiss xmm1, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A48u, 0));
    /* EF21B: jbe 0xef251 */
    if (CC_BE(fl)) goto L_EF251;
    /* EF21D: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* EF221: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* EF225: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* EF229: mulss xmm0, dword ptr [0x39c2e4] */
    xm0.f[0] = xm0.f[0] * F32(0x0039C2E4u, 0);
    /* EF231: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* EF237: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* EF23B: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* EF23D: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* EF241: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EF247: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* EF24F: jmp 0xef254 */
    goto L_EF254;
L_EF251: ;
    /* EF251: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_EF254: ;
    /* EF254: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* EF257: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* EF25D: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* EF262: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_EF266: ;
    /* EF266: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* EF269: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* EF26E: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EF272: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EF273: mov esp, ebp */
    esp = ebp;
    /* EF275: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EF276: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
