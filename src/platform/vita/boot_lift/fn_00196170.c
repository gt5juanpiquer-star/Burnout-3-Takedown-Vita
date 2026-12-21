/* 0x00196170 — elevado automáticamente de 2075 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — proximity table `DAT_00649A8E`/count `DAT_00649B3C` via FUN_00195DD0 || ### 4.1 The proximity test — `FUN_00195DD0` [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00196170(uint32_t eax, uint32_t ecx)
{
    XB_COV(3693);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_196170: ;
    /* 196170: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196171: mov ebp, esp */
    ebp = esp;
    /* 196173: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 196176: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 196179: mov eax, dword ptr [eax + 0xc8] */
    eax = U32((eax + 0xC8u), 0);
    /* 19617F: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 196183: movaps xmm1, xmmword ptr [ecx + 0xa0] */
    lf_load_ps(&xm1, (ecx + 0xA0u));
    /* 19618A: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 19618D: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 196192: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196198: comiss xmm0, dword ptr [0x3b1a50] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A50u, 0));
    /* 19619F: ja 0x196985 */
    if (CC_A(fl)) goto L_196985;
    /* 1961A5: movss xmm1, dword ptr [0x3b1d08] */
    xm1.u[0] = U32(0x003B1D08u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1961AD: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1961B0: ja 0x196985 */
    if (CC_A(fl)) goto L_196985;
    /* 1961B6: mov edx, dword ptr [eax + 0x50] */
    edx = U32((eax + 0x50u), 0);
    /* 1961B9: movss xmm2, dword ptr [edx + 0xe90] */
    xm2.u[0] = U32((edx + 0xE90u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1961C1: movss xmm0, dword ptr [edx + 0xe80] */
    xm0.u[0] = U32((edx + 0xE80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1961C9: movss xmm5, dword ptr [edx + 0xe98] */
    xm5.u[0] = U32((edx + 0xE98u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1961D1: movss xmm1, dword ptr [edx + 0xe88] */
    xm1.u[0] = U32((edx + 0xE88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1961D9: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1961DD: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1961E3: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 1961E7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1961EF: movss xmm6, dword ptr [eax + 0x30] */
    xm6.u[0] = U32((eax + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1961F4: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 1961F8: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 1961FE: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 196202: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 196206: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19620C: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 196210: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 196216: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 19621A: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 19621E: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196224: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 196228: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 19622E: movss xmm1, dword ptr [eax + 0x10] */
    xm1.u[0] = U32((eax + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196233: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 196237: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 19623B: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 196241: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 196245: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19624B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 19624E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 196252: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 196258: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 19625C: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 196260: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 196266: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 196269: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 19626D: movss xmm5, dword ptr [eax + 0x18] */
    xm5.u[0] = U32((eax + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 196272: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 196278: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 19627C: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196281: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 196287: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 19628B: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196291: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 196294: mulss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x24u), 0);
    /* 19629A: movss dword ptr [esp + 0x20], xmm6 */
    P_U32((esp + 0x20u), 0) = xm6.u[0];
    /* 1962A0: mulss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] * xm6.f[0];
    /* 1962A4: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 1962A7: mulss xmm6, dword ptr [esp + 0x18] */
    xm6.f[0] = xm6.f[0] * P_F32((esp + 0x18u), 0);
    /* 1962AD: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 1962B1: addss xmm0, dword ptr [eax + 0x48] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x48u), 0);
    /* 1962B6: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1962BC: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1962C0: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1962C3: mulss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x20u), 0);
    /* 1962C9: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1962CF: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1962D5: addss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
    /* 1962D9: addss xmm2, dword ptr [eax + 0x40] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x40u), 0);
    /* 1962DE: mov eax, dword ptr [ecx + 0xb0] */
    eax = U32((ecx + 0xB0u), 0);
    /* 1962E4: movss xmm7, dword ptr [eax + 0xe98] */
    xm7.u[0] = U32((eax + 0xE98u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1962EC: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1962F0: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1962F4: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1962F8: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1962FE: movss xmm0, dword ptr [eax + 0xe80] */
    xm0.u[0] = U32((eax + 0xE80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196306: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 19630C: movss xmm1, dword ptr [eax + 0xe88] */
    xm1.u[0] = U32((eax + 0xE88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196314: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* 19631A: movss xmm5, dword ptr [eax + 0xe90] */
    xm5.u[0] = U32((eax + 0xE90u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 196322: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 196326: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 19632C: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 196330: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196338: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 19633C: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 196342: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 196346: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 19634A: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196350: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 196354: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 196358: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 19635E: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 196362: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196368: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 19636C: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 196372: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 196376: movss xmm1, dword ptr [ecx + 0x78] */
    xm1.u[0] = U32((ecx + 0x78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19637B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 19637F: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 196385: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 19638B: movss xmm1, dword ptr [ecx + 0x90] */
    xm1.u[0] = U32((ecx + 0x90u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196393: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 196397: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 19639A: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 19639E: movss xmm5, dword ptr [ecx + 0x98] */
    xm5.u[0] = U32((ecx + 0x98u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1963A6: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1963AC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1963B2: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1963B6: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 1963BA: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1963C0: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 1963C4: movss xmm0, dword ptr [ecx + 0x70] */
    xm0.u[0] = U32((ecx + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1963C9: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* 1963CF: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1963D5: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1963D9: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1963DF: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1963E3: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1963E7: movss xmm7, dword ptr [esp + 0x1c] */
    xm7.u[0] = P_U32((esp + 0x1Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1963ED: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1963F1: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 1963F5: movss xmm7, dword ptr [esp + 0x34] */
    xm7.u[0] = P_U32((esp + 0x34u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1963FB: addss xmm0, dword ptr [ecx + 0xa0] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0xA0u), 0);
    /* 196403: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 196407: movss xmm5, dword ptr [esp + 0x30] */
    xm5.u[0] = P_U32((esp + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 19640D: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 196413: movss xmm1, dword ptr [esp + 0x3c] */
    xm1.u[0] = P_U32((esp + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196419: mulss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 19641F: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 196423: movss dword ptr [esp + 0x30], xmm5 */
    P_U32((esp + 0x30u), 0) = xm5.u[0];
    /* 196429: movss xmm5, dword ptr [esp + 0x34] */
    xm5.u[0] = P_U32((esp + 0x34u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 19642F: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 196433: addss xmm1, dword ptr [ecx + 0xa8] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xA8u), 0);
    /* 19643B: subss xmm1, dword ptr [esp + 0x44] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x44u), 0);
    /* 196441: movss xmm7, dword ptr [esp + 0x14] */
    xm7.u[0] = P_U32((esp + 0x14u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 196447: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 19644B: movss dword ptr [esp + 0x34], xmm5 */
    P_U32((esp + 0x34u), 0) = xm5.u[0];
    /* 196451: movss xmm5, dword ptr [esp + 0x14] */
    xm5.u[0] = P_U32((esp + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 196457: mulss xmm5, dword ptr [esp + 0x38] */
    xm5.f[0] = xm5.f[0] * P_F32((esp + 0x38u), 0);
    /* 19645D: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 196461: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 196467: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 19646B: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 196471: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 196475: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 19647B: movss xmm5, dword ptr [esp + 0x3c] */
    xm5.u[0] = P_U32((esp + 0x3Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 196481: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 196484: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 196487: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 19648B: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 19648F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 196493: mulss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] * xm7.f[0];
    /* 196497: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 19649B: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 19649F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1964A5: sqrtss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xCu), 0));
    /* 1964AB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1964B1: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1964B4: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 1964B7: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 1964BB: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 1964BF: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1964C3: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1964C9: sqrtss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xCu), 0));
    /* 1964CF: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1964D5: movss xmm2, dword ptr [esp + 0x40] */
    xm2.u[0] = P_U32((esp + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1964DB: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1964E1: addss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x18u), 0);
    /* 1964E7: movss xmm3, dword ptr [esp + 0x44] */
    xm3.u[0] = P_U32((esp + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1964ED: addss xmm1, dword ptr [0x3f7790] */
    xm1.f[0] = xm1.f[0] + F32(0x003F7790u, 0);
    /* 1964F5: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1964F8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1964FC: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1964FF: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 196503: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 196507: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 19650D: sqrtss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x18u), 0));
    /* 196513: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 196519: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19651F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 196522: ja 0x196985 */
    if (CC_A(fl)) goto L_196985;
    /* 196528: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19652E: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 196534: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 196537: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 19653B: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 19653E: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 196542: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 196546: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 196549: comiss xmm6, xmm1 */
    lf_comiss(&fl, xm6.f[0], xm1.f[0]);
    /* 19654C: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196554: jbe 0x19656a */
    if (CC_BE(fl)) goto L_19656A;
    /* 196556: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 19655A: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 19655E: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 196564: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
L_19656A: ;
    /* 19656A: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196570: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 196576: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 196579: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 19657C: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 196580: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 196584: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 196588: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 19658B: comiss xmm7, xmm6 */
    lf_comiss(&fl, xm7.f[0], xm6.f[0]);
    /* 19658E: jbe 0x1965a4 */
    if (CC_BE(fl)) goto L_1965A4;
    /* 196590: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 196594: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 196598: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 19659E: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
L_1965A4: ;
    /* 1965A4: movss xmm6, dword ptr [esp + 0x30] */
    xm6.u[0] = P_U32((esp + 0x30u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1965AA: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1965B0: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 1965B3: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 1965B6: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 1965BA: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 1965BE: addss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] + xm7.f[0];
    /* 1965C2: comiss xmm4, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm4.f[0], F32(0x003B1AA0u, 0));
    /* 1965C9: jb 0x1965d9 */
    if (CC_B(fl)) goto L_1965D9;
    /* 1965CB: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1965CF: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 1965D3: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
L_1965D9: ;
    /* 1965D9: movss xmm4, dword ptr [esp + 0x38] */
    xm4.u[0] = P_U32((esp + 0x38u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1965DF: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1965E2: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 1965E5: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1965E9: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 1965ED: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 1965F1: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 1965F8: jb 0x19660a */
    if (CC_B(fl)) goto L_19660A;
    /* 1965FA: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196602: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 196606: mulss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
L_19660A: ;
    /* 19660A: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196610: addss xmm1, dword ptr [esp + 0x28] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x28u), 0);
    /* 196616: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 19661C: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 196622: addss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x2Cu), 0);
    /* 196628: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 19662C: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 196632: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 196636: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 196639: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 19663D: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 196643: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 196647: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 19664A: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 19664E: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 196654: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 196658: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19665E: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 196662: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 196668: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 19666C: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 196672: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 196676: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19667C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 196680: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 196686: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 19668A: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 196690: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 196694: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 196698: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19669E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1966A2: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1966A6: movss xmm1, dword ptr [esp + 0x3c] */
    xm1.u[0] = P_U32((esp + 0x3Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1966AC: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1966B0: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1966B3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1966B6: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1966BA: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1966BE: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 1966C2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1966C5: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 1966C8: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 1966CC: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1966D0: addss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
    /* 1966D4: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 1966D7: comiss xmm2, xmm7 */
    lf_comiss(&fl, xm2.f[0], xm7.f[0]);
    /* 1966DA: jb 0x196786 */
    if (CC_B(fl)) goto L_196786;
    /* 1966E0: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 1966E3: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 1966E6: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 1966EA: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 1966EE: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 1966F2: divss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] / xm6.f[0];
    /* 1966F6: movss xmm6, dword ptr [esp + 0x28] */
    xm6.u[0] = P_U32((esp + 0x28u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1966FC: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 196700: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 196704: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 19670A: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 19670E: movss dword ptr [esp + 0x44], xmm5 */
    P_U32((esp + 0x44u), 0) = xm5.u[0];
    /* 196714: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 196718: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 19671C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 19671F: subss xmm2, dword ptr [esp + 0x38] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x38u), 0);
    /* 196725: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 19672B: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 19672F: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 196733: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 196736: subss xmm2, dword ptr [esp + 0x3c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 19673C: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 196742: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 196746: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 19674A: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 196750: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 196754: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19675A: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 19675D: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 196761: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 196767: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
    /* 19676B: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* 19676F: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 196772: movss xmm5, dword ptr [esp + 0x24] */
    xm5.u[0] = P_U32((esp + 0x24u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 196778: jbe 0x196844 */
    if (CC_BE(fl)) goto L_196844;
    /* 19677E: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 196781: jmp 0x196844 */
    goto L_196844;
L_196786: ;
    /* 196786: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19678C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 19678F: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 196792: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 196796: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 19679A: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* 19679E: comiss xmm2, xmm7 */
    lf_comiss(&fl, xm2.f[0], xm7.f[0]);
    /* 1967A1: jb 0x196832 */
    if (CC_B(fl)) goto L_196832;
    /* 1967A7: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 1967AA: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 1967AD: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 1967B1: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 1967B5: addss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    /* 1967B9: divss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] / xm5.f[0];
    /* 1967BD: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 1967C1: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1967C5: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* 1967CB: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 1967CF: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 1967D5: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1967D9: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1967DD: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1967E0: subss xmm2, dword ptr [esp + 0x38] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x38u), 0);
    /* 1967E6: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 1967EC: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 1967F0: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1967F4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1967F7: subss xmm2, dword ptr [esp + 0x3c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 1967FD: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 196803: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 196807: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 19680B: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 196811: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 196815: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19681B: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 19681E: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
    /* 196822: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 196826: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* 19682A: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 19682D: jbe 0x196832 */
    if (CC_BE(fl)) goto L_196832;
    /* 19682F: movaps xmm3, xmm2 */
    xm3 = xm2;
L_196832: ;
    /* 196832: movss xmm6, dword ptr [esp + 0x28] */
    xm6.u[0] = P_U32((esp + 0x28u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 196838: movss xmm4, dword ptr [esp + 0x20] */
    xm4.u[0] = P_U32((esp + 0x20u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 19683E: movss xmm5, dword ptr [esp + 0x24] */
    xm5.u[0] = P_U32((esp + 0x24u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_196844: ;
    /* 196844: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 196847: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 19684A: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 19684E: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 196852: addss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
    /* 196856: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 196859: comiss xmm7, xmm2 */
    lf_comiss(&fl, xm7.f[0], xm2.f[0]);
    /* 19685C: jbe 0x1968c5 */
    if (CC_BE(fl)) goto L_1968C5;
    /* 19685E: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 196861: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 196864: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 196868: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 19686C: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 196870: divss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] / xm6.f[0];
    /* 196874: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 196878: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 19687E: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 196882: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 196886: movss dword ptr [esp + 0x44], xmm5 */
    P_U32((esp + 0x44u), 0) = xm5.u[0];
    /* 19688C: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 196890: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 196894: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* 19689A: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 19689E: subss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 1968A4: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1968AA: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 1968AE: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 1968B4: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1968B8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1968BC: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1968C0: jmp 0x196948 */
    goto L_196948;
L_1968C5: ;
    /* 1968C5: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1968CB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1968CE: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 1968D1: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 1968D5: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1968D9: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* 1968DD: comiss xmm7, xmm2 */
    lf_comiss(&fl, xm7.f[0], xm2.f[0]);
    /* 1968E0: jbe 0x19696b */
    if (CC_BE(fl)) goto L_19696B;
    /* 1968E6: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 1968E9: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 1968EC: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 1968F0: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 1968F4: addss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    /* 1968F8: divss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] / xm5.f[0];
    /* 1968FC: mulss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] * xm2.f[0];
    /* 196900: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* 196906: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 19690A: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 19690E: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 196914: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 196918: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 19691C: subss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x38u), 0);
    /* 196922: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 196926: subss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 19692C: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 196932: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 196936: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 19693C: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 196940: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 196944: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
L_196948: ;
    /* 196948: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19694E: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196954: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 196957: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 19695B: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 19695F: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 196963: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 196966: jbe 0x19696b */
    if (CC_BE(fl)) goto L_19696B;
    /* 196968: movaps xmm3, xmm0 */
    xm3 = xm0;
L_19696B: ;
    /* 19696B: movss xmm0, dword ptr [0x3f7790] */
    xm0.u[0] = U32(0x003F7790u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196973: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 196976: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 19697A: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 19697D: jbe 0x196985 */
    if (CC_BE(fl)) goto L_196985;
    /* 19697F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 196981: mov esp, ebp */
    esp = ebp;
    /* 196983: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 196984: ret  */
    goto Lret;
L_196985: ;
    /* 196985: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 196987: mov esp, ebp */
    esp = ebp;
    /* 196989: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19698A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
