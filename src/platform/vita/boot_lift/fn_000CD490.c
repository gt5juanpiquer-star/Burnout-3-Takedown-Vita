/* 0x000CD490 — elevado automáticamente de 229 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000FBC10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CD490(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2646);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CD490: ;
    /* CD490: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD491: mov ebp, esp */
    ebp = esp;
    /* CD493: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* CD496: mov dl, byte ptr [eax + 0x94] */
    SET_LO8(edx, U8((eax + 0x94u), 0));
    /* CD49C: cmp dl, 9 */
    (void)lf_sub(&fl, LO8(edx), 0x9u, 0xFFu, 0x80u);
    /* CD49F: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* CD4A2: movzx ecx, word ptr [eax + 0xc] */
    ecx = U16((eax + 0xCu), 0);
    /* CD4A6: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CD4AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD4AF: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* CD4B2: jne 0xcd4c7 */
    if (CC_NE(fl)) goto L_CD4C7;
    /* CD4B4: mov esi, dword ptr [eax + ecx*4 + 0x28] */
    esi = U32((eax + ecx * 4 + 0x28u), 0);
    /* CD4B8: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD4BD: addss xmm0, dword ptr [0x571044] */
    xm0.f[0] = xm0.f[0] + F32(0x00571044u, 0);
    /* CD4C5: jmp 0xcd4e3 */
    goto L_CD4E3;
L_CD4C7: ;
    /* CD4C7: mov esi, dword ptr [eax + ecx*4 + 0x20] */
    esi = U32((eax + ecx * 4 + 0x20u), 0);
    /* CD4CB: movss xmm1, dword ptr [0x571044] */
    xm1.u[0] = U32(0x00571044u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD4D3: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD4D8: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* CD4DC: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* CD4E0: movaps xmm5, xmm1 */
    xm5 = xm1;
L_CD4E3: ;
    /* CD4E3: cmp dl, 9 */
    (void)lf_sub(&fl, LO8(edx), 0x9u, 0xFFu, 0x80u);
    /* CD4E6: movss xmm1, dword ptr [0x57103c] */
    xm1.u[0] = U32(0x0057103Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD4EE: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* CD4F2: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* CD4F7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* CD4FB: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* CD500: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* CD505: movss dword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0];
    /* CD50A: jne 0xcd51a */
    if (CC_NE(fl)) goto L_CD51A;
    /* CD50C: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* CD510: mulss xmm2, dword ptr [0x3b1c44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1C44u, 0);
    /* CD518: jmp 0xcd532 */
    goto L_CD532;
L_CD51A: ;
    /* CD51A: movss xmm2, dword ptr [0x407bac] */
    xm2.u[0] = U32(0x00407BACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CD522: addss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1A48u, 0);
    /* CD52A: cvtsi2ss xmm6, ecx */
    xm6.f[0] = (float)(int32_t)ecx;
    /* CD52E: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
L_CD532: ;
    /* CD532: addss xmm2, dword ptr [eax + 0x50] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x50u), 0);
    /* CD537: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* CD53A: mov edx, dword ptr [eax + 0x44] */
    edx = U32((eax + 0x44u), 0);
    /* CD53D: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* CD542: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* CD547: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD548: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* CD54B: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* CD54F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD550: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* CD554: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* CD558: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* CD55D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD55E: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* CD561: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* CD564: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* CD569: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* CD56E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CD56F: mov esp, ebp */
    esp = ebp;
    /* CD571: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD572: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
