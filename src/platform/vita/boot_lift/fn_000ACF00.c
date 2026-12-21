/* 0x000ACF00 — elevado automáticamente de 4549 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211710(void);
extern void fn_00211810(void);
extern void fn_00211930(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000ACF00(uint32_t esi)
{
    XB_COV(2404);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_ACF00: ;
    /* ACF00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACF01: mov ebp, esp */
    ebp = esp;
    /* ACF03: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* ACF06: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* ACF09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACF0A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACF0B: movss xmm1, dword ptr [0x3a3984] */
    xm1.u[0] = U32(0x003A3984u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ACF13: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ACF1B: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* ACF23: movss xmm6, dword ptr [0x398f54] */
    xm6.u[0] = U32(0x00398F54u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* ACF2B: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* ACF31: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* ACF37: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ACF3F: lea edx, [esi + 0xec] */
    edx = (esi + 0xECu);
    /* ACF45: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* ACF48: mov edx, dword ptr [esi + 0xd44] */
    edx = U32((esi + 0xD44u), 0);
    /* ACF4E: movss dword ptr [esi + 0xbc], xmm0 */
    U32((esi + 0xBCu), 0) = xm0.u[0];
    /* ACF56: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ACF5E: lea ecx, [esi + 0xbc] */
    ecx = (esi + 0xBCu);
    /* ACF64: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* ACF67: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* ACF6B: movss dword ptr [esi + 0xc8], xmm0 */
    U32((esi + 0xC8u), 0) = xm0.u[0];
    /* ACF73: movss dword ptr [esi + 0xd4], xmm0 */
    U32((esi + 0xD4u), 0) = xm0.u[0];
    /* ACF7B: movss xmm0, dword ptr [0x3b2434] */
    xm0.u[0] = U32(0x003B2434u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ACF83: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* ACF86: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* ACF8A: movss dword ptr [esi + 0xd8], xmm0 */
    U32((esi + 0xD8u), 0) = xm0.u[0];
    /* ACF92: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* ACF95: lea eax, [esi + 0x38] */
    eax = (esi + 0x38u);
    /* ACF98: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* ACF9B: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* ACF9E: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* ACFA2: mov dword ptr [esi + 0x20], 0xb */
    U32((esi + 0x20u), 0) = (uint32_t)(0xBu);
    /* ACFA9: mov dword ptr [esi + 0x24], 4 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x4u);
    /* ACFB0: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* ACFB3: movss dword ptr [esi + 0xc0], xmm1 */
    U32((esi + 0xC0u), 0) = xm1.u[0];
    /* ACFBB: mov byte ptr [esi + 0xc4], 0 */
    U8((esi + 0xC4u), 0) = (uint8_t)(0x0u);
    /* ACFC2: movss dword ptr [esi + 0xcc], xmm6 */
    U32((esi + 0xCCu), 0) = xm6.u[0];
    /* ACFCA: mov byte ptr [esi + 0xd0], 0 */
    U8((esi + 0xD0u), 0) = (uint8_t)(0x0u);
    /* ACFD1: mov byte ptr [esi + 0xdc], 0 */
    U8((esi + 0xDCu), 0) = (uint8_t)(0x0u);
    /* ACFD8: movss dword ptr [esi + 0xe0], xmm0 */
    U32((esi + 0xE0u), 0) = xm0.u[0];
    /* ACFE0: movss dword ptr [esi + 0xe4], xmm0 */
    U32((esi + 0xE4u), 0) = xm0.u[0];
    /* ACFE8: mov byte ptr [esi + 0xe8], 0 */
    U8((esi + 0xE8u), 0) = (uint8_t)(0x0u);
    /* ACFEF: movss dword ptr [esi + 0x3c], xmm1 */
    U32((esi + 0x3Cu), 0) = xm1.u[0];
    /* ACFF4: mov byte ptr [esi + 0x40], 0 */
    U8((esi + 0x40u), 0) = (uint8_t)(0x0u);
    /* ACFF8: movss dword ptr [esi + 0x44], xmm2 */
    U32((esi + 0x44u), 0) = xm2.u[0];
    /* ACFFD: movss dword ptr [esi + 0x48], xmm1 */
    U32((esi + 0x48u), 0) = xm1.u[0];
    /* AD002: mov byte ptr [esi + 0x4c], 0 */
    U8((esi + 0x4Cu), 0) = (uint8_t)(0x0u);
    /* AD006: movss dword ptr [esi + 0x50], xmm2 */
    U32((esi + 0x50u), 0) = xm2.u[0];
    /* AD00B: movss dword ptr [esi + 0x54], xmm1 */
    U32((esi + 0x54u), 0) = xm1.u[0];
    /* AD010: mov byte ptr [esi + 0x58], 0 */
    U8((esi + 0x58u), 0) = (uint8_t)(0x0u);
    /* AD014: movss dword ptr [esi + 0x5c], xmm2 */
    U32((esi + 0x5Cu), 0) = xm2.u[0];
    /* AD019: movss dword ptr [esi + 0x60], xmm1 */
    U32((esi + 0x60u), 0) = xm1.u[0];
    /* AD01E: mov byte ptr [esi + 0x64], 0 */
    U8((esi + 0x64u), 0) = (uint8_t)(0x0u);
    /* AD022: movss dword ptr [esi + 0x68], xmm2 */
    U32((esi + 0x68u), 0) = xm2.u[0];
    /* AD027: movss dword ptr [esi + 0x6c], xmm1 */
    U32((esi + 0x6Cu), 0) = xm1.u[0];
    /* AD02C: mov byte ptr [esi + 0x70], 0 */
    U8((esi + 0x70u), 0) = (uint8_t)(0x0u);
    /* AD030: movss dword ptr [esi + 0x74], xmm2 */
    U32((esi + 0x74u), 0) = xm2.u[0];
    /* AD035: movss dword ptr [esi + 0x78], xmm1 */
    U32((esi + 0x78u), 0) = xm1.u[0];
    /* AD03A: mov byte ptr [esi + 0x7c], 0 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x0u);
    /* AD03E: movss dword ptr [esi + 0x80], xmm2 */
    U32((esi + 0x80u), 0) = xm2.u[0];
    /* AD046: movss dword ptr [esi + 0x84], xmm1 */
    U32((esi + 0x84u), 0) = xm1.u[0];
    /* AD04E: mov byte ptr [esi + 0x88], 0 */
    U8((esi + 0x88u), 0) = (uint8_t)(0x0u);
    /* AD055: movss dword ptr [esi + 0x8c], xmm2 */
    U32((esi + 0x8Cu), 0) = xm2.u[0];
    /* AD05D: movss dword ptr [esi + 0x90], xmm1 */
    U32((esi + 0x90u), 0) = xm1.u[0];
    /* AD065: mov byte ptr [esi + 0x94], 0 */
    U8((esi + 0x94u), 0) = (uint8_t)(0x0u);
    /* AD06C: movss dword ptr [esi + 0x98], xmm2 */
    U32((esi + 0x98u), 0) = xm2.u[0];
    /* AD074: movss dword ptr [esi + 0x9c], xmm1 */
    U32((esi + 0x9Cu), 0) = xm1.u[0];
    /* AD07C: mov byte ptr [esi + 0xa0], 0 */
    U8((esi + 0xA0u), 0) = (uint8_t)(0x0u);
    /* AD083: movss dword ptr [esi + 0xa4], xmm2 */
    U32((esi + 0xA4u), 0) = xm2.u[0];
    /* AD08B: movss dword ptr [esi + 0xa8], xmm1 */
    U32((esi + 0xA8u), 0) = xm1.u[0];
    /* AD093: mov byte ptr [esi + 0xac], 0 */
    U8((esi + 0xACu), 0) = (uint8_t)(0x0u);
    /* AD09A: movss dword ptr [esi + 0xb0], xmm2 */
    U32((esi + 0xB0u), 0) = xm2.u[0];
    /* AD0A2: movss dword ptr [esi + 0xb4], xmm1 */
    U32((esi + 0xB4u), 0) = xm1.u[0];
    /* AD0AA: mov byte ptr [esi + 0xb8], 0 */
    U8((esi + 0xB8u), 0) = (uint8_t)(0x0u);
    /* AD0B1: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* AD0B8: movaps xmmword ptr [esi + 0x640], xmm3 */
    lf_store_ps((esi + 0x640u), &xm3);
    /* AD0BF: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AD0C5: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* AD0C9: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AD0CF: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* AD0D3: mov dword ptr [esi + 0x650], eax */
    U32((esi + 0x650u), 0) = (uint32_t)(eax);
    /* AD0D9: mov dword ptr [esi + 0x654], ecx */
    U32((esi + 0x654u), 0) = (uint32_t)(ecx);
    /* AD0DF: movss dword ptr [esi + 0x660], xmm1 */
    U32((esi + 0x660u), 0) = xm1.u[0];
    /* AD0E7: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AD0ED: mov dword ptr [esi + 0x664], edx */
    U32((esi + 0x664u), 0) = (uint32_t)(edx);
    /* AD0F3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* AD0F5: mov dword ptr [esi + 0x66c], edi */
    U32((esi + 0x66Cu), 0) = (uint32_t)(edi);
    /* AD0FB: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AD100: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* AD103: mov edx, dword ptr [ecx + 0xe50] */
    edx = U32((ecx + 0xE50u), 0);
    /* AD109: mov dword ptr [esi + 0x668], edx */
    U32((esi + 0x668u), 0) = (uint32_t)(edx);
    /* AD10F: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AD115: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* AD119: mov dword ptr [esi + 0x650], eax */
    U32((esi + 0x650u), 0) = (uint32_t)(eax);
    /* AD11F: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AD125: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* AD129: mov dword ptr [esi + 0x654], ecx */
    U32((esi + 0x654u), 0) = (uint32_t)(ecx);
    /* AD12F: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* AD136: movaps xmmword ptr [esi + 0x9b0], xmm3 */
    lf_store_ps((esi + 0x9B0u), &xm3);
    /* AD13D: movss dword ptr [esi + 0x9d0], xmm1 */
    U32((esi + 0x9D0u), 0) = xm1.u[0];
    /* AD145: movss xmm4, dword ptr [0x3a7d10] */
    xm4.u[0] = U32(0x003A7D10u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* AD14D: movss xmm5, dword ptr [0x3892c8] */
    xm5.u[0] = U32(0x003892C8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* AD155: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AD15B: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* AD15F: mov dword ptr [esi + 0x9c0], edx */
    U32((esi + 0x9C0u), 0) = (uint32_t)(edx);
    /* AD165: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AD16B: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* AD16F: mov dword ptr [esi + 0x9c4], eax */
    U32((esi + 0x9C4u), 0) = (uint32_t)(eax);
    /* AD175: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* AD17B: mov dword ptr [esi + 0x9d4], ecx */
    U32((esi + 0x9D4u), 0) = (uint32_t)(ecx);
    /* AD181: mov dword ptr [esi + 0x9dc], edi */
    U32((esi + 0x9DCu), 0) = (uint32_t)(edi);
    /* AD187: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AD18D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* AD190: mov ecx, dword ptr [eax + 0x2fc0] */
    ecx = U32((eax + 0x2FC0u), 0);
    /* AD196: mov dword ptr [esi + 0x9d8], ecx */
    U32((esi + 0x9D8u), 0) = (uint32_t)(ecx);
    /* AD19C: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* AD1A2: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* AD1A6: mov dword ptr [esi + 0x9c0], edx */
    U32((esi + 0x9C0u), 0) = (uint32_t)(edx);
    /* AD1AC: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AD1B2: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* AD1B6: mov dword ptr [esi + 0x9c4], eax */
    U32((esi + 0x9C4u), 0) = (uint32_t)(eax);
    /* AD1BC: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* AD1C3: movaps xmmword ptr [esi + 0x320], xmm3 */
    lf_store_ps((esi + 0x320u), &xm3);
    /* AD1CA: mov edx, dword ptr [esi + 0xcf4] */
    edx = U32((esi + 0xCF4u), 0);
    /* AD1D0: movss dword ptr [esi + 0x340], xmm1 */
    U32((esi + 0x340u), 0) = xm1.u[0];
    /* AD1D8: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* AD1DE: mov dword ptr [esi + 0x344], ecx */
    U32((esi + 0x344u), 0) = (uint32_t)(ecx);
    /* AD1E4: mov dword ptr [esi + 0x348], edx */
    U32((esi + 0x348u), 0) = (uint32_t)(edx);
    /* AD1EA: mov dword ptr [esi + 0x34c], edi */
    U32((esi + 0x34Cu), 0) = (uint32_t)(edi);
    /* AD1F0: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AD1F6: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* AD1FA: mov dword ptr [esi + 0x330], eax */
    U32((esi + 0x330u), 0) = (uint32_t)(eax);
    /* AD200: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AD206: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* AD20A: mov dword ptr [esi + 0x334], ecx */
    U32((esi + 0x334u), 0) = (uint32_t)(ecx);
    /* AD210: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* AD217: movaps xmmword ptr [esi + 0x690], xmm3 */
    lf_store_ps((esi + 0x690u), &xm3);
    /* AD21E: mov eax, dword ptr [esi + 0xd1c] */
    eax = U32((esi + 0xD1Cu), 0);
    /* AD224: movss dword ptr [esi + 0x6b0], xmm1 */
    U32((esi + 0x6B0u), 0) = xm1.u[0];
    /* AD22C: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AD232: mov dword ptr [esi + 0x6b4], edx */
    U32((esi + 0x6B4u), 0) = (uint32_t)(edx);
    /* AD238: mov dword ptr [esi + 0x6b8], eax */
    U32((esi + 0x6B8u), 0) = (uint32_t)(eax);
    /* AD23E: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AD244: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* AD248: mov dword ptr [esi + 0x6a0], ecx */
    U32((esi + 0x6A0u), 0) = (uint32_t)(ecx);
    /* AD24E: mov dword ptr [esi + 0x6bc], edi */
    U32((esi + 0x6BCu), 0) = (uint32_t)(edi);
    /* AD254: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AD25A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* AD25E: mov dword ptr [esi + 0x6a4], edx */
    U32((esi + 0x6A4u), 0) = (uint32_t)(edx);
    /* AD264: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* AD26A: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* AD26E: mov dword ptr [esi + 0x9f0], eax */
    U32((esi + 0x9F0u), 0) = (uint32_t)(eax);
    /* AD274: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* AD27A: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* AD27E: mov dword ptr [esi + 0x9f4], ecx */
    U32((esi + 0x9F4u), 0) = (uint32_t)(ecx);
    /* AD284: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* AD28B: movaps xmmword ptr [esi + 0x9e0], xmm3 */
    lf_store_ps((esi + 0x9E0u), &xm3);
    /* AD292: mov edx, dword ptr [0x4649d8] */
    edx = U32(0x004649D8u, 0);
    /* AD298: mov dword ptr [esi + 0xa10], edx */
    U32((esi + 0xA10u), 0) = (uint32_t)(edx);
    /* AD29E: mov eax, dword ptr [0x557a70] */
    eax = U32(0x00557A70u, 0);
    /* AD2A3: mov dword ptr [esi + 0xa00], eax */
    U32((esi + 0xA00u), 0) = (uint32_t)(eax);
    /* AD2A9: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* AD2AF: mov dword ptr [esi + 0xa04], ecx */
    U32((esi + 0xA04u), 0) = (uint32_t)(ecx);
    /* AD2B5: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* AD2BB: mov dword ptr [esi + 0xa08], edx */
    U32((esi + 0xA08u), 0) = (uint32_t)(edx);
    /* AD2C1: mov eax, dword ptr [0x557a7c] */
    eax = U32(0x00557A7Cu, 0);
    /* AD2C6: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* AD2CE: mov dword ptr [esi + 0xa0c], eax */
    U32((esi + 0xA0Cu), 0) = (uint32_t)(eax);
    /* AD2D4: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* AD2DA: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* AD2DE: mov dword ptr [esi + 0x9f8], ecx */
    U32((esi + 0x9F8u), 0) = (uint32_t)(ecx);
    /* AD2E4: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* AD2EA: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* AD2EE: mov dword ptr [esi + 0x9fc], edx */
    U32((esi + 0x9FCu), 0) = (uint32_t)(edx);
    /* AD2F4: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD2FB: movaps xmmword ptr [esi + 0x370], xmm7 */
    lf_store_ps((esi + 0x370u), &xm7);
    /* AD302: mov ecx, dword ptr [esi + 0xcf8] */
    ecx = U32((esi + 0xCF8u), 0);
    /* AD308: movss dword ptr [esi + 0x390], xmm1 */
    U32((esi + 0x390u), 0) = xm1.u[0];
    /* AD310: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* AD315: mov dword ptr [esi + 0x394], eax */
    U32((esi + 0x394u), 0) = (uint32_t)(eax);
    /* AD31B: mov dword ptr [esi + 0x398], ecx */
    U32((esi + 0x398u), 0) = (uint32_t)(ecx);
    /* AD321: mov dword ptr [esi + 0x39c], edi */
    U32((esi + 0x39Cu), 0) = (uint32_t)(edi);
    /* AD327: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AD32D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* AD331: mov dword ptr [esi + 0x380], edx */
    U32((esi + 0x380u), 0) = (uint32_t)(edx);
    /* AD337: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AD33D: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* AD341: mov dword ptr [esi + 0x384], eax */
    U32((esi + 0x384u), 0) = (uint32_t)(eax);
    /* AD347: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD34E: movaps xmmword ptr [esi + 0x6e0], xmm7 */
    lf_store_ps((esi + 0x6E0u), &xm7);
    /* AD355: mov edx, dword ptr [esi + 0xd20] */
    edx = U32((esi + 0xD20u), 0);
    /* AD35B: movss dword ptr [esi + 0x700], xmm1 */
    U32((esi + 0x700u), 0) = xm1.u[0];
    /* AD363: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* AD369: mov dword ptr [esi + 0x704], ecx */
    U32((esi + 0x704u), 0) = (uint32_t)(ecx);
    /* AD36F: mov dword ptr [esi + 0x708], edx */
    U32((esi + 0x708u), 0) = (uint32_t)(edx);
    /* AD375: mov dword ptr [esi + 0x70c], edi */
    U32((esi + 0x70Cu), 0) = (uint32_t)(edi);
    /* AD37B: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AD381: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* AD385: mov dword ptr [esi + 0x6f0], eax */
    U32((esi + 0x6F0u), 0) = (uint32_t)(eax);
    /* AD38B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AD391: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* AD395: mov dword ptr [esi + 0x6f4], ecx */
    U32((esi + 0x6F4u), 0) = (uint32_t)(ecx);
    /* AD39B: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* AD3A1: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* AD3A5: mov dword ptr [esi + 0xa30], edx */
    U32((esi + 0xA30u), 0) = (uint32_t)(edx);
    /* AD3AB: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* AD3B1: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* AD3B5: mov dword ptr [esi + 0xa34], eax */
    U32((esi + 0xA34u), 0) = (uint32_t)(eax);
    /* AD3BB: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD3C2: movaps xmmword ptr [esi + 0xa20], xmm7 */
    lf_store_ps((esi + 0xA20u), &xm7);
    /* AD3C9: mov ecx, dword ptr [0x4649d8] */
    ecx = U32(0x004649D8u, 0);
    /* AD3CF: mov dword ptr [esi + 0xa50], ecx */
    U32((esi + 0xA50u), 0) = (uint32_t)(ecx);
    /* AD3D5: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* AD3DB: mov dword ptr [esi + 0xa40], edx */
    U32((esi + 0xA40u), 0) = (uint32_t)(edx);
    /* AD3E1: mov eax, dword ptr [0x557a74] */
    eax = U32(0x00557A74u, 0);
    /* AD3E6: mov dword ptr [esi + 0xa44], eax */
    U32((esi + 0xA44u), 0) = (uint32_t)(eax);
    /* AD3EC: mov ecx, dword ptr [0x557a78] */
    ecx = U32(0x00557A78u, 0);
    /* AD3F2: mov dword ptr [esi + 0xa48], ecx */
    U32((esi + 0xA48u), 0) = (uint32_t)(ecx);
    /* AD3F8: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* AD3FE: mov dword ptr [esi + 0xa4c], edx */
    U32((esi + 0xA4Cu), 0) = (uint32_t)(edx);
    /* AD404: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* AD40A: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* AD40E: mov dword ptr [esi + 0xa38], eax */
    U32((esi + 0xA38u), 0) = (uint32_t)(eax);
    /* AD414: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* AD41A: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* AD41E: mov dword ptr [esi + 0xa3c], ecx */
    U32((esi + 0xA3Cu), 0) = (uint32_t)(ecx);
    /* AD424: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD42B: movaps xmmword ptr [esi + 0x3c0], xmm7 */
    lf_store_ps((esi + 0x3C0u), &xm7);
    /* AD432: mov eax, dword ptr [esi + 0xcfc] */
    eax = U32((esi + 0xCFCu), 0);
    /* AD438: movss dword ptr [esi + 0x3e0], xmm1 */
    U32((esi + 0x3E0u), 0) = xm1.u[0];
    /* AD440: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AD446: mov dword ptr [esi + 0x3e4], edx */
    U32((esi + 0x3E4u), 0) = (uint32_t)(edx);
    /* AD44C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AD452: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* AD456: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AD45C: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* AD460: mov dword ptr [esi + 0x3ec], edi */
    U32((esi + 0x3ECu), 0) = (uint32_t)(edi);
    /* AD466: mov dword ptr [esi + 0x3e8], eax */
    U32((esi + 0x3E8u), 0) = (uint32_t)(eax);
    /* AD46C: mov dword ptr [esi + 0x3d0], ecx */
    U32((esi + 0x3D0u), 0) = (uint32_t)(ecx);
    /* AD472: mov dword ptr [esi + 0x3d4], edx */
    U32((esi + 0x3D4u), 0) = (uint32_t)(edx);
    /* AD478: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD47F: movaps xmmword ptr [esi + 0x730], xmm7 */
    lf_store_ps((esi + 0x730u), &xm7);
    /* AD486: movss dword ptr [esi + 0x750], xmm1 */
    U32((esi + 0x750u), 0) = xm1.u[0];
    /* AD48E: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* AD493: mov dword ptr [esi + 0x754], eax */
    U32((esi + 0x754u), 0) = (uint32_t)(eax);
    /* AD499: mov dword ptr [esi + 0x75c], edi */
    U32((esi + 0x75Cu), 0) = (uint32_t)(edi);
    /* AD49F: mov ecx, dword ptr [esi + 0xd24] */
    ecx = U32((esi + 0xD24u), 0);
    /* AD4A5: mov dword ptr [esi + 0x758], ecx */
    U32((esi + 0x758u), 0) = (uint32_t)(ecx);
    /* AD4AB: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AD4B1: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* AD4B5: mov dword ptr [esi + 0x740], edx */
    U32((esi + 0x740u), 0) = (uint32_t)(edx);
    /* AD4BB: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AD4C1: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* AD4C5: mov dword ptr [esi + 0x744], eax */
    U32((esi + 0x744u), 0) = (uint32_t)(eax);
    /* AD4CB: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* AD4D1: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* AD4D5: mov dword ptr [esi + 0xa70], ecx */
    U32((esi + 0xA70u), 0) = (uint32_t)(ecx);
    /* AD4DB: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* AD4E1: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* AD4E5: mov dword ptr [esi + 0xa74], edx */
    U32((esi + 0xA74u), 0) = (uint32_t)(edx);
    /* AD4EB: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD4F2: movaps xmmword ptr [esi + 0xa60], xmm7 */
    lf_store_ps((esi + 0xA60u), &xm7);
    /* AD4F9: mov eax, dword ptr [0x4649d8] */
    eax = U32(0x004649D8u, 0);
    /* AD4FE: mov dword ptr [esi + 0xa90], eax */
    U32((esi + 0xA90u), 0) = (uint32_t)(eax);
    /* AD504: mov ecx, dword ptr [0x557a70] */
    ecx = U32(0x00557A70u, 0);
    /* AD50A: mov dword ptr [esi + 0xa80], ecx */
    U32((esi + 0xA80u), 0) = (uint32_t)(ecx);
    /* AD510: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* AD516: mov dword ptr [esi + 0xa84], edx */
    U32((esi + 0xA84u), 0) = (uint32_t)(edx);
    /* AD51C: mov eax, dword ptr [0x557a78] */
    eax = U32(0x00557A78u, 0);
    /* AD521: mov dword ptr [esi + 0xa88], eax */
    U32((esi + 0xA88u), 0) = (uint32_t)(eax);
    /* AD527: mov ecx, dword ptr [0x557a7c] */
    ecx = U32(0x00557A7Cu, 0);
    /* AD52D: mov dword ptr [esi + 0xa8c], ecx */
    U32((esi + 0xA8Cu), 0) = (uint32_t)(ecx);
    /* AD533: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* AD539: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* AD53D: mov dword ptr [esi + 0xa78], edx */
    U32((esi + 0xA78u), 0) = (uint32_t)(edx);
    /* AD543: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* AD549: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* AD54D: mov dword ptr [esi + 0xa7c], eax */
    U32((esi + 0xA7Cu), 0) = (uint32_t)(eax);
    /* AD553: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD55A: movaps xmmword ptr [esi + 0x410], xmm7 */
    lf_store_ps((esi + 0x410u), &xm7);
    /* AD561: mov edx, dword ptr [esi + 0xd00] */
    edx = U32((esi + 0xD00u), 0);
    /* AD567: movss dword ptr [esi + 0x430], xmm1 */
    U32((esi + 0x430u), 0) = xm1.u[0];
    /* AD56F: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* AD575: mov dword ptr [esi + 0x434], ecx */
    U32((esi + 0x434u), 0) = (uint32_t)(ecx);
    /* AD57B: mov dword ptr [esi + 0x438], edx */
    U32((esi + 0x438u), 0) = (uint32_t)(edx);
    /* AD581: mov dword ptr [esi + 0x43c], edi */
    U32((esi + 0x43Cu), 0) = (uint32_t)(edi);
    /* AD587: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AD58D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* AD591: mov dword ptr [esi + 0x420], eax */
    U32((esi + 0x420u), 0) = (uint32_t)(eax);
    /* AD597: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AD59D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* AD5A1: mov dword ptr [esi + 0x424], ecx */
    U32((esi + 0x424u), 0) = (uint32_t)(ecx);
    /* AD5A7: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD5AE: movaps xmmword ptr [esi + 0x780], xmm7 */
    lf_store_ps((esi + 0x780u), &xm7);
    /* AD5B5: mov eax, dword ptr [esi + 0xd28] */
    eax = U32((esi + 0xD28u), 0);
    /* AD5BB: movss dword ptr [esi + 0x7a0], xmm1 */
    U32((esi + 0x7A0u), 0) = xm1.u[0];
    /* AD5C3: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AD5C9: mov dword ptr [esi + 0x7a4], edx */
    U32((esi + 0x7A4u), 0) = (uint32_t)(edx);
    /* AD5CF: mov dword ptr [esi + 0x7a8], eax */
    U32((esi + 0x7A8u), 0) = (uint32_t)(eax);
    /* AD5D5: mov dword ptr [esi + 0x7ac], edi */
    U32((esi + 0x7ACu), 0) = (uint32_t)(edi);
    /* AD5DB: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AD5E1: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* AD5E5: mov dword ptr [esi + 0x790], ecx */
    U32((esi + 0x790u), 0) = (uint32_t)(ecx);
    /* AD5EB: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AD5F1: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* AD5F5: mov dword ptr [esi + 0x794], edx */
    U32((esi + 0x794u), 0) = (uint32_t)(edx);
    /* AD5FB: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* AD601: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* AD605: mov dword ptr [esi + 0xab0], eax */
    U32((esi + 0xAB0u), 0) = (uint32_t)(eax);
    /* AD60B: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* AD611: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* AD615: mov dword ptr [esi + 0xab4], ecx */
    U32((esi + 0xAB4u), 0) = (uint32_t)(ecx);
    /* AD61B: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD622: movaps xmmword ptr [esi + 0xaa0], xmm7 */
    lf_store_ps((esi + 0xAA0u), &xm7);
    /* AD629: mov edx, dword ptr [0x4649d8] */
    edx = U32(0x004649D8u, 0);
    /* AD62F: mov dword ptr [esi + 0xad0], edx */
    U32((esi + 0xAD0u), 0) = (uint32_t)(edx);
    /* AD635: mov eax, dword ptr [0x557a70] */
    eax = U32(0x00557A70u, 0);
    /* AD63A: mov dword ptr [esi + 0xac0], eax */
    U32((esi + 0xAC0u), 0) = (uint32_t)(eax);
    /* AD640: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* AD646: mov dword ptr [esi + 0xac4], ecx */
    U32((esi + 0xAC4u), 0) = (uint32_t)(ecx);
    /* AD64C: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* AD652: mov dword ptr [esi + 0xac8], edx */
    U32((esi + 0xAC8u), 0) = (uint32_t)(edx);
    /* AD658: mov eax, dword ptr [0x557a7c] */
    eax = U32(0x00557A7Cu, 0);
    /* AD65D: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* AD663: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* AD667: mov dword ptr [esi + 0xacc], eax */
    U32((esi + 0xACCu), 0) = (uint32_t)(eax);
    /* AD66D: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* AD673: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* AD677: mov dword ptr [esi + 0xab8], ecx */
    U32((esi + 0xAB8u), 0) = (uint32_t)(ecx);
    /* AD67D: mov dword ptr [esi + 0xabc], edx */
    U32((esi + 0xABCu), 0) = (uint32_t)(edx);
    /* AD683: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD68A: movaps xmmword ptr [esi + 0x460], xmm7 */
    lf_store_ps((esi + 0x460u), &xm7);
    /* AD691: mov ecx, dword ptr [esi + 0xd04] */
    ecx = U32((esi + 0xD04u), 0);
    /* AD697: movss dword ptr [esi + 0x480], xmm1 */
    U32((esi + 0x480u), 0) = xm1.u[0];
    /* AD69F: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* AD6A4: mov dword ptr [esi + 0x484], eax */
    U32((esi + 0x484u), 0) = (uint32_t)(eax);
    /* AD6AA: mov dword ptr [esi + 0x488], ecx */
    U32((esi + 0x488u), 0) = (uint32_t)(ecx);
    /* AD6B0: mov dword ptr [esi + 0x48c], edi */
    U32((esi + 0x48Cu), 0) = (uint32_t)(edi);
    /* AD6B6: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AD6BC: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* AD6C0: mov dword ptr [esi + 0x470], edx */
    U32((esi + 0x470u), 0) = (uint32_t)(edx);
    /* AD6C6: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AD6CC: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* AD6D0: mov dword ptr [esi + 0x474], eax */
    U32((esi + 0x474u), 0) = (uint32_t)(eax);
    /* AD6D6: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD6DD: movaps xmmword ptr [esi + 0x7d0], xmm7 */
    lf_store_ps((esi + 0x7D0u), &xm7);
    /* AD6E4: mov edx, dword ptr [esi + 0xd2c] */
    edx = U32((esi + 0xD2Cu), 0);
    /* AD6EA: movss dword ptr [esi + 0x7f0], xmm1 */
    U32((esi + 0x7F0u), 0) = xm1.u[0];
    /* AD6F2: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* AD6F8: mov dword ptr [esi + 0x7f4], ecx */
    U32((esi + 0x7F4u), 0) = (uint32_t)(ecx);
    /* AD6FE: mov dword ptr [esi + 0x7f8], edx */
    U32((esi + 0x7F8u), 0) = (uint32_t)(edx);
    /* AD704: mov dword ptr [esi + 0x7fc], edi */
    U32((esi + 0x7FCu), 0) = (uint32_t)(edi);
    /* AD70A: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AD710: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* AD714: mov dword ptr [esi + 0x7e0], eax */
    U32((esi + 0x7E0u), 0) = (uint32_t)(eax);
    /* AD71A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AD720: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* AD724: mov dword ptr [esi + 0x7e4], ecx */
    U32((esi + 0x7E4u), 0) = (uint32_t)(ecx);
    /* AD72A: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* AD730: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* AD734: mov dword ptr [esi + 0xaf0], edx */
    U32((esi + 0xAF0u), 0) = (uint32_t)(edx);
    /* AD73A: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* AD740: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* AD744: mov dword ptr [esi + 0xaf4], eax */
    U32((esi + 0xAF4u), 0) = (uint32_t)(eax);
    /* AD74A: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD751: movaps xmmword ptr [esi + 0xae0], xmm7 */
    lf_store_ps((esi + 0xAE0u), &xm7);
    /* AD758: mov ecx, dword ptr [0x4649d8] */
    ecx = U32(0x004649D8u, 0);
    /* AD75E: mov dword ptr [esi + 0xb10], ecx */
    U32((esi + 0xB10u), 0) = (uint32_t)(ecx);
    /* AD764: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* AD76A: mov dword ptr [esi + 0xb00], edx */
    U32((esi + 0xB00u), 0) = (uint32_t)(edx);
    /* AD770: mov eax, dword ptr [0x557a74] */
    eax = U32(0x00557A74u, 0);
    /* AD775: mov dword ptr [esi + 0xb04], eax */
    U32((esi + 0xB04u), 0) = (uint32_t)(eax);
    /* AD77B: mov ecx, dword ptr [0x557a78] */
    ecx = U32(0x00557A78u, 0);
    /* AD781: mov dword ptr [esi + 0xb08], ecx */
    U32((esi + 0xB08u), 0) = (uint32_t)(ecx);
    /* AD787: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* AD78D: mov dword ptr [esi + 0xb0c], edx */
    U32((esi + 0xB0Cu), 0) = (uint32_t)(edx);
    /* AD793: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* AD799: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* AD79D: mov dword ptr [esi + 0xaf8], eax */
    U32((esi + 0xAF8u), 0) = (uint32_t)(eax);
    /* AD7A3: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* AD7A9: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* AD7AD: mov dword ptr [esi + 0xafc], ecx */
    U32((esi + 0xAFCu), 0) = (uint32_t)(ecx);
    /* AD7B3: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD7BA: movaps xmmword ptr [esi + 0x4b0], xmm7 */
    lf_store_ps((esi + 0x4B0u), &xm7);
    /* AD7C1: mov eax, dword ptr [esi + 0xd08] */
    eax = U32((esi + 0xD08u), 0);
    /* AD7C7: movss dword ptr [esi + 0x4d0], xmm1 */
    U32((esi + 0x4D0u), 0) = xm1.u[0];
    /* AD7CF: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AD7D5: mov dword ptr [esi + 0x4d4], edx */
    U32((esi + 0x4D4u), 0) = (uint32_t)(edx);
    /* AD7DB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AD7E1: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* AD7E5: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AD7EB: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* AD7EF: mov dword ptr [esi + 0x4c0], ecx */
    U32((esi + 0x4C0u), 0) = (uint32_t)(ecx);
    /* AD7F5: mov dword ptr [esi + 0x4c4], edx */
    U32((esi + 0x4C4u), 0) = (uint32_t)(edx);
    /* AD7FB: mov dword ptr [esi + 0x4dc], edi */
    U32((esi + 0x4DCu), 0) = (uint32_t)(edi);
    /* AD801: mov dword ptr [esi + 0x4d8], eax */
    U32((esi + 0x4D8u), 0) = (uint32_t)(eax);
    /* AD807: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD80E: movaps xmmword ptr [esi + 0x820], xmm7 */
    lf_store_ps((esi + 0x820u), &xm7);
    /* AD815: mov ecx, dword ptr [esi + 0xd30] */
    ecx = U32((esi + 0xD30u), 0);
    /* AD81B: movss dword ptr [esi + 0x840], xmm1 */
    U32((esi + 0x840u), 0) = xm1.u[0];
    /* AD823: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* AD828: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AD82E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* AD832: mov dword ptr [esi + 0x844], eax */
    U32((esi + 0x844u), 0) = (uint32_t)(eax);
    /* AD838: mov dword ptr [esi + 0x84c], edi */
    U32((esi + 0x84Cu), 0) = (uint32_t)(edi);
    /* AD83E: mov dword ptr [esi + 0x848], ecx */
    U32((esi + 0x848u), 0) = (uint32_t)(ecx);
    /* AD844: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AD84A: mov dword ptr [esi + 0x830], edx */
    U32((esi + 0x830u), 0) = (uint32_t)(edx);
    /* AD850: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* AD854: mov dword ptr [esi + 0x834], eax */
    U32((esi + 0x834u), 0) = (uint32_t)(eax);
    /* AD85A: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* AD860: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* AD864: mov dword ptr [esi + 0xb30], ecx */
    U32((esi + 0xB30u), 0) = (uint32_t)(ecx);
    /* AD86A: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* AD870: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* AD874: mov dword ptr [esi + 0xb34], edx */
    U32((esi + 0xB34u), 0) = (uint32_t)(edx);
    /* AD87A: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD881: movaps xmmword ptr [esi + 0xb20], xmm7 */
    lf_store_ps((esi + 0xB20u), &xm7);
    /* AD888: mov eax, dword ptr [0x4649d8] */
    eax = U32(0x004649D8u, 0);
    /* AD88D: mov dword ptr [esi + 0xb50], eax */
    U32((esi + 0xB50u), 0) = (uint32_t)(eax);
    /* AD893: mov ecx, dword ptr [0x557a70] */
    ecx = U32(0x00557A70u, 0);
    /* AD899: mov dword ptr [esi + 0xb40], ecx */
    U32((esi + 0xB40u), 0) = (uint32_t)(ecx);
    /* AD89F: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* AD8A5: mov dword ptr [esi + 0xb44], edx */
    U32((esi + 0xB44u), 0) = (uint32_t)(edx);
    /* AD8AB: mov eax, dword ptr [0x557a78] */
    eax = U32(0x00557A78u, 0);
    /* AD8B0: mov dword ptr [esi + 0xb48], eax */
    U32((esi + 0xB48u), 0) = (uint32_t)(eax);
    /* AD8B6: mov ecx, dword ptr [0x557a7c] */
    ecx = U32(0x00557A7Cu, 0);
    /* AD8BC: mov dword ptr [esi + 0xb4c], ecx */
    U32((esi + 0xB4Cu), 0) = (uint32_t)(ecx);
    /* AD8C2: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* AD8C8: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* AD8CC: mov dword ptr [esi + 0xb38], edx */
    U32((esi + 0xB38u), 0) = (uint32_t)(edx);
    /* AD8D2: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* AD8D8: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* AD8DC: mov dword ptr [esi + 0xb3c], eax */
    U32((esi + 0xB3Cu), 0) = (uint32_t)(eax);
    /* AD8E2: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD8E9: movaps xmmword ptr [esi + 0x500], xmm7 */
    lf_store_ps((esi + 0x500u), &xm7);
    /* AD8F0: mov edx, dword ptr [esi + 0xd0c] */
    edx = U32((esi + 0xD0Cu), 0);
    /* AD8F6: movss dword ptr [esi + 0x520], xmm1 */
    U32((esi + 0x520u), 0) = xm1.u[0];
    /* AD8FE: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* AD904: mov dword ptr [esi + 0x524], ecx */
    U32((esi + 0x524u), 0) = (uint32_t)(ecx);
    /* AD90A: mov dword ptr [esi + 0x528], edx */
    U32((esi + 0x528u), 0) = (uint32_t)(edx);
    /* AD910: mov dword ptr [esi + 0x52c], edi */
    U32((esi + 0x52Cu), 0) = (uint32_t)(edi);
    /* AD916: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AD91C: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* AD920: mov dword ptr [esi + 0x510], eax */
    U32((esi + 0x510u), 0) = (uint32_t)(eax);
    /* AD926: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AD92C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* AD930: mov dword ptr [esi + 0x514], ecx */
    U32((esi + 0x514u), 0) = (uint32_t)(ecx);
    /* AD936: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD93D: movaps xmmword ptr [esi + 0x870], xmm7 */
    lf_store_ps((esi + 0x870u), &xm7);
    /* AD944: mov eax, dword ptr [esi + 0xd34] */
    eax = U32((esi + 0xD34u), 0);
    /* AD94A: movss dword ptr [esi + 0x890], xmm1 */
    U32((esi + 0x890u), 0) = xm1.u[0];
    /* AD952: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AD958: mov dword ptr [esi + 0x894], edx */
    U32((esi + 0x894u), 0) = (uint32_t)(edx);
    /* AD95E: mov dword ptr [esi + 0x898], eax */
    U32((esi + 0x898u), 0) = (uint32_t)(eax);
    /* AD964: mov dword ptr [esi + 0x89c], edi */
    U32((esi + 0x89Cu), 0) = (uint32_t)(edi);
    /* AD96A: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AD970: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* AD974: mov dword ptr [esi + 0x880], ecx */
    U32((esi + 0x880u), 0) = (uint32_t)(ecx);
    /* AD97A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AD980: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* AD984: mov dword ptr [esi + 0x884], edx */
    U32((esi + 0x884u), 0) = (uint32_t)(edx);
    /* AD98A: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* AD990: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* AD994: mov dword ptr [esi + 0xb70], eax */
    U32((esi + 0xB70u), 0) = (uint32_t)(eax);
    /* AD99A: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* AD9A0: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* AD9A4: mov dword ptr [esi + 0xb74], ecx */
    U32((esi + 0xB74u), 0) = (uint32_t)(ecx);
    /* AD9AA: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* AD9B1: movaps xmmword ptr [esi + 0xb60], xmm7 */
    lf_store_ps((esi + 0xB60u), &xm7);
    /* AD9B8: mov edx, dword ptr [0x4649d8] */
    edx = U32(0x004649D8u, 0);
    /* AD9BE: mov dword ptr [esi + 0xb90], edx */
    U32((esi + 0xB90u), 0) = (uint32_t)(edx);
    /* AD9C4: mov eax, dword ptr [0x557a70] */
    eax = U32(0x00557A70u, 0);
    /* AD9C9: mov dword ptr [esi + 0xb80], eax */
    U32((esi + 0xB80u), 0) = (uint32_t)(eax);
    /* AD9CF: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* AD9D5: mov dword ptr [esi + 0xb84], ecx */
    U32((esi + 0xB84u), 0) = (uint32_t)(ecx);
    /* AD9DB: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* AD9E1: mov dword ptr [esi + 0xb88], edx */
    U32((esi + 0xB88u), 0) = (uint32_t)(edx);
    /* AD9E7: mov eax, dword ptr [0x557a7c] */
    eax = U32(0x00557A7Cu, 0);
    /* AD9EC: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* AD9F2: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* AD9F6: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* AD9FC: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* ADA00: mov dword ptr [esi + 0xb8c], eax */
    U32((esi + 0xB8Cu), 0) = (uint32_t)(eax);
    /* ADA06: mov dword ptr [esi + 0xb78], ecx */
    U32((esi + 0xB78u), 0) = (uint32_t)(ecx);
    /* ADA0C: mov dword ptr [esi + 0xb7c], edx */
    U32((esi + 0xB7Cu), 0) = (uint32_t)(edx);
    /* ADA12: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADA19: movaps xmmword ptr [esi + 0x550], xmm7 */
    lf_store_ps((esi + 0x550u), &xm7);
    /* ADA20: movss dword ptr [esi + 0x570], xmm1 */
    U32((esi + 0x570u), 0) = xm1.u[0];
    /* ADA28: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* ADA2D: mov ecx, dword ptr [esi + 0xd10] */
    ecx = U32((esi + 0xD10u), 0);
    /* ADA33: mov dword ptr [esi + 0x574], eax */
    U32((esi + 0x574u), 0) = (uint32_t)(eax);
    /* ADA39: mov dword ptr [esi + 0x578], ecx */
    U32((esi + 0x578u), 0) = (uint32_t)(ecx);
    /* ADA3F: mov dword ptr [esi + 0x57c], edi */
    U32((esi + 0x57Cu), 0) = (uint32_t)(edi);
    /* ADA45: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* ADA4B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* ADA4F: mov dword ptr [esi + 0x560], edx */
    U32((esi + 0x560u), 0) = (uint32_t)(edx);
    /* ADA55: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* ADA5B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* ADA5F: mov dword ptr [esi + 0x564], eax */
    U32((esi + 0x564u), 0) = (uint32_t)(eax);
    /* ADA65: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADA6C: movaps xmmword ptr [esi + 0x8c0], xmm7 */
    lf_store_ps((esi + 0x8C0u), &xm7);
    /* ADA73: mov edx, dword ptr [esi + 0xd38] */
    edx = U32((esi + 0xD38u), 0);
    /* ADA79: movss dword ptr [esi + 0x8e0], xmm1 */
    U32((esi + 0x8E0u), 0) = xm1.u[0];
    /* ADA81: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* ADA87: mov dword ptr [esi + 0x8e4], ecx */
    U32((esi + 0x8E4u), 0) = (uint32_t)(ecx);
    /* ADA8D: mov dword ptr [esi + 0x8e8], edx */
    U32((esi + 0x8E8u), 0) = (uint32_t)(edx);
    /* ADA93: mov dword ptr [esi + 0x8ec], edi */
    U32((esi + 0x8ECu), 0) = (uint32_t)(edi);
    /* ADA99: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* ADA9F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* ADAA3: mov dword ptr [esi + 0x8d0], eax */
    U32((esi + 0x8D0u), 0) = (uint32_t)(eax);
    /* ADAA9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* ADAAF: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* ADAB3: mov dword ptr [esi + 0x8d4], ecx */
    U32((esi + 0x8D4u), 0) = (uint32_t)(ecx);
    /* ADAB9: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* ADABF: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* ADAC3: mov dword ptr [esi + 0xbb0], edx */
    U32((esi + 0xBB0u), 0) = (uint32_t)(edx);
    /* ADAC9: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* ADACF: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* ADAD3: mov dword ptr [esi + 0xbb4], eax */
    U32((esi + 0xBB4u), 0) = (uint32_t)(eax);
    /* ADAD9: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADAE0: movaps xmmword ptr [esi + 0xba0], xmm7 */
    lf_store_ps((esi + 0xBA0u), &xm7);
    /* ADAE7: mov ecx, dword ptr [0x4649d8] */
    ecx = U32(0x004649D8u, 0);
    /* ADAED: mov dword ptr [esi + 0xbd0], ecx */
    U32((esi + 0xBD0u), 0) = (uint32_t)(ecx);
    /* ADAF3: mov edx, dword ptr [0x557a70] */
    edx = U32(0x00557A70u, 0);
    /* ADAF9: mov dword ptr [esi + 0xbc0], edx */
    U32((esi + 0xBC0u), 0) = (uint32_t)(edx);
    /* ADAFF: mov eax, dword ptr [0x557a74] */
    eax = U32(0x00557A74u, 0);
    /* ADB04: mov dword ptr [esi + 0xbc4], eax */
    U32((esi + 0xBC4u), 0) = (uint32_t)(eax);
    /* ADB0A: mov ecx, dword ptr [0x557a78] */
    ecx = U32(0x00557A78u, 0);
    /* ADB10: mov dword ptr [esi + 0xbc8], ecx */
    U32((esi + 0xBC8u), 0) = (uint32_t)(ecx);
    /* ADB16: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* ADB1C: mov dword ptr [esi + 0xbcc], edx */
    U32((esi + 0xBCCu), 0) = (uint32_t)(edx);
    /* ADB22: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* ADB28: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* ADB2C: mov dword ptr [esi + 0xbb8], eax */
    U32((esi + 0xBB8u), 0) = (uint32_t)(eax);
    /* ADB32: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* ADB38: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* ADB3C: mov dword ptr [esi + 0xbbc], ecx */
    U32((esi + 0xBBCu), 0) = (uint32_t)(ecx);
    /* ADB42: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADB49: movaps xmmword ptr [esi + 0x5a0], xmm7 */
    lf_store_ps((esi + 0x5A0u), &xm7);
    /* ADB50: mov eax, dword ptr [esi + 0xd14] */
    eax = U32((esi + 0xD14u), 0);
    /* ADB56: movss dword ptr [esi + 0x5c0], xmm1 */
    U32((esi + 0x5C0u), 0) = xm1.u[0];
    /* ADB5E: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* ADB64: mov dword ptr [esi + 0x5c4], edx */
    U32((esi + 0x5C4u), 0) = (uint32_t)(edx);
    /* ADB6A: mov dword ptr [esi + 0x5c8], eax */
    U32((esi + 0x5C8u), 0) = (uint32_t)(eax);
    /* ADB70: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* ADB76: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* ADB7A: mov dword ptr [esi + 0x5b0], ecx */
    U32((esi + 0x5B0u), 0) = (uint32_t)(ecx);
    /* ADB80: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* ADB86: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* ADB8A: mov dword ptr [esi + 0x5b4], edx */
    U32((esi + 0x5B4u), 0) = (uint32_t)(edx);
    /* ADB90: mov dword ptr [esi + 0x5cc], edi */
    U32((esi + 0x5CCu), 0) = (uint32_t)(edi);
    /* ADB96: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADB9D: movaps xmmword ptr [esi + 0x910], xmm7 */
    lf_store_ps((esi + 0x910u), &xm7);
    /* ADBA4: mov ecx, dword ptr [esi + 0xd3c] */
    ecx = U32((esi + 0xD3Cu), 0);
    /* ADBAA: movss dword ptr [esi + 0x930], xmm1 */
    U32((esi + 0x930u), 0) = xm1.u[0];
    /* ADBB2: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* ADBB7: mov dword ptr [esi + 0x934], eax */
    U32((esi + 0x934u), 0) = (uint32_t)(eax);
    /* ADBBD: mov dword ptr [esi + 0x938], ecx */
    U32((esi + 0x938u), 0) = (uint32_t)(ecx);
    /* ADBC3: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* ADBC9: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* ADBCD: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* ADBD3: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* ADBD7: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* ADBDD: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* ADBE1: mov dword ptr [esi + 0x93c], edi */
    U32((esi + 0x93Cu), 0) = (uint32_t)(edi);
    /* ADBE7: mov dword ptr [esi + 0x920], edx */
    U32((esi + 0x920u), 0) = (uint32_t)(edx);
    /* ADBED: mov dword ptr [esi + 0x924], eax */
    U32((esi + 0x924u), 0) = (uint32_t)(eax);
    /* ADBF3: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* ADBF9: mov dword ptr [esi + 0xbf0], ecx */
    U32((esi + 0xBF0u), 0) = (uint32_t)(ecx);
    /* ADBFF: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* ADC03: mov dword ptr [esi + 0xbf4], edx */
    U32((esi + 0xBF4u), 0) = (uint32_t)(edx);
    /* ADC09: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADC10: movaps xmmword ptr [esi + 0xbe0], xmm7 */
    lf_store_ps((esi + 0xBE0u), &xm7);
    /* ADC17: mov eax, dword ptr [0x4649d8] */
    eax = U32(0x004649D8u, 0);
    /* ADC1C: mov dword ptr [esi + 0xc10], eax */
    U32((esi + 0xC10u), 0) = (uint32_t)(eax);
    /* ADC22: mov ecx, dword ptr [0x557a70] */
    ecx = U32(0x00557A70u, 0);
    /* ADC28: mov dword ptr [esi + 0xc00], ecx */
    U32((esi + 0xC00u), 0) = (uint32_t)(ecx);
    /* ADC2E: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* ADC34: mov dword ptr [esi + 0xc04], edx */
    U32((esi + 0xC04u), 0) = (uint32_t)(edx);
    /* ADC3A: mov eax, dword ptr [0x557a78] */
    eax = U32(0x00557A78u, 0);
    /* ADC3F: mov dword ptr [esi + 0xc08], eax */
    U32((esi + 0xC08u), 0) = (uint32_t)(eax);
    /* ADC45: mov ecx, dword ptr [0x557a7c] */
    ecx = U32(0x00557A7Cu, 0);
    /* ADC4B: mov dword ptr [esi + 0xc0c], ecx */
    U32((esi + 0xC0Cu), 0) = (uint32_t)(ecx);
    /* ADC51: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* ADC57: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* ADC5B: mov dword ptr [esi + 0xbf8], edx */
    U32((esi + 0xBF8u), 0) = (uint32_t)(edx);
    /* ADC61: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* ADC67: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* ADC6B: mov dword ptr [esi + 0xbfc], eax */
    U32((esi + 0xBFCu), 0) = (uint32_t)(eax);
    /* ADC71: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADC78: movaps xmmword ptr [esi + 0x5f0], xmm7 */
    lf_store_ps((esi + 0x5F0u), &xm7);
    /* ADC7F: mov edx, dword ptr [esi + 0xd18] */
    edx = U32((esi + 0xD18u), 0);
    /* ADC85: movss dword ptr [esi + 0x610], xmm1 */
    U32((esi + 0x610u), 0) = xm1.u[0];
    /* ADC8D: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* ADC93: mov dword ptr [esi + 0x614], ecx */
    U32((esi + 0x614u), 0) = (uint32_t)(ecx);
    /* ADC99: mov dword ptr [esi + 0x618], edx */
    U32((esi + 0x618u), 0) = (uint32_t)(edx);
    /* ADC9F: mov dword ptr [esi + 0x61c], edi */
    U32((esi + 0x61Cu), 0) = (uint32_t)(edi);
    /* ADCA5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* ADCAB: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* ADCAF: mov dword ptr [esi + 0x600], eax */
    U32((esi + 0x600u), 0) = (uint32_t)(eax);
    /* ADCB5: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* ADCBB: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* ADCBF: mov dword ptr [esi + 0x604], ecx */
    U32((esi + 0x604u), 0) = (uint32_t)(ecx);
    /* ADCC5: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* ADCCC: movaps xmmword ptr [esi + 0x960], xmm7 */
    lf_store_ps((esi + 0x960u), &xm7);
    /* ADCD3: mov eax, dword ptr [esi + 0xd40] */
    eax = U32((esi + 0xD40u), 0);
    /* ADCD9: movss dword ptr [esi + 0x980], xmm1 */
    U32((esi + 0x980u), 0) = xm1.u[0];
    /* ADCE1: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* ADCE7: mov dword ptr [esi + 0x984], edx */
    U32((esi + 0x984u), 0) = (uint32_t)(edx);
    /* ADCED: mov dword ptr [esi + 0x988], eax */
    U32((esi + 0x988u), 0) = (uint32_t)(eax);
    /* ADCF3: mov dword ptr [esi + 0x98c], edi */
    U32((esi + 0x98Cu), 0) = (uint32_t)(edi);
    /* ADCF9: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* ADCFF: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* ADD03: mov dword ptr [esi + 0x970], ecx */
    U32((esi + 0x970u), 0) = (uint32_t)(ecx);
    /* ADD09: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* ADD0F: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* ADD13: mov dword ptr [esi + 0x974], edx */
    U32((esi + 0x974u), 0) = (uint32_t)(edx);
    /* ADD19: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* ADD1F: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* ADD23: mov dword ptr [esi + 0xc30], eax */
    U32((esi + 0xC30u), 0) = (uint32_t)(eax);
    /* ADD29: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* ADD2F: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* ADD33: mov dword ptr [esi + 0xc34], ecx */
    U32((esi + 0xC34u), 0) = (uint32_t)(ecx);
    /* ADD39: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* ADD40: movaps xmmword ptr [esi + 0xc20], xmm1 */
    lf_store_ps((esi + 0xC20u), &xm1);
    /* ADD47: mov edx, dword ptr [0x4649d8] */
    edx = U32(0x004649D8u, 0);
    /* ADD4D: movss xmm1, dword ptr [0x3b1b50] */
    xm1.u[0] = U32(0x003B1B50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ADD55: mov dword ptr [esi + 0xc50], edx */
    U32((esi + 0xC50u), 0) = (uint32_t)(edx);
    /* ADD5B: mov eax, dword ptr [0x557a70] */
    eax = U32(0x00557A70u, 0);
    /* ADD60: mov dword ptr [esi + 0xc40], eax */
    U32((esi + 0xC40u), 0) = (uint32_t)(eax);
    /* ADD66: mov ecx, dword ptr [0x557a74] */
    ecx = U32(0x00557A74u, 0);
    /* ADD6C: mov dword ptr [esi + 0xc44], ecx */
    U32((esi + 0xC44u), 0) = (uint32_t)(ecx);
    /* ADD72: mov edx, dword ptr [0x557a78] */
    edx = U32(0x00557A78u, 0);
    /* ADD78: mov dword ptr [esi + 0xc48], edx */
    U32((esi + 0xC48u), 0) = (uint32_t)(edx);
    /* ADD7E: mov eax, dword ptr [0x557a7c] */
    eax = U32(0x00557A7Cu, 0);
    /* ADD83: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* ADD89: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* ADD8D: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* ADD93: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* ADD97: mov dword ptr [esi + 0xc4c], eax */
    U32((esi + 0xC4Cu), 0) = (uint32_t)(eax);
    /* ADD9D: mov dword ptr [esi + 0xc38], ecx */
    U32((esi + 0xC38u), 0) = (uint32_t)(ecx);
    /* ADDA3: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* ADDA9: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* ADDAD: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* ADDB3: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* ADDB7: mov dword ptr [esi + 0xc3c], edx */
    U32((esi + 0xC3Cu), 0) = (uint32_t)(edx);
    /* ADDBD: mov dword ptr [esi + 0xc70], eax */
    U32((esi + 0xC70u), 0) = (uint32_t)(eax);
    /* ADDC3: mov dword ptr [esi + 0xc74], ecx */
    U32((esi + 0xC74u), 0) = (uint32_t)(ecx);
    /* ADDC9: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* ADDCF: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* ADDD5: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* ADDDB: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* ADDE1: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* ADDE6: movaps xmmword ptr [esi + 0xc60], xmm1 */
    lf_store_ps((esi + 0xC60u), &xm1);
    /* ADDED: mov edx, dword ptr [0x464a5c] */
    edx = U32(0x00464A5Cu, 0);
    /* ADDF3: mov dword ptr [esi + 0xc90], edx */
    U32((esi + 0xC90u), 0) = (uint32_t)(edx);
    /* ADDF9: mov eax, dword ptr [0x557ab0] */
    eax = U32(0x00557AB0u, 0);
    /* ADDFE: mov dword ptr [esi + 0xc80], eax */
    U32((esi + 0xC80u), 0) = (uint32_t)(eax);
    /* ADE04: mov ecx, dword ptr [0x557ab4] */
    ecx = U32(0x00557AB4u, 0);
    /* ADE0A: mov dword ptr [esi + 0xc84], ecx */
    U32((esi + 0xC84u), 0) = (uint32_t)(ecx);
    /* ADE10: mov edx, dword ptr [0x557ab8] */
    edx = U32(0x00557AB8u, 0);
    /* ADE16: mov dword ptr [esi + 0xc88], edx */
    U32((esi + 0xC88u), 0) = (uint32_t)(edx);
    /* ADE1C: mov eax, dword ptr [0x557abc] */
    eax = U32(0x00557ABCu, 0);
    /* ADE21: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* ADE27: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* ADE2B: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* ADE31: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* ADE35: mov dword ptr [esi + 0xc8c], eax */
    U32((esi + 0xC8Cu), 0) = (uint32_t)(eax);
    /* ADE3B: mov dword ptr [esi + 0xc78], ecx */
    U32((esi + 0xC78u), 0) = (uint32_t)(ecx);
    /* ADE41: mov dword ptr [esi + 0xc7c], edx */
    U32((esi + 0xC7Cu), 0) = (uint32_t)(edx);
    /* ADE47: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* ADE49: lea esp, [esp] */
    esp = (esp);
L_ADE50: ;
    /* ADE50: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* ADE52: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_ADE56: ;
    /* ADE56: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* ADE58: jne 0xaded1 */
    if (CC_NE(fl)) goto L_ADED1;
    /* ADE5A: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* ADE5D: jne 0xade84 */
    if (CC_NE(fl)) goto L_ADE84;
    /* ADE5F: lea eax, [esi + 0x620] */
    eax = (esi + 0x620u);
    /* ADE65: mov dword ptr [esi + 0x104], 0x1c3b10 */
    U32((esi + 0x104u), 0) = (uint32_t)(0x1C3B10u);
    /* ADE6F: mov dword ptr [esi + 0x108], 0x1c4b10 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x1C4B10u);
    /* ADE79: mov dword ptr [esi + 0x10c], eax */
    U32((esi + 0x10Cu), 0) = (uint32_t)(eax);
    /* ADE7F: jmp 0xae0a7 */
    goto L_AE0A7;
L_ADE84: ;
    /* ADE84: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* ADE86: jne 0xade99 */
    if (CC_NE(fl)) goto L_ADE99;
    /* ADE88: mov dword ptr [esi + 0xec], edi */
    U32((esi + 0xECu), 0) = (uint32_t)(edi);
    /* ADE8E: mov dword ptr [esi + 0xf0], edi */
    U32((esi + 0xF0u), 0) = (uint32_t)(edi);
    /* ADE94: jmp 0xae0a7 */
    goto L_AE0A7;
L_ADE99: ;
    /* ADE99: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* ADE9C: jne 0xadeaf */
    if (CC_NE(fl)) goto L_ADEAF;
    /* ADE9E: mov dword ptr [esi + 0xf8], edi */
    U32((esi + 0xF8u), 0) = (uint32_t)(edi);
    /* ADEA4: mov dword ptr [esi + 0xfc], edi */
    U32((esi + 0xFCu), 0) = (uint32_t)(edi);
    /* ADEAA: jmp 0xae0a7 */
    goto L_AE0A7;
L_ADEAF: ;
    /* ADEAF: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* ADEB2: jne 0xaded1 */
    if (CC_NE(fl)) goto L_ADED1;
    /* ADEB4: lea ecx, [esi + 0x990] */
    ecx = (esi + 0x990u);
    /* ADEBA: mov dword ptr [esi + 0x110], edi */
    U32((esi + 0x110u), 0) = (uint32_t)(edi);
    /* ADEC0: mov dword ptr [esi + 0x114], edi */
    U32((esi + 0x114u), 0) = (uint32_t)(edi);
    /* ADEC6: mov dword ptr [esi + 0x118], ecx */
    U32((esi + 0x118u), 0) = (uint32_t)(ecx);
    /* ADECC: jmp 0xae0a7 */
    goto L_AE0A7;
L_ADED1: ;
    /* ADED1: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* ADED3: jne 0xadf8c */
    if (CC_NE(fl)) goto L_ADF8C;
    /* ADED9: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* ADEDE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ADEE0: je 0xadf2d */
    if (CC_E(fl)) goto L_ADF2D;
    /* ADEE2: movzx ecx, byte ptr [0x57c740] */
    ecx = U8(0x0057C740u, 0);
    /* ADEE9: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* ADEEC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* ADEEE: jge 0xadf2d */
    if (CC_GE(fl)) goto L_ADF2D;
    /* ADEF0: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* ADEF6: mov dl, bl */
    SET_LO8(edx, LO8(ebx));
    /* ADEF8: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* ADEFA: movzx eax, dl */
    eax = LO8(edx);
    /* ADEFD: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF00: add eax, 0x57c6a0 */
    eax = lf_add(&fl, eax, 0x57C6A0u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ADF06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ADF07: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* ADF0C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF0F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* ADF11: je 0xadf29 */
    if (CC_E(fl)) goto L_ADF29;
    /* ADF13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ADF14: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* ADF19: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF1C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ADF1D: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* ADF1F: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* ADF21: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* ADF23: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* ADF27: jne 0xadf56 */
    if (CC_NE(fl)) goto L_ADF56;
L_ADF29: ;
    /* ADF29: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_ADF2D: ;
    /* ADF2D: lea ecx, [ebx + ebx*2 + 0xf] */
    ecx = (ebx + ebx * 2 + 0xFu);
    /* ADF31: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF34: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* ADF37: mov dword ptr [ecx + esi], edi */
    U32((ecx + esi), 0) = (uint32_t)(edi);
    /* ADF3A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF3D: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* ADF3F: mov ecx, ebx */
    ecx = ebx;
    /* ADF41: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF44: mov dword ptr [eax + 0xec], edi */
    U32((eax + 0xECu), 0) = (uint32_t)(edi);
    /* ADF4A: lea ecx, [ecx + esi + 0x9a0] */
    ecx = (ecx + esi + 0x9A0u);
    /* ADF51: jmp 0xae0a1 */
    goto L_AE0A1;
L_ADF56: ;
    /* ADF56: lea ecx, [ebx + ebx*2 + 0xf] */
    ecx = (ebx + ebx * 2 + 0xFu);
    /* ADF5A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF5D: mov dword ptr [ecx + esi], 0x1c4dc0 */
    U32((ecx + esi), 0) = (uint32_t)(0x1C4DC0u);
    /* ADF64: lea edx, [ebx + ebx*2] */
    edx = (ebx + ebx * 2);
    /* ADF67: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF6A: mov ecx, ebx */
    ecx = ebx;
    /* ADF6C: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* ADF6F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* ADF73: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF76: mov dword ptr [eax + 0xec], 0x1c46e0 */
    U32((eax + 0xECu), 0) = (uint32_t)(0x1C46E0u);
    /* ADF80: lea ecx, [ecx + esi + 0x9a0] */
    ecx = (ecx + esi + 0x9A0u);
    /* ADF87: jmp 0xae0a1 */
    goto L_AE0A1;
L_ADF8C: ;
    /* ADF8C: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* ADF8F: jne 0xae039 */
    if (CC_NE(fl)) goto L_AE039;
    /* ADF95: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* ADF9A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ADF9C: je 0xadfe0 */
    if (CC_E(fl)) goto L_ADFE0;
    /* ADF9E: movzx ecx, byte ptr [0x57c740] */
    ecx = U8(0x0057C740u, 0);
    /* ADFA5: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* ADFA8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* ADFAA: jge 0xadfe0 */
    if (CC_GE(fl)) goto L_ADFE0;
    /* ADFAC: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* ADFB2: mov dl, bl */
    SET_LO8(edx, LO8(ebx));
    /* ADFB4: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* ADFB6: movzx eax, dl */
    eax = LO8(edx);
    /* ADFB9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADFBC: add eax, 0x57c6a0 */
    eax = lf_add(&fl, eax, 0x57C6A0u, 0xFFFFFFFFu, 0x80000000u);
    /* ADFC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ADFC2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ADFC3: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* ADFC8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* ADFCB: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* ADFCD: je 0xadfdc */
    if (CC_E(fl)) goto L_ADFDC;
    /* ADFCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ADFD0: call 0x211810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211810)(P_U32(esp, 0));
    /* ADFD5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADFD8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* ADFDA: jne 0xae008 */
    if (CC_NE(fl)) goto L_AE008;
L_ADFDC: ;
    /* ADFDC: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_ADFE0: ;
    /* ADFE0: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* ADFE3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADFE6: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* ADFE9: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ADFEC: lea eax, [eax + esi + 0xc] */
    eax = (eax + esi + 0xCu);
    /* ADFF0: mov dword ptr [ecx + esi + 0xfc], edi */
    U32((ecx + esi + 0xFCu), 0) = (uint32_t)(edi);
    /* ADFF7: mov dword ptr [eax + 0xec], edi */
    U32((eax + 0xECu), 0) = (uint32_t)(edi);
    /* ADFFD: lea ecx, [esi + 0xc60] */
    ecx = (esi + 0xC60u);
    /* AE003: jmp 0xae0a1 */
    goto L_AE0A1;
L_AE008: ;
    /* AE008: lea edx, [ebx + ebx*2] */
    edx = (ebx + ebx * 2);
    /* AE00B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE00E: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* AE011: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE014: lea eax, [edx + esi + 0xc] */
    eax = (edx + esi + 0xCu);
    /* AE018: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* AE01C: mov dword ptr [ecx + esi + 0xfc], 0x1c4dc0 */
    U32((ecx + esi + 0xFCu), 0) = (uint32_t)(0x1C4DC0u);
    /* AE027: mov dword ptr [eax + 0xec], 0x1c46e0 */
    U32((eax + 0xECu), 0) = (uint32_t)(0x1C46E0u);
    /* AE031: lea ecx, [esi + 0xc60] */
    ecx = (esi + 0xC60u);
    /* AE037: jmp 0xae0a1 */
    goto L_AE0A1;
L_AE039: ;
    /* AE039: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* AE03C: jne 0xae072 */
    if (CC_NE(fl)) goto L_AE072;
    /* AE03E: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* AE041: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE044: mov dword ptr [ecx + esi + 0x108], 0x1c4b10 */
    U32((ecx + esi + 0x108u), 0) = (uint32_t)(0x1C4B10u);
    /* AE04F: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* AE052: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE055: lea ecx, [ebx + ebx*4] */
    ecx = (ebx + ebx * 4);
    /* AE058: lea eax, [eax + esi + 0x18] */
    eax = (eax + esi + 0x18u);
    /* AE05C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE05F: mov dword ptr [eax + 0xec], 0x1c3b10 */
    U32((eax + 0xECu), 0) = (uint32_t)(0x1C3B10u);
    /* AE069: lea ecx, [ecx + esi + 0x2b0] */
    ecx = (ecx + esi + 0x2B0u);
    /* AE070: jmp 0xae0a1 */
    goto L_AE0A1;
L_AE072: ;
    /* AE072: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* AE075: jne 0xae0a7 */
    if (CC_NE(fl)) goto L_AE0A7;
    /* AE077: lea ecx, [ebx + ebx*2] */
    ecx = (ebx + ebx * 2);
    /* AE07A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE07D: mov dword ptr [ecx + esi + 0x114], edi */
    U32((ecx + esi + 0x114u), 0) = (uint32_t)(edi);
    /* AE084: lea eax, [ebx + ebx*2] */
    eax = (ebx + ebx * 2);
    /* AE087: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE08A: lea ecx, [ebx + ebx*4] */
    ecx = (ebx + ebx * 4);
    /* AE08D: lea eax, [eax + esi + 0x24] */
    eax = (eax + esi + 0x24u);
    /* AE091: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE094: mov dword ptr [eax + 0xec], edi */
    U32((eax + 0xECu), 0) = (uint32_t)(edi);
    /* AE09A: lea ecx, [ecx + esi + 0x620] */
    ecx = (ecx + esi + 0x620u);
L_AE0A1: ;
    /* AE0A1: mov dword ptr [eax + 0xf4], ecx */
    U32((eax + 0xF4u), 0) = (uint32_t)(ecx);
L_AE0A7: ;
    /* AE0A7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE0A8: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AE0AB: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* AE0AF: jl 0xade56 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_ADE56; }
    /* AE0B5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AE0B6: cmp ebx, 0xb */
    (void)lf_sub(&fl, ebx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* AE0B9: jl 0xade50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_ADE50; }
    /* AE0BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AE0C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AE0C1: mov esp, ebp */
    esp = ebp;
    /* AE0C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AE0C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
