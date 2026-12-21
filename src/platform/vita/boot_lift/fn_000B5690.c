/* 0x000B5690 — elevado automáticamente de 890 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C8050(void);
extern void fn_001C8280(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B5690(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2469);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 336 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_B5690: ;
    /* B5690: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5691: mov ebp, esp */
    ebp = esp;
    /* B5693: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B5696: sub esp, 0xbc */
    esp = lf_sub(&fl, esp, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* B569C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B569D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* B56A0: movzx ecx, byte ptr [eax] */
    ecx = U8((eax), 0);
    /* B56A3: movzx edx, byte ptr [eax + 1] */
    edx = U8((eax + 0x1u), 0);
    /* B56A7: movss xmm2, dword ptr [0x3b1a6c] */
    xm2.u[0] = U32(0x003B1A6Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B56AF: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* B56B3: movzx ecx, byte ptr [eax + 2] */
    ecx = U8((eax + 0x2u), 0);
    /* B56B7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* B56BD: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* B56C1: movzx edx, byte ptr [eax + 3] */
    edx = U8((eax + 0x3u), 0);
    /* B56C5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* B56CB: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* B56CF: movzx ecx, byte ptr [eax + 4] */
    ecx = U8((eax + 0x4u), 0);
    /* B56D3: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* B56D9: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* B56DD: movzx edx, byte ptr [eax + 5] */
    edx = U8((eax + 0x5u), 0);
    /* B56E1: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B56E7: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* B56EB: movzx ecx, byte ptr [eax + 6] */
    ecx = U8((eax + 0x6u), 0);
    /* B56EF: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* B56F5: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* B56F9: movzx edx, byte ptr [eax + 7] */
    edx = U8((eax + 0x7u), 0);
    /* B56FD: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* B5703: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* B5707: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* B570D: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* B5713: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* B5717: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* B571D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* B5721: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B5725: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* B572B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* B572E: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* B5732: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* B5736: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* B573A: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B573E: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* B5742: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* B5745: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* B5748: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* B574D: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* B5750: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B5755: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* B5758: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* B575B: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* B5760: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* B5763: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B5768: mulss xmm2, dword ptr [esi + 8] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0x8u), 0);
    /* B576D: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* B5771: mulss xmm3, dword ptr [0x3b1a44] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A44u, 0);
    /* B5779: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* B577F: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* B5783: movss xmm3, dword ptr [esi + 0xc] */
    xm3.u[0] = U32((esi + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B5788: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* B578D: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* B5795: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* B579D: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B57A1: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* B57A7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* B57AB: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* B57B1: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* B57B5: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* B57B9: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x28u), 0);
    /* B57BF: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* B57C2: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* B57C8: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* B57CC: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* B57D2: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* B57D6: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* B57D8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B57DE: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* B57E3: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* B57E7: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* B57EA: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* B57EE: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* B57F2: movaps xmmword ptr [esp + 0xb0], xmm1 */
    lf_store_ps_p((esp + 0xB0u), &xm1);
    /* B57FA: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* B57FF: movaps xmmword ptr [esp + 0x80], xmm1 */
    lf_store_ps_p((esp + 0x80u), &xm1);
    /* B5807: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* B580B: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* B580F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* B5815: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* B5819: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B581F: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* B5825: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* B5829: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* B582D: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B5833: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B5839: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B583F: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* B5843: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5844: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* B584A: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B5850: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* B5854: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* B5856: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* B585C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B585F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5860: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* B5864: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B586A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B5870: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B5875: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B5879: addss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x34u), 0);
    /* B587F: movss xmm1, dword ptr [esp + 0x5c] */
    xm1.u[0] = P_U32((esp + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5885: movss xmm2, dword ptr [esp + 0x60] */
    xm2.u[0] = P_U32((esp + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B588B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B5891: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* B5895: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B589A: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B58A0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* B58A4: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* B58A8: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B58AE: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B58B2: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* B58B8: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* B58BC: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* B58C0: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B58C6: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* B58CA: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* B58D0: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* B58D4: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* B58DA: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* B58DE: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B58E4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B58E7: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* B58EB: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* B58F1: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B58F7: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* B58FB: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* B5901: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B5904: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* B5906: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5907: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* B590B: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* B590F: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* B5915: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* B591B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B5921: call 0x1c8050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001C8050)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* B5926: movaps xmm0, xmmword ptr [esp + 0x68] */
    lf_load_ps_p(&xm0, (esp + 0x68u));
    /* B592B: movss xmm1, dword ptr [esp + 0x58] */
    xm1.u[0] = P_U32((esp + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5931: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps_p((esp + 0x78u), &xm0);
    /* B5936: movaps xmmword ptr [esp + 0x88], xmm0 */
    lf_store_ps_p((esp + 0x88u), &xm0);
    /* B593E: movaps xmm0, xmmword ptr [esp + 0xb8] */
    lf_load_ps_p(&xm0, (esp + 0xB8u));
    /* B5946: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps_p((esp + 0x98u), &xm0);
    /* B594E: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps_p((esp + 0xA8u), &xm0);
    /* B5956: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B595C: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B5960: addss xmm1, dword ptr [esi] */
    xm1.f[0] = xm1.f[0] + F32((esi), 0);
    /* B5964: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* B596A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* B596E: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5973: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* B5979: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* B597D: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* B5981: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5987: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* B598B: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* B598F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* B5995: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B599B: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* B599E: addss xmm2, dword ptr [esp + 0x34] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x34u), 0);
    /* B59A4: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* B59A8: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* B59AE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* B59B2: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* B59B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B59B7: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* B59BB: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* B59BF: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* B59C5: movss xmm1, dword ptr [esp + 0x58] */
    xm1.u[0] = P_U32((esp + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B59CB: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* B59CF: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* B59D5: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B59DB: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* B59E1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B59E4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* B59E6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B59E7: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* B59EB: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* B59F1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B59F7: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* B59FD: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B5A02: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B5A05: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B5A06: mov esp, ebp */
    esp = ebp;
    /* B5A08: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B5A09: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
