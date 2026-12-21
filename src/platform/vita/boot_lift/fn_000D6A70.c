/* 0x000D6A70 — elevado automáticamente de 784 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FA000(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D6A70(uint32_t ecx, uint32_t edi, float xmm0)
{
    XB_COV(2735);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_D6A70: ;
    /* D6A70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6A71: mov ebp, esp */
    ebp = esp;
    /* D6A73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D6A76: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* D6A79: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* D6A7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6A7D: je 0xd6d7b */
    if (CC_E(fl)) goto L_D6D7B;
    /* D6A83: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6A8B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* D6A8E: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D6A96: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* D6A99: jbe 0xd6aac */
    if (CC_BE(fl)) goto L_D6AAC;
    /* D6A9B: movss xmm3, dword ptr [0x5719a8] */
    xm3.u[0] = U32(0x005719A8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D6AA3: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* D6AA7: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* D6AAA: jmp 0xd6abe */
    goto L_D6ABE;
L_D6AAC: ;
    /* D6AAC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D6AB0: mulss xmm0, dword ptr [0x571a88] */
    xm0.f[0] = xm0.f[0] * F32(0x00571A88u, 0);
    /* D6AB8: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* D6ABB: movaps xmm5, xmm0 */
    xm5 = xm0;
L_D6ABE: ;
    /* D6ABE: mov eax, dword ptr [0x550588] */
    eax = U32(0x00550588u, 0);
    /* D6AC3: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6AC8: mulss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] * F32((ecx), 0);
    /* D6ACC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D6AD2: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6AD7: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* D6ADC: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D6AE0: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D6AE6: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6AEA: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D6AEE: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* D6AF2: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* D6AF8: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D6AFE: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6B03: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* D6B07: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D6B0B: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* D6B11: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* D6B15: mov al, byte ptr [edi + 0xc] */
    SET_LO8(eax, U8((edi + 0xCu), 0));
    /* D6B18: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D6B1A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D6B20: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D6B24: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6B2A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* D6B2E: jge 0xd6bb8 */
    if (CC_GE(fl)) goto L_D6BB8;
    /* D6B34: comiss xmm0, dword ptr [0x397270] */
    lf_comiss(&fl, xm0.f[0], F32(0x00397270u, 0));
    /* D6B3B: ja 0xd6bc4 */
    if (CC_A(fl)) goto L_D6BC4;
    /* D6B41: movaps xmm4, xmm6 */
    xm4 = xm6;
L_D6B44: ;
    /* D6B44: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6B4C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D6B50: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D6B56: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6B5C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* D6B60: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D6B64: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* D6B6A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* D6B6E: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* D6B72: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_D6B76: ;
    /* D6B76: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* D6B79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D6B7B: je 0xd6bfb */
    if (CC_E(fl)) goto L_D6BFB;
    /* D6B7D: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6B82: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* D6B85: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* D6B8B: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6B90: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D6B96: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6B9C: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* D6BA2: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* D6BA8: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6BAE: movss xmm1, dword ptr [0x571b58] */
    xm1.u[0] = U32(0x00571B58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6BB6: jmp 0xd6c0b */
    goto L_D6C0B;
L_D6BB8: ;
    /* D6BB8: movsx edx, al */
    edx = SX8(LO8(eax));
    /* D6BBB: cvtsi2ss xmm4, edx */
    xm4.f[0] = (float)(int32_t)edx;
    /* D6BBF: comiss xmm4, xmm6 */
    lf_comiss(&fl, xm4.f[0], xm6.f[0]);
    /* D6BC2: jbe 0xd6b44 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_D6B44; }
L_D6BC4: ;
    /* D6BC4: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6BCC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D6BD0: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* D6BD6: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6BDC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* D6BE0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D6BE4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* D6BEA: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* D6BEE: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* D6BF2: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* D6BF6: jmp 0xd6b76 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D6B76; }
L_D6BFB: ;
    /* D6BFB: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* D6BFE: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6C03: movss xmm1, dword ptr [0x571920] */
    xm1.u[0] = U32(0x00571920u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_D6C0B: ;
    /* D6C0B: addss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D10u, 0);
    /* D6C13: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* D6C16: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* D6C1A: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* D6C20: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D6C24: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6C2C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D6C30: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* D6C36: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D6C3A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* D6C3E: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6C44: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* D6C48: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* D6C4E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D6C52: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* D6C56: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6C5C: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* D6C60: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* D6C66: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* D6C6A: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* D6C6E: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6C74: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* D6C78: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* D6C7E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* D6C82: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* D6C86: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6C8C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* D6C8E: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* D6C92: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* D6C98: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* D6C9C: push 0x41000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41000000u;
    /* D6CA1: push 0x31 */
    esp -= 4;
    P_U32(esp, 0) = 0x31u;
    /* D6CA3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* D6CA7: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D6CAB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6CAC: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* D6CB0: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* D6CB4: lea esi, [esp + 0x2c] */
    esi = (esp + 0x2Cu);
    /* D6CB8: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* D6CBE: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* D6CC4: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* D6CC9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* D6CCB: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6CCF: addss xmm0, dword ptr [0x408500] */
    xm0.f[0] = xm0.f[0] + F32(0x00408500u, 0);
    /* D6CD7: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* D6CDA: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* D6CE0: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D6CE5: addss xmm0, dword ptr [0x408504] */
    xm0.f[0] = xm0.f[0] + F32(0x00408504u, 0);
    /* D6CED: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D6CF1: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* D6CF3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D6CF9: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* D6CFD: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* D6D00: mov ecx, dword ptr [0x557c50] */
    ecx = U32(0x00557C50u, 0);
    /* D6D06: mov edx, dword ptr [0x557c54] */
    edx = U32(0x00557C54u, 0);
    /* D6D0C: mov eax, dword ptr [0x557c58] */
    eax = U32(0x00557C58u, 0);
    /* D6D11: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* D6D15: mov ecx, dword ptr [0x557c5c] */
    ecx = U32(0x00557C5Cu, 0);
    /* D6D1B: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* D6D1F: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* D6D22: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* D6D26: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* D6D2A: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* D6D30: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* D6D35: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* D6D39: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* D6D3C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D6D3E: je 0xd6d7b */
    if (CC_E(fl)) goto L_D6D7B;
    /* D6D40: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* D6D42: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6D46: addss xmm1, dword ptr [0x408508] */
    xm1.f[0] = xm1.f[0] + F32(0x00408508u, 0);
    /* D6D4E: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* D6D54: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D6D59: addss xmm1, dword ptr [0x40850c] */
    xm1.f[0] = xm1.f[0] + F32(0x0040850Cu, 0);
    /* D6D61: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D6D65: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* D6D6B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* D6D6F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* D6D71: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D6D74: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* D6D77: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_D6D7B: ;
    /* D6D7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D6D7C: mov esp, ebp */
    esp = ebp;
    /* D6D7E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D6D7F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
