/* 0x000A1DE0 — elevado automáticamente de 2935 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A1DE0(uint32_t esi)
{
    XB_COV(2304);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_A1DE0: ;
    /* A1DE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1DE1: mov ebp, esp */
    ebp = esp;
    /* A1DE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A1DE6: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* A1DEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1DED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1DEE: movss xmm1, dword ptr [0x3b23e4] */
    xm1.u[0] = U32(0x003B23E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A1DF6: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A1DFE: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A1E06: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A1E0E: movss xmm5, dword ptr [0x3a82f4] */
    xm5.u[0] = U32(0x003A82F4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* A1E16: movss xmm4, dword ptr [0x398f54] */
    xm4.u[0] = U32(0x00398F54u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* A1E1E: movss xmm6, dword ptr [0x3b1b50] */
    xm6.u[0] = U32(0x003B1B50u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* A1E26: movss dword ptr [esi + 0xe4], xmm1 */
    U32((esi + 0xE4u), 0) = xm1.u[0];
    /* A1E2E: movss xmm1, dword ptr [0x3b2400] */
    xm1.u[0] = U32(0x003B2400u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A1E36: lea edx, [esi + 0x11c] */
    edx = (esi + 0x11Cu);
    /* A1E3C: mov dword ptr [esi + 0x78], edx */
    U32((esi + 0x78u), 0) = (uint32_t)(edx);
    /* A1E3F: mov edx, dword ptr [esi + 0x1374] */
    edx = U32((esi + 0x1374u), 0);
    /* A1E45: movss dword ptr [esi + 0xf0], xmm1 */
    U32((esi + 0xF0u), 0) = xm1.u[0];
    /* A1E4D: movss xmm1, dword ptr [0x3b1b88] */
    xm1.u[0] = U32(0x003B1B88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A1E55: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A1E5B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* A1E61: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A1E69: movss dword ptr [esi + 0x108], xmm1 */
    U32((esi + 0x108u), 0) = xm1.u[0];
    /* A1E71: movss xmm1, dword ptr [0x56ef94] */
    xm1.u[0] = U32(0x0056EF94u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A1E79: mov dword ptr [esi + 0x7c], edx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(edx);
    /* A1E7C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* A1E80: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* A1E84: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
    /* A1E8A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A1E8C: lea ecx, [esi + 0xd4] */
    ecx = (esi + 0xD4u);
    /* A1E92: mov dword ptr [esi + 0x60], edx */
    U32((esi + 0x60u), 0) = (uint32_t)(edx);
    /* A1E95: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* A1E99: movss dword ptr [esi + 0x114], xmm1 */
    U32((esi + 0x114u), 0) = xm1.u[0];
    /* A1EA1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* A1EA4: mov dword ptr [esi + 0x70], eax */
    U32((esi + 0x70u), 0) = (uint32_t)(eax);
    /* A1EA7: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* A1EAB: movss dword ptr [esi + 0xec], xmm0 */
    U32((esi + 0xECu), 0) = xm0.u[0];
    /* A1EB3: movss dword ptr [esi + 0x104], xmm0 */
    U32((esi + 0x104u), 0) = xm0.u[0];
    /* A1EBB: movss dword ptr [esi + 0x110], xmm0 */
    U32((esi + 0x110u), 0) = xm0.u[0];
    /* A1EC3: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A1ECB: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* A1ECF: mov dword ptr [esi + 0x68], 7 */
    U32((esi + 0x68u), 0) = (uint32_t)(0x7u);
    /* A1ED6: mov dword ptr [esi + 0x6c], 6 */
    U32((esi + 0x6Cu), 0) = (uint32_t)(0x6u);
    /* A1EDD: mov dword ptr [esi + 0x74], ecx */
    U32((esi + 0x74u), 0) = (uint32_t)(ecx);
    /* A1EE0: mov dword ptr [esi + 0x64], edx */
    U32((esi + 0x64u), 0) = (uint32_t)(edx);
    /* A1EE3: movss dword ptr [esi + 0xd8], xmm2 */
    U32((esi + 0xD8u), 0) = xm2.u[0];
    /* A1EEB: mov byte ptr [esi + 0xdc], bl */
    U8((esi + 0xDCu), 0) = (uint8_t)(LO8(ebx));
    /* A1EF1: movss dword ptr [esi + 0xe0], xmm5 */
    U32((esi + 0xE0u), 0) = xm5.u[0];
    /* A1EF9: mov byte ptr [esi + 0xe8], bl */
    U8((esi + 0xE8u), 0) = (uint8_t)(LO8(ebx));
    /* A1EFF: mov byte ptr [esi + 0xf4], bl */
    U8((esi + 0xF4u), 0) = (uint8_t)(LO8(ebx));
    /* A1F05: movss dword ptr [esi + 0xf8], xmm5 */
    U32((esi + 0xF8u), 0) = xm5.u[0];
    /* A1F0D: movss dword ptr [esi + 0xfc], xmm4 */
    U32((esi + 0xFCu), 0) = xm4.u[0];
    /* A1F15: mov byte ptr [esi + 0x100], bl */
    U8((esi + 0x100u), 0) = (uint8_t)(LO8(ebx));
    /* A1F1B: mov byte ptr [esi + 0x10c], bl */
    U8((esi + 0x10Cu), 0) = (uint8_t)(LO8(ebx));
    /* A1F21: mov byte ptr [esi + 0x118], bl */
    U8((esi + 0x118u), 0) = (uint8_t)(LO8(ebx));
    /* A1F27: movss dword ptr [esi + 0x84], xmm2 */
    U32((esi + 0x84u), 0) = xm2.u[0];
    /* A1F2F: mov byte ptr [esi + 0x88], bl */
    U8((esi + 0x88u), 0) = (uint8_t)(LO8(ebx));
    /* A1F35: movss dword ptr [esi + 0x8c], xmm3 */
    U32((esi + 0x8Cu), 0) = xm3.u[0];
    /* A1F3D: movss dword ptr [esi + 0x90], xmm2 */
    U32((esi + 0x90u), 0) = xm2.u[0];
    /* A1F45: mov byte ptr [esi + 0x94], bl */
    U8((esi + 0x94u), 0) = (uint8_t)(LO8(ebx));
    /* A1F4B: movss dword ptr [esi + 0x98], xmm3 */
    U32((esi + 0x98u), 0) = xm3.u[0];
    /* A1F53: movss dword ptr [esi + 0x9c], xmm2 */
    U32((esi + 0x9Cu), 0) = xm2.u[0];
    /* A1F5B: mov byte ptr [esi + 0xa0], bl */
    U8((esi + 0xA0u), 0) = (uint8_t)(LO8(ebx));
    /* A1F61: movss dword ptr [esi + 0xa4], xmm3 */
    U32((esi + 0xA4u), 0) = xm3.u[0];
    /* A1F69: movss dword ptr [esi + 0xa8], xmm2 */
    U32((esi + 0xA8u), 0) = xm2.u[0];
    /* A1F71: mov byte ptr [esi + 0xac], bl */
    U8((esi + 0xACu), 0) = (uint8_t)(LO8(ebx));
    /* A1F77: movss dword ptr [esi + 0xb0], xmm3 */
    U32((esi + 0xB0u), 0) = xm3.u[0];
    /* A1F7F: movss dword ptr [esi + 0xb4], xmm2 */
    U32((esi + 0xB4u), 0) = xm2.u[0];
    /* A1F87: mov byte ptr [esi + 0xb8], bl */
    U8((esi + 0xB8u), 0) = (uint8_t)(LO8(ebx));
    /* A1F8D: movss dword ptr [esi + 0xbc], xmm3 */
    U32((esi + 0xBCu), 0) = xm3.u[0];
    /* A1F95: movss dword ptr [esi + 0xc0], xmm2 */
    U32((esi + 0xC0u), 0) = xm2.u[0];
    /* A1F9D: mov byte ptr [esi + 0xc4], bl */
    U8((esi + 0xC4u), 0) = (uint8_t)(LO8(ebx));
    /* A1FA3: movss dword ptr [esi + 0xc8], xmm3 */
    U32((esi + 0xC8u), 0) = xm3.u[0];
    /* A1FAB: movss dword ptr [esi + 0xcc], xmm2 */
    U32((esi + 0xCCu), 0) = xm2.u[0];
    /* A1FB3: mov byte ptr [esi + 0xd0], bl */
    U8((esi + 0xD0u), 0) = (uint8_t)(LO8(ebx));
    /* A1FB9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1FBB: jmp 0xa1fc0 */
    goto L_A1FC0;
L_A1FC0: ;
    /* A1FC0: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A1FC3: jne 0xa2060 */
    if (CC_NE(fl)) goto L_A2060;
    /* A1FC9: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* A1FD0: movaps xmmword ptr [esi + 0x750], xmm7 */
    lf_store_ps((esi + 0x750u), &xm7);
    /* A1FD7: movss dword ptr [esi + 0x770], xmm2 */
    U32((esi + 0x770u), 0) = xm2.u[0];
    /* A1FDF: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* A1FE5: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* A1FE9: mov dword ptr [esi + 0x760], ecx */
    U32((esi + 0x760u), 0) = (uint32_t)(ecx);
    /* A1FEF: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* A1FF5: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* A1FF9: mov dword ptr [esi + 0x764], edx */
    U32((esi + 0x764u), 0) = (uint32_t)(edx);
    /* A1FFF: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* A2005: mov dword ptr [esi + 0x774], ecx */
    U32((esi + 0x774u), 0) = (uint32_t)(ecx);
    /* A200B: mov dword ptr [esi + 0x77c], ebx */
    U32((esi + 0x77Cu), 0) = (uint32_t)(ebx);
    /* A2011: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A2017: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A201A: mov edx, dword ptr [ecx + 0xe50] */
    edx = U32((ecx + 0xE50u), 0);
    /* A2020: mov dword ptr [esi + 0x778], edx */
    U32((esi + 0x778u), 0) = (uint32_t)(edx);
    /* A2026: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A202C: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A202F: mov ecx, dword ptr [edx + 0xe50] */
    ecx = U32((edx + 0xE50u), 0);
    /* A2035: mov dword ptr [esi + 0x778], ecx */
    U32((esi + 0x778u), 0) = (uint32_t)(ecx);
    /* A203B: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* A2041: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* A2045: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* A204B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* A204F: mov dword ptr [esi + 0x760], edx */
    U32((esi + 0x760u), 0) = (uint32_t)(edx);
    /* A2055: mov dword ptr [esi + 0x764], ecx */
    U32((esi + 0x764u), 0) = (uint32_t)(ecx);
    /* A205B: jmp 0xa224e */
    goto L_A224E;
L_A2060: ;
    /* A2060: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A2063: jne 0xa20eb */
    if (CC_NE(fl)) goto L_A20EB;
    /* A2069: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* A2070: movaps xmmword ptr [esi + 0x7a0], xmm7 */
    lf_store_ps((esi + 0x7A0u), &xm7);
    /* A2077: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* A207D: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* A2081: mov dword ptr [esi + 0x7b0], edx */
    U32((esi + 0x7B0u), 0) = (uint32_t)(edx);
    /* A2087: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* A208D: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* A2091: mov dword ptr [esi + 0x7b4], ecx */
    U32((esi + 0x7B4u), 0) = (uint32_t)(ecx);
    /* A2097: movss dword ptr [esi + 0x7c0], xmm2 */
    U32((esi + 0x7C0u), 0) = xm2.u[0];
    /* A209F: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* A20A5: mov dword ptr [esi + 0x7c4], edx */
    U32((esi + 0x7C4u), 0) = (uint32_t)(edx);
    /* A20AB: mov dword ptr [esi + 0x7cc], ebx */
    U32((esi + 0x7CCu), 0) = (uint32_t)(ebx);
    /* A20B1: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A20B7: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A20BA: mov ecx, dword ptr [edx + 0x2fc0] */
    ecx = U32((edx + 0x2FC0u), 0);
    /* A20C0: mov dword ptr [esi + 0x7c8], ecx */
    U32((esi + 0x7C8u), 0) = (uint32_t)(ecx);
    /* A20C6: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* A20CC: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* A20D0: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* A20D6: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* A20DA: mov dword ptr [esi + 0x7b0], edx */
    U32((esi + 0x7B0u), 0) = (uint32_t)(edx);
    /* A20E0: mov dword ptr [esi + 0x7b4], ecx */
    U32((esi + 0x7B4u), 0) = (uint32_t)(ecx);
    /* A20E6: jmp 0xa224e */
    goto L_A224E;
L_A20EB: ;
    /* A20EB: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* A20EE: jne 0xa2145 */
    if (CC_NE(fl)) goto L_A2145;
    /* A20F0: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* A20F6: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* A20FA: movss dword ptr [esp + 0x3c], xmm6 */
    P_U32((esp + 0x3Cu), 0) = xm6.u[0];
    /* A2100: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* A2104: mov dword ptr [esi + 0x960], edx */
    U32((esi + 0x960u), 0) = (uint32_t)(edx);
    /* A210A: mov dword ptr [esi + 0x964], ecx */
    U32((esi + 0x964u), 0) = (uint32_t)(ecx);
    /* A2110: mov edx, dword ptr [0x557ab0] */
    edx = U32(0x00557AB0u, 0);
    /* A2116: mov dword ptr [esi + 0x970], edx */
    U32((esi + 0x970u), 0) = (uint32_t)(edx);
    /* A211C: mov ecx, dword ptr [0x557ab4] */
    ecx = U32(0x00557AB4u, 0);
    /* A2122: mov dword ptr [esi + 0x974], ecx */
    U32((esi + 0x974u), 0) = (uint32_t)(ecx);
    /* A2128: mov edx, dword ptr [0x557ab8] */
    edx = U32(0x00557AB8u, 0);
    /* A212E: mov dword ptr [esi + 0x978], edx */
    U32((esi + 0x978u), 0) = (uint32_t)(edx);
    /* A2134: mov ecx, dword ptr [0x557abc] */
    ecx = U32(0x00557ABCu, 0);
    /* A213A: mov dword ptr [esi + 0x97c], ecx */
    U32((esi + 0x97Cu), 0) = (uint32_t)(ecx);
    /* A2140: jmp 0xa2209 */
    goto L_A2209;
L_A2145: ;
    /* A2145: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2148: jne 0xa21a4 */
    if (CC_NE(fl)) goto L_A21A4;
    /* A214A: movss xmm7, dword ptr [0x3b1f04] */
    xm7.u[0] = U32(0x003B1F04u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* A2152: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* A2158: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* A215C: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* A2162: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* A2166: mov dword ptr [esi + 0x9a0], edx */
    U32((esi + 0x9A0u), 0) = (uint32_t)(edx);
    /* A216C: mov dword ptr [esi + 0x9a4], ecx */
    U32((esi + 0x9A4u), 0) = (uint32_t)(ecx);
    /* A2172: mov edx, dword ptr [0x557a80] */
    edx = U32(0x00557A80u, 0);
    /* A2178: mov dword ptr [esi + 0x9b0], edx */
    U32((esi + 0x9B0u), 0) = (uint32_t)(edx);
    /* A217E: mov ecx, dword ptr [0x557a84] */
    ecx = U32(0x00557A84u, 0);
    /* A2184: mov dword ptr [esi + 0x9b4], ecx */
    U32((esi + 0x9B4u), 0) = (uint32_t)(ecx);
    /* A218A: mov edx, dword ptr [0x557a88] */
    edx = U32(0x00557A88u, 0);
    /* A2190: mov dword ptr [esi + 0x9b8], edx */
    U32((esi + 0x9B8u), 0) = (uint32_t)(edx);
    /* A2196: mov ecx, dword ptr [0x557a8c] */
    ecx = U32(0x00557A8Cu, 0);
    /* A219C: mov dword ptr [esi + 0x9bc], ecx */
    U32((esi + 0x9BCu), 0) = (uint32_t)(ecx);
    /* A21A2: jmp 0xa2209 */
    goto L_A2209;
L_A21A4: ;
    /* A21A4: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A21A7: jne 0xa2209 */
    if (CC_NE(fl)) goto L_A2209;
    /* A21A9: movss xmm7, dword ptr [0x56ef94] */
    xm7.u[0] = U32(0x0056EF94u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* A21B1: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* A21B7: movss xmm7, dword ptr [0x3b1f04] */
    xm7.u[0] = U32(0x003B1F04u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* A21BF: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* A21C3: movss dword ptr [esp + 0x34], xmm7 */
    P_U32((esp + 0x34u), 0) = xm7.u[0];
    /* A21C9: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* A21CD: mov dword ptr [esi + 0x9e0], edx */
    U32((esi + 0x9E0u), 0) = (uint32_t)(edx);
    /* A21D3: mov dword ptr [esi + 0x9e4], ecx */
    U32((esi + 0x9E4u), 0) = (uint32_t)(ecx);
    /* A21D9: mov edx, dword ptr [0x557a90] */
    edx = U32(0x00557A90u, 0);
    /* A21DF: mov dword ptr [esi + 0x9f0], edx */
    U32((esi + 0x9F0u), 0) = (uint32_t)(edx);
    /* A21E5: mov ecx, dword ptr [0x557a94] */
    ecx = U32(0x00557A94u, 0);
    /* A21EB: mov dword ptr [esi + 0x9f4], ecx */
    U32((esi + 0x9F4u), 0) = (uint32_t)(ecx);
    /* A21F1: mov edx, dword ptr [0x557a98] */
    edx = U32(0x00557A98u, 0);
    /* A21F7: mov dword ptr [esi + 0x9f8], edx */
    U32((esi + 0x9F8u), 0) = (uint32_t)(edx);
    /* A21FD: mov ecx, dword ptr [0x557a9c] */
    ecx = U32(0x00557A9Cu, 0);
    /* A2203: mov dword ptr [esi + 0x9fc], ecx */
    U32((esi + 0x9FCu), 0) = (uint32_t)(ecx);
L_A2209: ;
    /* A2209: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* A2210: mov edx, eax */
    edx = eax;
    /* A2212: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2215: lea ecx, [edx + esi] */
    ecx = (edx + esi);
    /* A2218: movaps xmmword ptr [ecx + 0x890], xmm7 */
    lf_store_ps((ecx + 0x890u), &xm7);
    /* A221F: mov edi, dword ptr [0x464a5c] */
    edi = U32(0x00464A5Cu, 0);
    /* A2225: lea edx, [eax + 0x23] */
    edx = (eax + 0x23u);
    /* A2228: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A222B: mov dword ptr [edx + esi], edi */
    U32((edx + esi), 0) = (uint32_t)(edi);
    /* A222E: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* A2234: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* A2238: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A223E: mov dword ptr [ecx + 0x8a8], edx */
    U32((ecx + 0x8A8u), 0) = (uint32_t)(edx);
    /* A2244: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* A2248: mov dword ptr [ecx + 0x8ac], edx */
    U32((ecx + 0x8ACu), 0) = (uint32_t)(edx);
L_A224E: ;
    /* A224E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A224F: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2252: jl 0xa1fc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A1FC0; }
    /* A2258: movaps xmm7, xmmword ptr [0x557c40] */
    lf_load_ps(&xm7, 0x00557C40u);
    /* A225F: movaps xmmword ptr [esi + 0x340], xmm7 */
    lf_store_ps((esi + 0x340u), &xm7);
    /* A2266: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* A226C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* A2270: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* A2276: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* A227A: mov dword ptr [esi + 0x350], eax */
    U32((esi + 0x350u), 0) = (uint32_t)(eax);
    /* A2280: mov eax, dword ptr [esi + 0x1380] */
    eax = U32((esi + 0x1380u), 0);
    /* A2286: mov dword ptr [esi + 0x354], ecx */
    U32((esi + 0x354u), 0) = (uint32_t)(ecx);
    /* A228C: movss dword ptr [esi + 0x360], xmm2 */
    U32((esi + 0x360u), 0) = xm2.u[0];
    /* A2294: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* A229A: mov dword ptr [esi + 0x364], edx */
    U32((esi + 0x364u), 0) = (uint32_t)(edx);
    /* A22A0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A22A2: mov edx, 0x3ac7fc */
    edx = 0x3AC7FCu;
    /* A22A7: mov dword ptr [esi + 0x36c], ebx */
    U32((esi + 0x36Cu), 0) = (uint32_t)(ebx);
    /* A22AD: mov dword ptr [esi + 0x368], eax */
    U32((esi + 0x368u), 0) = (uint32_t)(eax);
    /* A22B3: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A22B8: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* A22BE: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* A22C2: mov dword ptr [esi + 0xef0], eax */
    U32((esi + 0xEF0u), 0) = (uint32_t)(eax);
    /* A22C8: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* A22CE: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* A22D2: mov dword ptr [esi + 0xef4], ecx */
    U32((esi + 0xEF4u), 0) = (uint32_t)(ecx);
    /* A22D8: movaps xmm6, xmmword ptr [0x557c40] */
    lf_load_ps(&xm6, 0x00557C40u);
    /* A22DF: movaps xmmword ptr [esi + 0xee0], xmm6 */
    lf_store_ps((esi + 0xEE0u), &xm6);
    /* A22E6: mov edx, dword ptr [0x464a5c] */
    edx = U32(0x00464A5Cu, 0);
    /* A22EC: mov dword ptr [esi + 0xf10], edx */
    U32((esi + 0xF10u), 0) = (uint32_t)(edx);
    /* A22F2: mov eax, dword ptr [0x557af0] */
    eax = U32(0x00557AF0u, 0);
    /* A22F7: mov dword ptr [esi + 0xf00], eax */
    U32((esi + 0xF00u), 0) = (uint32_t)(eax);
    /* A22FD: mov ecx, dword ptr [0x557af4] */
    ecx = U32(0x00557AF4u, 0);
    /* A2303: mov dword ptr [esi + 0xf04], ecx */
    U32((esi + 0xF04u), 0) = (uint32_t)(ecx);
    /* A2309: mov edx, dword ptr [0x557af8] */
    edx = U32(0x00557AF8u, 0);
    /* A230F: mov dword ptr [esi + 0xf08], edx */
    U32((esi + 0xF08u), 0) = (uint32_t)(edx);
    /* A2315: mov eax, dword ptr [0x557afc] */
    eax = U32(0x00557AFCu, 0);
    /* A231A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A2320: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* A2324: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A232A: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* A232E: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* A2334: movss xmm3, dword ptr [0x3b2024] */
    xm3.u[0] = U32(0x003B2024u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A233C: mov dword ptr [esi + 0xf0c], eax */
    U32((esi + 0xF0Cu), 0) = (uint32_t)(eax);
    /* A2342: mov dword ptr [esi + 0xef8], ecx */
    U32((esi + 0xEF8u), 0) = (uint32_t)(ecx);
    /* A2348: mov dword ptr [esi + 0xefc], edx */
    U32((esi + 0xEFCu), 0) = (uint32_t)(edx);
    /* A234E: movaps xmm6, xmmword ptr [0x557c40] */
    lf_load_ps(&xm6, 0x00557C40u);
    /* A2355: movaps xmmword ptr [esi + 0xeb0], xmm6 */
    lf_store_ps((esi + 0xEB0u), &xm6);
    /* A235C: mov ecx, dword ptr [esi + 0x1378] */
    ecx = U32((esi + 0x1378u), 0);
    /* A2362: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* A2368: movss xmm3, dword ptr [0x3b1efc] */
    xm3.u[0] = U32(0x003B1EFCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A2370: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* A2376: movss xmm3, dword ptr [0x3b1a74] */
    xm3.u[0] = U32(0x003B1A74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A237E: movss dword ptr [esi + 0xed0], xmm2 */
    U32((esi + 0xED0u), 0) = xm2.u[0];
    /* A2386: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* A238B: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* A2391: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* A2395: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A239B: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* A23A1: movss xmm3, dword ptr [0x3984b8] */
    xm3.u[0] = U32(0x003984B8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A23A9: mov dword ptr [esi + 0xed4], eax */
    U32((esi + 0xED4u), 0) = (uint32_t)(eax);
    /* A23AF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* A23B3: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* A23B9: movss dword ptr [esp + 0x68], xmm3 */
    P_U32((esp + 0x68u), 0) = xm3.u[0];
    /* A23BF: movss xmm3, dword ptr [0x3a7d10] */
    xm3.u[0] = U32(0x003A7D10u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A23C7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A23CA: mov dword ptr [esi + 0xedc], ebx */
    U32((esi + 0xEDCu), 0) = (uint32_t)(ebx);
    /* A23D0: mov dword ptr [esi + 0xed8], ecx */
    U32((esi + 0xED8u), 0) = (uint32_t)(ecx);
    /* A23D6: mov dword ptr [esi + 0xec0], edx */
    U32((esi + 0xEC0u), 0) = (uint32_t)(edx);
    /* A23DC: mov dword ptr [esi + 0xec4], eax */
    U32((esi + 0xEC4u), 0) = (uint32_t)(eax);
    /* A23E2: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A23E8: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* A23EE: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* A23F4: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* A23FA: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* A2400: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* A2406: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* A240C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* A2412: movss dword ptr [esp + 0x48], xmm5 */
    P_U32((esp + 0x48u), 0) = xm5.u[0];
    /* A2418: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* A241E: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* A2424: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* A242A: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* A2433: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* A243C: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* A2442: movss xmm3, dword ptr [0x3892c8] */
    xm3.u[0] = U32(0x003892C8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A244A: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* A2450: movss xmm3, dword ptr [0x3b1a58] */
    xm3.u[0] = U32(0x003B1A58u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A2458: lea ecx, [esi + 0x135c] */
    ecx = (esi + 0x135Cu);
    /* A245E: movss dword ptr [esp + 0x68], xmm3 */
    P_U32((esp + 0x68u), 0) = xm3.u[0];
    /* A2464: movss xmm3, dword ptr [0x3b1b4c] */
    xm3.u[0] = U32(0x003B1B4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* A246C: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* A2470: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* A2476: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* A247C: movss dword ptr [esp + 0x6c], xmm3 */
    P_U32((esp + 0x6Cu), 0) = xm3.u[0];
    /* A2482: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* A2488: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
    /* A248E: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* A2497: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* A24A0: lea edx, [esi + 0x1100] */
    edx = (esi + 0x1100u);
    /* A24A6: lea eax, [esi + 0xa10] */
    eax = (esi + 0xA10u);
    /* A24AC: lea edi, [esi + 0x7e0] */
    edi = (esi + 0x7E0u);
    /* A24B2: lea ecx, [esi + 0x3b0] */
    ecx = (esi + 0x3B0u);
    /* A24B8: mov dword ptr [esp + 0x10], 6 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x6u);
L_A24C0: ;
    /* A24C0: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A24C7: movaps xmmword ptr [ecx - 0x20], xmm0 */
    lf_store_ps((ecx + 0xFFFFFFE0u), &xm0);
    /* A24CB: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* A24CF: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* A24D5: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* A24D8: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* A24DC: mov ebx, dword ptr [ebx - 0x18] */
    ebx = U32((ebx + 0xFFFFFFE8u), 0);
    /* A24DF: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* A24E2: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* A24E6: mov dword ptr [ecx - 0x10], ebx */
    U32((ecx + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* A24E9: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* A24ED: mov dword ptr [ecx - 0xc], ebx */
    U32((ecx + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* A24F0: mov dword ptr [ecx + 0xc], 0 */
    U32((ecx + 0xCu), 0) = (uint32_t)(0x0u);
    /* A24F7: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A24FE: movaps xmmword ptr [ecx + 0x1c0], xmm0 */
    lf_store_ps((ecx + 0x1C0u), &xm0);
    /* A2505: movss dword ptr [ecx + 0x1e0], xmm2 */
    U32((ecx + 0x1E0u), 0) = xm2.u[0];
    /* A250D: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* A2513: mov dword ptr [ecx + 0x1e4], ebx */
    U32((ecx + 0x1E4u), 0) = (uint32_t)(ebx);
    /* A2519: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* A251D: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* A251F: mov dword ptr [ecx + 0x1e8], ebx */
    U32((ecx + 0x1E8u), 0) = (uint32_t)(ebx);
    /* A2525: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* A2529: mov dword ptr [ecx + 0x1d0], ebx */
    U32((ecx + 0x1D0u), 0) = (uint32_t)(ebx);
    /* A252F: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* A2533: mov dword ptr [ecx + 0x1d4], ebx */
    U32((ecx + 0x1D4u), 0) = (uint32_t)(ebx);
    /* A2539: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* A253D: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* A2540: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* A2544: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* A2547: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* A254B: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* A254D: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* A2551: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* A2554: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* A2558: mov dword ptr [eax + 0x10], ebx */
    U32((eax + 0x10u), 0) = (uint32_t)(ebx);
    /* A255B: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* A255F: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* A2562: mov dword ptr [ecx + 0x1ec], 0 */
    U32((ecx + 0x1ECu), 0) = (uint32_t)(0x0u);
    /* A256C: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A2573: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* A2576: mov ebx, dword ptr [0x464a5c] */
    ebx = U32(0x00464A5Cu, 0);
    /* A257C: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* A257F: mov ebx, dword ptr [0x557ac0] */
    ebx = U32(0x00557AC0u, 0);
    /* A2585: mov dword ptr [eax + 0x20], ebx */
    U32((eax + 0x20u), 0) = (uint32_t)(ebx);
    /* A2588: mov ebx, dword ptr [0x557ac4] */
    ebx = U32(0x00557AC4u, 0);
    /* A258E: mov dword ptr [eax + 0x24], ebx */
    U32((eax + 0x24u), 0) = (uint32_t)(ebx);
    /* A2591: mov ebx, dword ptr [0x557ac8] */
    ebx = U32(0x00557AC8u, 0);
    /* A2597: mov dword ptr [eax + 0x28], ebx */
    U32((eax + 0x28u), 0) = (uint32_t)(ebx);
    /* A259A: mov ebx, dword ptr [0x557acc] */
    ebx = U32(0x00557ACCu, 0);
    /* A25A0: mov dword ptr [eax + 0x2c], ebx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ebx);
    /* A25A3: mov ebx, dword ptr [esp + 0x40] */
    ebx = P_U32((esp + 0x40u), 0);
    /* A25A7: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* A25AA: mov ebx, dword ptr [esp + 0x44] */
    ebx = P_U32((esp + 0x44u), 0);
    /* A25AE: mov dword ptr [eax + 0x1c], ebx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ebx);
    /* A25B1: mov ebx, dword ptr [esp + 0x48] */
    ebx = P_U32((esp + 0x48u), 0);
    /* A25B5: mov dword ptr [eax + 0x50], ebx */
    U32((eax + 0x50u), 0) = (uint32_t)(ebx);
    /* A25B8: mov ebx, dword ptr [esp + 0x4c] */
    ebx = P_U32((esp + 0x4Cu), 0);
    /* A25BC: mov dword ptr [eax + 0x54], ebx */
    U32((eax + 0x54u), 0) = (uint32_t)(ebx);
    /* A25BF: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A25C6: movaps xmmword ptr [eax + 0x40], xmm0 */
    lf_store_ps((eax + 0x40u), &xm0);
    /* A25CA: mov ebx, dword ptr [0x464a5c] */
    ebx = U32(0x00464A5Cu, 0);
    /* A25D0: mov dword ptr [eax + 0x70], ebx */
    U32((eax + 0x70u), 0) = (uint32_t)(ebx);
    /* A25D3: mov ebx, dword ptr [0x557ad0] */
    ebx = U32(0x00557AD0u, 0);
    /* A25D9: mov dword ptr [eax + 0x60], ebx */
    U32((eax + 0x60u), 0) = (uint32_t)(ebx);
    /* A25DC: mov ebx, dword ptr [0x557ad4] */
    ebx = U32(0x00557AD4u, 0);
    /* A25E2: mov dword ptr [eax + 0x64], ebx */
    U32((eax + 0x64u), 0) = (uint32_t)(ebx);
    /* A25E5: mov ebx, dword ptr [0x557ad8] */
    ebx = U32(0x00557AD8u, 0);
    /* A25EB: mov dword ptr [eax + 0x68], ebx */
    U32((eax + 0x68u), 0) = (uint32_t)(ebx);
    /* A25EE: mov ebx, dword ptr [0x557adc] */
    ebx = U32(0x00557ADCu, 0);
    /* A25F4: mov dword ptr [eax + 0x6c], ebx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(ebx);
    /* A25F7: mov ebx, dword ptr [esp + 0x70] */
    ebx = P_U32((esp + 0x70u), 0);
    /* A25FB: mov dword ptr [eax + 0x58], ebx */
    U32((eax + 0x58u), 0) = (uint32_t)(ebx);
    /* A25FE: mov ebx, dword ptr [esp + 0x74] */
    ebx = P_U32((esp + 0x74u), 0);
    /* A2602: mov dword ptr [eax + 0x5c], ebx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ebx);
    /* A2605: mov ebx, dword ptr [esp + 0x60] */
    ebx = P_U32((esp + 0x60u), 0);
    /* A2609: mov dword ptr [eax + 0x90], ebx */
    U32((eax + 0x90u), 0) = (uint32_t)(ebx);
    /* A260F: mov ebx, dword ptr [esp + 0x64] */
    ebx = P_U32((esp + 0x64u), 0);
    /* A2613: mov dword ptr [eax + 0x94], ebx */
    U32((eax + 0x94u), 0) = (uint32_t)(ebx);
    /* A2619: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A2620: movaps xmmword ptr [eax + 0x80], xmm0 */
    lf_store_ps((eax + 0x80u), &xm0);
    /* A2627: mov ebx, dword ptr [0x464a5c] */
    ebx = U32(0x00464A5Cu, 0);
    /* A262D: mov dword ptr [eax + 0xb0], ebx */
    U32((eax + 0xB0u), 0) = (uint32_t)(ebx);
    /* A2633: mov ebx, dword ptr [0x557ab0] */
    ebx = U32(0x00557AB0u, 0);
    /* A2639: mov dword ptr [eax + 0xa0], ebx */
    U32((eax + 0xA0u), 0) = (uint32_t)(ebx);
    /* A263F: mov ebx, dword ptr [0x557ab4] */
    ebx = U32(0x00557AB4u, 0);
    /* A2645: mov dword ptr [eax + 0xa4], ebx */
    U32((eax + 0xA4u), 0) = (uint32_t)(ebx);
    /* A264B: mov ebx, dword ptr [0x557ab8] */
    ebx = U32(0x00557AB8u, 0);
    /* A2651: mov dword ptr [eax + 0xa8], ebx */
    U32((eax + 0xA8u), 0) = (uint32_t)(ebx);
    /* A2657: mov ebx, dword ptr [0x557abc] */
    ebx = U32(0x00557ABCu, 0);
    /* A265D: mov dword ptr [eax + 0xac], ebx */
    U32((eax + 0xACu), 0) = (uint32_t)(ebx);
    /* A2663: mov ebx, dword ptr [esp + 0x80] */
    ebx = P_U32((esp + 0x80u), 0);
    /* A266A: mov dword ptr [eax + 0x98], ebx */
    U32((eax + 0x98u), 0) = (uint32_t)(ebx);
    /* A2670: mov ebx, dword ptr [esp + 0x84] */
    ebx = P_U32((esp + 0x84u), 0);
    /* A2677: mov dword ptr [eax + 0x9c], ebx */
    U32((eax + 0x9Cu), 0) = (uint32_t)(ebx);
    /* A267D: mov ebx, dword ptr [esp + 0x50] */
    ebx = P_U32((esp + 0x50u), 0);
    /* A2681: mov dword ptr [edx + 0x10], ebx */
    U32((edx + 0x10u), 0) = (uint32_t)(ebx);
    /* A2684: mov ebx, dword ptr [esp + 0x54] */
    ebx = P_U32((esp + 0x54u), 0);
    /* A2688: mov dword ptr [edx + 0x14], ebx */
    U32((edx + 0x14u), 0) = (uint32_t)(ebx);
    /* A268B: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* A2692: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* A2695: mov ebx, dword ptr [0x4649d8] */
    ebx = U32(0x004649D8u, 0);
    /* A269B: mov dword ptr [edx + 0x30], ebx */
    U32((edx + 0x30u), 0) = (uint32_t)(ebx);
    /* A269E: mov ebx, dword ptr [0x557a70] */
    ebx = U32(0x00557A70u, 0);
    /* A26A4: mov dword ptr [edx + 0x20], ebx */
    U32((edx + 0x20u), 0) = (uint32_t)(ebx);
    /* A26A7: mov ebx, dword ptr [0x557a74] */
    ebx = U32(0x00557A74u, 0);
    /* A26AD: mov dword ptr [edx + 0x24], ebx */
    U32((edx + 0x24u), 0) = (uint32_t)(ebx);
    /* A26B0: mov ebx, dword ptr [0x557a78] */
    ebx = U32(0x00557A78u, 0);
    /* A26B6: mov dword ptr [edx + 0x28], ebx */
    U32((edx + 0x28u), 0) = (uint32_t)(ebx);
    /* A26B9: mov ebx, dword ptr [0x557a7c] */
    ebx = U32(0x00557A7Cu, 0);
    /* A26BF: mov dword ptr [edx + 0x2c], ebx */
    U32((edx + 0x2Cu), 0) = (uint32_t)(ebx);
    /* A26C2: mov ebx, dword ptr [esp + 0x58] */
    ebx = P_U32((esp + 0x58u), 0);
    /* A26C6: mov dword ptr [edx + 0x18], ebx */
    U32((edx + 0x18u), 0) = (uint32_t)(ebx);
    /* A26C9: mov ebx, dword ptr [esp + 0x5c] */
    ebx = P_U32((esp + 0x5Cu), 0);
    /* A26CD: mov dword ptr [edx + 0x1c], ebx */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ebx);
    /* A26D0: mov ebx, dword ptr [esp + 0x68] */
    ebx = P_U32((esp + 0x68u), 0);
    /* A26D4: mov dword ptr [ecx + 0xb80], ebx */
    U32((ecx + 0xB80u), 0) = (uint32_t)(ebx);
    /* A26DA: mov ebx, dword ptr [esp + 0x6c] */
    ebx = P_U32((esp + 0x6Cu), 0);
    /* A26DE: mov dword ptr [ecx + 0xb84], ebx */
    U32((ecx + 0xB84u), 0) = (uint32_t)(ebx);
    /* A26E4: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* A26EB: movaps xmmword ptr [ecx + 0xb70], xmm0 */
    lf_store_ps((ecx + 0xB70u), &xm0);
    /* A26F2: mov ebx, dword ptr [0x464a5c] */
    ebx = U32(0x00464A5Cu, 0);
    /* A26F8: mov dword ptr [ecx + 0xba0], ebx */
    U32((ecx + 0xBA0u), 0) = (uint32_t)(ebx);
    /* A26FE: mov ebx, dword ptr [0x557ae0] */
    ebx = U32(0x00557AE0u, 0);
    /* A2704: mov dword ptr [ecx + 0xb90], ebx */
    U32((ecx + 0xB90u), 0) = (uint32_t)(ebx);
    /* A270A: mov ebx, dword ptr [0x557ae4] */
    ebx = U32(0x00557AE4u, 0);
    /* A2710: mov dword ptr [ecx + 0xb94], ebx */
    U32((ecx + 0xB94u), 0) = (uint32_t)(ebx);
    /* A2716: mov ebx, dword ptr [0x557ae8] */
    ebx = U32(0x00557AE8u, 0);
    /* A271C: mov dword ptr [ecx + 0xb98], ebx */
    U32((ecx + 0xB98u), 0) = (uint32_t)(ebx);
    /* A2722: mov ebx, dword ptr [0x557aec] */
    ebx = U32(0x00557AECu, 0);
    /* A2728: mov dword ptr [ecx + 0xb9c], ebx */
    U32((ecx + 0xB9Cu), 0) = (uint32_t)(ebx);
    /* A272E: mov ebx, dword ptr [esp + 0x78] */
    ebx = P_U32((esp + 0x78u), 0);
    /* A2732: mov dword ptr [ecx + 0xb88], ebx */
    U32((ecx + 0xB88u), 0) = (uint32_t)(ebx);
    /* A2738: mov ebx, dword ptr [esp + 0x7c] */
    ebx = P_U32((esp + 0x7Cu), 0);
    /* A273C: mov dword ptr [ecx + 0xb8c], ebx */
    U32((ecx + 0xB8Cu), 0) = (uint32_t)(ebx);
    /* A2742: mov ebx, dword ptr [esp + 0x88] */
    ebx = P_U32((esp + 0x88u), 0);
    /* A2749: mov dword ptr [ecx + 0xbb0], ebx */
    U32((ecx + 0xBB0u), 0) = (uint32_t)(ebx);
    /* A274F: mov ebx, dword ptr [esp + 0x8c] */
    ebx = P_U32((esp + 0x8Cu), 0);
    /* A2756: mov dword ptr [ecx + 0xbb4], ebx */
    U32((ecx + 0xBB4u), 0) = (uint32_t)(ebx);
    /* A275C: add dword ptr [esp + 0x18], 4 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x18u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* A2761: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* A2765: mov dword ptr [ecx + 0xbb8], 0 */
    U32((ecx + 0xBB8u), 0) = (uint32_t)(0x0u);
    /* A276F: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* A2772: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* A2777: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* A277A: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* A277D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A277E: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* A2782: jne 0xa24c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A24C0; }
    /* A2788: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* A278A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_A278C: ;
    /* A278C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_A278E: ;
    /* A278E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A2790: mov edx, 0x1c4b10 */
    edx = 0x1C4B10u;
    /* A2795: mov ebx, 0x1c3b10 */
    ebx = 0x1C3B10u;
    /* A279A: jne 0xa284f */
    if (CC_NE(fl)) goto L_A284F;
    /* A27A0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A27A3: jne 0xa27c2 */
    if (CC_NE(fl)) goto L_A27C2;
    /* A27A5: mov dword ptr [esi + 0x12c], edx */
    U32((esi + 0x12Cu), 0) = (uint32_t)(edx);
    /* A27AB: lea edx, [esi + 0x730] */
    edx = (esi + 0x730u);
    /* A27B1: mov dword ptr [esi + 0x128], ebx */
    U32((esi + 0x128u), 0) = (uint32_t)(ebx);
    /* A27B7: mov dword ptr [esi + 0x130], edx */
    U32((esi + 0x130u), 0) = (uint32_t)(edx);
    /* A27BD: jmp 0xa2940 */
    goto L_A2940;
L_A27C2: ;
    /* A27C2: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A27C4: jne 0xa27d7 */
    if (CC_NE(fl)) goto L_A27D7;
    /* A27C6: mov dword ptr [esi + 0x11c], edi */
    U32((esi + 0x11Cu), 0) = (uint32_t)(edi);
    /* A27CC: mov dword ptr [esi + 0x120], edi */
    U32((esi + 0x120u), 0) = (uint32_t)(edi);
    /* A27D2: jmp 0xa2940 */
    goto L_A2940;
L_A27D7: ;
    /* A27D7: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A27DA: jne 0xa27f9 */
    if (CC_NE(fl)) goto L_A27F9;
    /* A27DC: mov dword ptr [esi + 0x138], edx */
    U32((esi + 0x138u), 0) = (uint32_t)(edx);
    /* A27E2: lea edx, [esi + 0x780] */
    edx = (esi + 0x780u);
    /* A27E8: mov dword ptr [esi + 0x134], ebx */
    U32((esi + 0x134u), 0) = (uint32_t)(ebx);
    /* A27EE: mov dword ptr [esi + 0x13c], edx */
    U32((esi + 0x13Cu), 0) = (uint32_t)(edx);
    /* A27F4: jmp 0xa2940 */
    goto L_A2940;
L_A27F9: ;
    /* A27F9: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A27FC: jne 0xa2823 */
    if (CC_NE(fl)) goto L_A2823;
    /* A27FE: lea edx, [esi + 0x9d0] */
    edx = (esi + 0x9D0u);
    /* A2804: mov dword ptr [esi + 0x158], 0xa4610 */
    U32((esi + 0x158u), 0) = (uint32_t)(0xA4610u);
    /* A280E: mov dword ptr [esi + 0x15c], 0xa4b80 */
    U32((esi + 0x15Cu), 0) = (uint32_t)(0xA4B80u);
    /* A2818: mov dword ptr [esi + 0x160], edx */
    U32((esi + 0x160u), 0) = (uint32_t)(edx);
    /* A281E: jmp 0xa2940 */
    goto L_A2940;
L_A2823: ;
    /* A2823: lea ebx, [ecx + ecx*2 + 0x48] */
    ebx = (ecx + ecx * 2 + 0x48u);
    /* A2827: mov dword ptr [esi + ebx*4], 0x1c4dc0 */
    U32((esi + ebx * 4), 0) = (uint32_t)(0x1C4DC0u);
    /* A282E: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* A2831: mov ebx, ecx */
    ebx = ecx;
    /* A2833: lea edx, [esi + edx*4] */
    edx = (esi + edx * 4);
    /* A2836: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2839: mov dword ptr [edx + 0x11c], 0x1c46e0 */
    U32((edx + 0x11Cu), 0) = (uint32_t)(0x1C46E0u);
    /* A2843: lea ebx, [ebx + esi + 0x890] */
    ebx = (ebx + esi + 0x890u);
    /* A284A: jmp 0xa293a */
    goto L_A293A;
L_A284F: ;
    /* A284F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A2851: jne 0xa286d */
    if (CC_NE(fl)) goto L_A286D;
    /* A2853: lea ebx, [eax + eax*8 + 0x24] */
    ebx = (eax + eax * 8 + 0x24u);
    /* A2857: mov dword ptr [esi + ebx*8], edi */
    U32((esi + ebx * 8), 0) = (uint32_t)(edi);
    /* A285A: lea ebx, [eax + 0x43] */
    ebx = (eax + 0x43u);
    /* A285D: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A2860: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2863: lea edx, [esi + edx*8] */
    edx = (esi + edx * 8);
    /* A2866: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A2868: jmp 0xa2934 */
    goto L_A2934;
L_A286D: ;
    /* A286D: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A2870: jne 0xa289c */
    if (CC_NE(fl)) goto L_A289C;
    /* A2872: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A2875: mov dword ptr [esi + edx*8 + 0x128], ebx */
    U32((esi + edx * 8 + 0x128u), 0) = (uint32_t)(ebx);
    /* A287C: lea edx, [esi + edx*8 + 0xc] */
    edx = (esi + edx * 8 + 0xCu);
    /* A2880: lea ebx, [eax + eax*8] */
    ebx = (eax + eax * 8);
    /* A2883: mov dword ptr [esi + ebx*8 + 0x12c], 0x1c4b10 */
    U32((esi + ebx * 8 + 0x12Cu), 0) = (uint32_t)(0x1C4B10u);
    /* A288E: lea ebx, [eax + eax*4 + 0x32] */
    ebx = (eax + eax * 4 + 0x32u);
    /* A2892: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2895: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A2897: jmp 0xa293a */
    goto L_A293A;
L_A289C: ;
    /* A289C: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* A289F: jne 0xa28c8 */
    if (CC_NE(fl)) goto L_A28C8;
    /* A28A1: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A28A4: mov dword ptr [esi + edx*8 + 0x134], ebx */
    U32((esi + edx * 8 + 0x134u), 0) = (uint32_t)(ebx);
    /* A28AB: lea edx, [esi + edx*8 + 0x18] */
    edx = (esi + edx * 8 + 0x18u);
    /* A28AF: lea ebx, [eax + eax*8] */
    ebx = (eax + eax * 8);
    /* A28B2: mov dword ptr [esi + ebx*8 + 0x138], 0x1c4b10 */
    U32((esi + ebx * 8 + 0x138u), 0) = (uint32_t)(0x1C4B10u);
    /* A28BD: lea ebx, [eax + eax*4 + 0x50] */
    ebx = (eax + eax * 4 + 0x50u);
    /* A28C1: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A28C4: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A28C6: jmp 0xa293a */
    goto L_A293A;
L_A28C8: ;
    /* A28C8: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A28CB: jne 0xa28ec */
    if (CC_NE(fl)) goto L_A28EC;
    /* A28CD: lea ebx, [eax + eax*8] */
    ebx = (eax + eax * 8);
    /* A28D0: mov dword ptr [esi + ebx*8 + 0x150], edi */
    U32((esi + ebx * 8 + 0x150u), 0) = (uint32_t)(edi);
    /* A28D7: mov ebx, eax */
    ebx = eax;
    /* A28D9: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A28DC: shl ebx, 5 */
    ebx = lf_shl(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A28DF: lea edx, [esi + edx*8 + 0x30] */
    edx = (esi + edx * 8 + 0x30u);
    /* A28E3: lea ebx, [ebx + esi + 0x7b0] */
    ebx = (ebx + esi + 0x7B0u);
    /* A28EA: jmp 0xa2934 */
    goto L_A2934;
L_A28EC: ;
    /* A28EC: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* A28EF: jne 0xa2911 */
    if (CC_NE(fl)) goto L_A2911;
    /* A28F1: lea ebx, [eax + eax*8] */
    ebx = (eax + eax * 8);
    /* A28F4: mov dword ptr [esi + ebx*8 + 0x144], edi */
    U32((esi + ebx * 8 + 0x144u), 0) = (uint32_t)(edi);
    /* A28FB: lea ebx, [eax + eax*2] */
    ebx = (eax + eax * 2);
    /* A28FE: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A2901: shl ebx, 6 */
    ebx = lf_shl(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2904: lea edx, [esi + edx*8 + 0x24] */
    edx = (esi + edx * 8 + 0x24u);
    /* A2908: lea ebx, [ebx + esi + 0x9d0] */
    ebx = (ebx + esi + 0x9D0u);
    /* A290F: jmp 0xa2934 */
    goto L_A2934;
L_A2911: ;
    /* A2911: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A2914: jne 0xa2940 */
    if (CC_NE(fl)) goto L_A2940;
    /* A2916: lea ebx, [eax + eax*8] */
    ebx = (eax + eax * 8);
    /* A2919: mov dword ptr [esi + ebx*8 + 0x15c], edi */
    U32((esi + ebx * 8 + 0x15Cu), 0) = (uint32_t)(edi);
    /* A2920: lea ebx, [eax + eax*4] */
    ebx = (eax + eax * 4);
    /* A2923: lea edx, [eax + eax*8] */
    edx = (eax + eax * 8);
    /* A2926: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2929: lea edx, [esi + edx*8 + 0x3c] */
    edx = (esi + edx * 8 + 0x3Cu);
    /* A292D: lea ebx, [ebx + esi + 0xed0] */
    ebx = (ebx + esi + 0xED0u);
L_A2934: ;
    /* A2934: mov dword ptr [edx + 0x11c], edi */
    U32((edx + 0x11Cu), 0) = (uint32_t)(edi);
L_A293A: ;
    /* A293A: mov dword ptr [edx + 0x124], ebx */
    U32((edx + 0x124u), 0) = (uint32_t)(ebx);
L_A2940: ;
    /* A2940: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A2941: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2944: jl 0xa278e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A278E; }
    /* A294A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A294B: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* A294E: jl 0xa278c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A278C; }
    /* A2954: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A2955: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A2956: mov esp, ebp */
    esp = ebp;
    /* A2958: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A2959: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
