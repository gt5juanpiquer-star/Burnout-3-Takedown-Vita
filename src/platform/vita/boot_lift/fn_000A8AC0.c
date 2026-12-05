/* 0x000A8AC0 — elevado automáticamente de 1177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000A8AC0(uint32_t eax)
{
    XB_COV(2366);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_A8AC0: ;
    /* A8AC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8AC1: mov ebp, esp */
    ebp = esp;
    /* A8AC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A8AC6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A8AC9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8AD1: movss xmm1, dword ptr [0x3b2380] */
    xm1.u[0] = U32(0x003B2380u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A8AD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8ADA: mov esi, dword ptr [eax + 0x454] */
    esi = U32((eax + 0x454u), 0);
    /* A8AE0: mov dword ptr [eax + 0x74], esi */
    U32((eax + 0x74u), 0) = (uint32_t)(esi);
    /* A8AE3: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* A8AE9: mov esi, dword ptr [esp + 4] */
    esi = P_U32((esp + 0x4u), 0);
    /* A8AED: lea edx, [eax + 0xe4] */
    edx = (eax + 0xE4u);
    /* A8AF3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* A8AF9: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8B01: lea ecx, [eax + 0x78] */
    ecx = (eax + 0x78u);
    /* A8B04: mov dword ptr [eax + 0x58], esi */
    U32((eax + 0x58u), 0) = (uint32_t)(esi);
    /* A8B07: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* A8B0B: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* A8B0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8B10: mov dword ptr [eax + 0x6c], edx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(edx);
    /* A8B13: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A8B15: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* A8B19: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8B21: lea edi, [eax + 0xf0] */
    edi = (eax + 0xF0u);
    /* A8B27: mov dword ptr [eax + 0x68], ecx */
    U32((eax + 0x68u), 0) = (uint32_t)(ecx);
    /* A8B2A: mov dword ptr [eax + 0x5c], esi */
    U32((eax + 0x5Cu), 0) = (uint32_t)(esi);
    /* A8B2D: movss dword ptr [eax + 0xe8], xmm1 */
    U32((eax + 0xE8u), 0) = xm1.u[0];
    /* A8B35: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* A8B38: mov dword ptr [eax + 0x60], 9 */
    U32((eax + 0x60u), 0) = (uint32_t)(0x9u);
    /* A8B3F: mov dword ptr [eax + 0x64], 1 */
    U32((eax + 0x64u), 0) = (uint32_t)(0x1u);
    /* A8B46: mov dword ptr [eax + 0x70], edi */
    U32((eax + 0x70u), 0) = (uint32_t)(edi);
    /* A8B49: mov byte ptr [eax + 0xec], dl */
    U8((eax + 0xECu), 0) = (uint8_t)(LO8(edx));
    /* A8B4F: movss dword ptr [eax + 0x7c], xmm0 */
    U32((eax + 0x7Cu), 0) = xm0.u[0];
    /* A8B54: mov byte ptr [eax + 0x80], dl */
    U8((eax + 0x80u), 0) = (uint8_t)(LO8(edx));
    /* A8B5A: lea ecx, [eax + 0x88] */
    ecx = (eax + 0x88u);
    /* A8B60: mov esi, 8 */
    esi = 0x8u;
    /* A8B65: jmp 0xa8b70 */
    goto L_A8B70;
L_A8B70: ;
    /* A8B70: movss dword ptr [ecx - 4], xmm1 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* A8B75: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* A8B79: mov byte ptr [ecx + 4], dl */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* A8B7C: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A8B7F: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A8B80: jne 0xa8b70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A8B70; }
    /* A8B82: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* A8B89: movaps xmmword ptr [eax + 0x180], xmm2 */
    lf_store_ps((eax + 0x180u), &xm2);
    /* A8B90: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* A8B98: movss dword ptr [eax + 0x1a0], xmm0 */
    U32((eax + 0x1A0u), 0) = xm0.u[0];
    /* A8BA0: mov ecx, dword ptr [0x4d6548] */
    ecx = U32(0x004D6548u, 0);
    /* A8BA6: mov dword ptr [eax + 0x1a4], ecx */
    U32((eax + 0x1A4u), 0) = (uint32_t)(ecx);
    /* A8BAC: mov ecx, dword ptr [eax + 0x430] */
    ecx = U32((eax + 0x430u), 0);
    /* A8BB2: mov dword ptr [eax + 0x1a8], ecx */
    U32((eax + 0x1A8u), 0) = (uint32_t)(ecx);
    /* A8BB8: mov dword ptr [eax + 0x1ac], edx */
    U32((eax + 0x1ACu), 0) = (uint32_t)(edx);
    /* A8BBE: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8BC4: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* A8BC8: mov dword ptr [eax + 0x190], ecx */
    U32((eax + 0x190u), 0) = (uint32_t)(ecx);
    /* A8BCE: mov esi, 0x1c3b10 */
    esi = 0x1C3B10u;
    /* A8BD3: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* A8BD5: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8BDB: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* A8BDF: mov dword ptr [eax + 0x194], ecx */
    U32((eax + 0x194u), 0) = (uint32_t)(ecx);
    /* A8BE5: mov ecx, 0x1c4b10 */
    ecx = 0x1C4B10u;
    /* A8BEA: mov dword ptr [eax + 0xf4], ecx */
    U32((eax + 0xF4u), 0) = (uint32_t)(ecx);
    /* A8BF0: lea edi, [eax + 0x160] */
    edi = (eax + 0x160u);
    /* A8BF6: mov dword ptr [eax + 0xf8], edi */
    U32((eax + 0xF8u), 0) = (uint32_t)(edi);
    /* A8BFC: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8C03: movaps xmmword ptr [eax + 0x1d0], xmm3 */
    lf_store_ps((eax + 0x1D0u), &xm3);
    /* A8C0A: movss dword ptr [eax + 0x1f0], xmm0 */
    U32((eax + 0x1F0u), 0) = xm0.u[0];
    /* A8C12: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8C18: mov dword ptr [eax + 0x1f4], edi */
    U32((eax + 0x1F4u), 0) = (uint32_t)(edi);
    /* A8C1E: mov edi, dword ptr [eax + 0x434] */
    edi = U32((eax + 0x434u), 0);
    /* A8C24: mov dword ptr [eax + 0x1f8], edi */
    U32((eax + 0x1F8u), 0) = (uint32_t)(edi);
    /* A8C2A: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8C30: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* A8C34: mov dword ptr [eax + 0x1e0], edi */
    U32((eax + 0x1E0u), 0) = (uint32_t)(edi);
    /* A8C3A: mov dword ptr [eax + 0x1fc], edx */
    U32((eax + 0x1FCu), 0) = (uint32_t)(edx);
    /* A8C40: mov dword ptr [eax + 0xfc], esi */
    U32((eax + 0xFCu), 0) = (uint32_t)(esi);
    /* A8C46: mov dword ptr [eax + 0x100], ecx */
    U32((eax + 0x100u), 0) = (uint32_t)(ecx);
    /* A8C4C: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8C52: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A8C56: mov dword ptr [eax + 0x1e4], edi */
    U32((eax + 0x1E4u), 0) = (uint32_t)(edi);
    /* A8C5C: lea edi, [eax + 0x1b0] */
    edi = (eax + 0x1B0u);
    /* A8C62: mov dword ptr [eax + 0x104], edi */
    U32((eax + 0x104u), 0) = (uint32_t)(edi);
    /* A8C68: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8C6F: movaps xmmword ptr [eax + 0x220], xmm3 */
    lf_store_ps((eax + 0x220u), &xm3);
    /* A8C76: movss dword ptr [eax + 0x240], xmm0 */
    U32((eax + 0x240u), 0) = xm0.u[0];
    /* A8C7E: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8C84: mov dword ptr [eax + 0x244], edi */
    U32((eax + 0x244u), 0) = (uint32_t)(edi);
    /* A8C8A: mov edi, dword ptr [eax + 0x438] */
    edi = U32((eax + 0x438u), 0);
    /* A8C90: mov dword ptr [eax + 0x248], edi */
    U32((eax + 0x248u), 0) = (uint32_t)(edi);
    /* A8C96: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8C9C: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* A8CA0: mov dword ptr [eax + 0x230], edi */
    U32((eax + 0x230u), 0) = (uint32_t)(edi);
    /* A8CA6: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8CAC: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A8CB0: mov dword ptr [eax + 0x234], edi */
    U32((eax + 0x234u), 0) = (uint32_t)(edi);
    /* A8CB6: mov dword ptr [eax + 0x24c], edx */
    U32((eax + 0x24Cu), 0) = (uint32_t)(edx);
    /* A8CBC: mov dword ptr [eax + 0x108], esi */
    U32((eax + 0x108u), 0) = (uint32_t)(esi);
    /* A8CC2: mov dword ptr [eax + 0x10c], ecx */
    U32((eax + 0x10Cu), 0) = (uint32_t)(ecx);
    /* A8CC8: lea edi, [eax + 0x200] */
    edi = (eax + 0x200u);
    /* A8CCE: mov dword ptr [eax + 0x110], edi */
    U32((eax + 0x110u), 0) = (uint32_t)(edi);
    /* A8CD4: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8CDB: movaps xmmword ptr [eax + 0x270], xmm3 */
    lf_store_ps((eax + 0x270u), &xm3);
    /* A8CE2: movss dword ptr [eax + 0x290], xmm0 */
    U32((eax + 0x290u), 0) = xm0.u[0];
    /* A8CEA: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8CF0: mov dword ptr [eax + 0x294], edi */
    U32((eax + 0x294u), 0) = (uint32_t)(edi);
    /* A8CF6: mov edi, dword ptr [eax + 0x43c] */
    edi = U32((eax + 0x43Cu), 0);
    /* A8CFC: mov dword ptr [eax + 0x298], edi */
    U32((eax + 0x298u), 0) = (uint32_t)(edi);
    /* A8D02: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8D08: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* A8D0C: mov dword ptr [eax + 0x280], edi */
    U32((eax + 0x280u), 0) = (uint32_t)(edi);
    /* A8D12: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8D18: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A8D1C: mov dword ptr [eax + 0x284], edi */
    U32((eax + 0x284u), 0) = (uint32_t)(edi);
    /* A8D22: lea edi, [eax + 0x250] */
    edi = (eax + 0x250u);
    /* A8D28: mov dword ptr [eax + 0x29c], edx */
    U32((eax + 0x29Cu), 0) = (uint32_t)(edx);
    /* A8D2E: mov dword ptr [eax + 0x114], esi */
    U32((eax + 0x114u), 0) = (uint32_t)(esi);
    /* A8D34: mov dword ptr [eax + 0x118], ecx */
    U32((eax + 0x118u), 0) = (uint32_t)(ecx);
    /* A8D3A: mov dword ptr [eax + 0x11c], edi */
    U32((eax + 0x11Cu), 0) = (uint32_t)(edi);
    /* A8D40: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8D47: movaps xmmword ptr [eax + 0x2c0], xmm3 */
    lf_store_ps((eax + 0x2C0u), &xm3);
    /* A8D4E: movss dword ptr [eax + 0x2e0], xmm0 */
    U32((eax + 0x2E0u), 0) = xm0.u[0];
    /* A8D56: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8D5C: mov dword ptr [eax + 0x2e4], edi */
    U32((eax + 0x2E4u), 0) = (uint32_t)(edi);
    /* A8D62: mov dword ptr [eax + 0x2ec], edx */
    U32((eax + 0x2ECu), 0) = (uint32_t)(edx);
    /* A8D68: mov edi, dword ptr [eax + 0x440] */
    edi = U32((eax + 0x440u), 0);
    /* A8D6E: mov dword ptr [eax + 0x2e8], edi */
    U32((eax + 0x2E8u), 0) = (uint32_t)(edi);
    /* A8D74: mov dword ptr [eax + 0x120], esi */
    U32((eax + 0x120u), 0) = (uint32_t)(esi);
    /* A8D7A: mov dword ptr [eax + 0x124], ecx */
    U32((eax + 0x124u), 0) = (uint32_t)(ecx);
    /* A8D80: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8D86: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* A8D8A: mov dword ptr [eax + 0x2d0], edi */
    U32((eax + 0x2D0u), 0) = (uint32_t)(edi);
    /* A8D90: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8D96: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A8D9A: mov dword ptr [eax + 0x2d4], edi */
    U32((eax + 0x2D4u), 0) = (uint32_t)(edi);
    /* A8DA0: lea edi, [eax + 0x2a0] */
    edi = (eax + 0x2A0u);
    /* A8DA6: mov dword ptr [eax + 0x128], edi */
    U32((eax + 0x128u), 0) = (uint32_t)(edi);
    /* A8DAC: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8DB3: movaps xmmword ptr [eax + 0x310], xmm3 */
    lf_store_ps((eax + 0x310u), &xm3);
    /* A8DBA: movss dword ptr [eax + 0x330], xmm0 */
    U32((eax + 0x330u), 0) = xm0.u[0];
    /* A8DC2: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8DC8: mov dword ptr [eax + 0x334], edi */
    U32((eax + 0x334u), 0) = (uint32_t)(edi);
    /* A8DCE: mov edi, dword ptr [eax + 0x444] */
    edi = U32((eax + 0x444u), 0);
    /* A8DD4: mov dword ptr [eax + 0x338], edi */
    U32((eax + 0x338u), 0) = (uint32_t)(edi);
    /* A8DDA: mov dword ptr [eax + 0x33c], edx */
    U32((eax + 0x33Cu), 0) = (uint32_t)(edx);
    /* A8DE0: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8DE6: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* A8DEA: mov dword ptr [eax + 0x320], edi */
    U32((eax + 0x320u), 0) = (uint32_t)(edi);
    /* A8DF0: mov dword ptr [eax + 0x12c], esi */
    U32((eax + 0x12Cu), 0) = (uint32_t)(esi);
    /* A8DF6: mov dword ptr [eax + 0x130], ecx */
    U32((eax + 0x130u), 0) = (uint32_t)(ecx);
    /* A8DFC: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8E02: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A8E06: mov dword ptr [eax + 0x324], edi */
    U32((eax + 0x324u), 0) = (uint32_t)(edi);
    /* A8E0C: lea edi, [eax + 0x2f0] */
    edi = (eax + 0x2F0u);
    /* A8E12: mov dword ptr [eax + 0x134], edi */
    U32((eax + 0x134u), 0) = (uint32_t)(edi);
    /* A8E18: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8E1F: movaps xmmword ptr [eax + 0x360], xmm3 */
    lf_store_ps((eax + 0x360u), &xm3);
    /* A8E26: movss dword ptr [eax + 0x380], xmm0 */
    U32((eax + 0x380u), 0) = xm0.u[0];
    /* A8E2E: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8E34: mov dword ptr [eax + 0x384], edi */
    U32((eax + 0x384u), 0) = (uint32_t)(edi);
    /* A8E3A: mov edi, dword ptr [eax + 0x448] */
    edi = U32((eax + 0x448u), 0);
    /* A8E40: mov dword ptr [eax + 0x388], edi */
    U32((eax + 0x388u), 0) = (uint32_t)(edi);
    /* A8E46: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8E4C: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* A8E50: mov dword ptr [eax + 0x370], edi */
    U32((eax + 0x370u), 0) = (uint32_t)(edi);
    /* A8E56: mov dword ptr [eax + 0x38c], edx */
    U32((eax + 0x38Cu), 0) = (uint32_t)(edx);
    /* A8E5C: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8E62: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A8E66: mov dword ptr [eax + 0x374], edi */
    U32((eax + 0x374u), 0) = (uint32_t)(edi);
    /* A8E6C: mov dword ptr [eax + 0x138], esi */
    U32((eax + 0x138u), 0) = (uint32_t)(esi);
    /* A8E72: mov dword ptr [eax + 0x13c], ecx */
    U32((eax + 0x13Cu), 0) = (uint32_t)(ecx);
    /* A8E78: lea edi, [eax + 0x340] */
    edi = (eax + 0x340u);
    /* A8E7E: mov dword ptr [eax + 0x140], edi */
    U32((eax + 0x140u), 0) = (uint32_t)(edi);
    /* A8E84: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8E8B: movaps xmmword ptr [eax + 0x3b0], xmm3 */
    lf_store_ps((eax + 0x3B0u), &xm3);
    /* A8E92: movss dword ptr [eax + 0x3d0], xmm0 */
    U32((eax + 0x3D0u), 0) = xm0.u[0];
    /* A8E9A: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8EA0: mov dword ptr [eax + 0x3d4], edi */
    U32((eax + 0x3D4u), 0) = (uint32_t)(edi);
    /* A8EA6: mov edi, dword ptr [eax + 0x44c] */
    edi = U32((eax + 0x44Cu), 0);
    /* A8EAC: mov dword ptr [eax + 0x3d8], edi */
    U32((eax + 0x3D8u), 0) = (uint32_t)(edi);
    /* A8EB2: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8EB8: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* A8EBC: mov dword ptr [eax + 0x3c0], edi */
    U32((eax + 0x3C0u), 0) = (uint32_t)(edi);
    /* A8EC2: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8EC8: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* A8ECC: mov dword ptr [eax + 0x3c4], edi */
    U32((eax + 0x3C4u), 0) = (uint32_t)(edi);
    /* A8ED2: mov dword ptr [eax + 0x3dc], edx */
    U32((eax + 0x3DCu), 0) = (uint32_t)(edx);
    /* A8ED8: lea edi, [eax + 0x390] */
    edi = (eax + 0x390u);
    /* A8EDE: mov dword ptr [eax + 0x144], esi */
    U32((eax + 0x144u), 0) = (uint32_t)(esi);
    /* A8EE4: mov dword ptr [eax + 0x148], ecx */
    U32((eax + 0x148u), 0) = (uint32_t)(ecx);
    /* A8EEA: mov dword ptr [eax + 0x14c], edi */
    U32((eax + 0x14Cu), 0) = (uint32_t)(edi);
    /* A8EF0: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* A8EF7: movaps xmmword ptr [eax + 0x400], xmm3 */
    lf_store_ps((eax + 0x400u), &xm3);
    /* A8EFE: movss dword ptr [eax + 0x420], xmm0 */
    U32((eax + 0x420u), 0) = xm0.u[0];
    /* A8F06: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* A8F0C: mov dword ptr [eax + 0x42c], edx */
    U32((eax + 0x42Cu), 0) = (uint32_t)(edx);
    /* A8F12: mov edx, dword ptr [eax + 0x450] */
    edx = U32((eax + 0x450u), 0);
    /* A8F18: mov dword ptr [eax + 0x428], edx */
    U32((eax + 0x428u), 0) = (uint32_t)(edx);
    /* A8F1E: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* A8F24: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* A8F28: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* A8F2E: mov dword ptr [eax + 0x410], edx */
    U32((eax + 0x410u), 0) = (uint32_t)(edx);
    /* A8F34: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* A8F38: mov dword ptr [eax + 0x424], edi */
    U32((eax + 0x424u), 0) = (uint32_t)(edi);
    /* A8F3E: mov dword ptr [eax + 0x414], edx */
    U32((eax + 0x414u), 0) = (uint32_t)(edx);
    /* A8F44: mov dword ptr [eax + 0x150], esi */
    U32((eax + 0x150u), 0) = (uint32_t)(esi);
    /* A8F4A: mov dword ptr [eax + 0x154], ecx */
    U32((eax + 0x154u), 0) = (uint32_t)(ecx);
    /* A8F50: lea ecx, [eax + 0x3e0] */
    ecx = (eax + 0x3E0u);
    /* A8F56: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A8F57: mov dword ptr [eax + 0x158], ecx */
    U32((eax + 0x158u), 0) = (uint32_t)(ecx);
    /* A8F5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A8F5E: mov esp, ebp */
    esp = ebp;
    /* A8F60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A8F61: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
