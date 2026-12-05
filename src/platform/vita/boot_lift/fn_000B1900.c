/* 0x000B1900 — elevado automáticamente de 1030 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000B1900(uint32_t eax)
{
    XB_COV(2439);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_B1900: ;
    /* B1900: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1901: mov ebp, esp */
    ebp = esp;
    /* B1903: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B1906: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* B1909: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B190A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B190B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B190C: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B1914: movss xmm1, dword ptr [0x396114] */
    xm1.u[0] = U32(0x00396114u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B191C: movss xmm3, dword ptr [0x35c2bc] */
    xm3.u[0] = U32(0x0035C2BCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B1924: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* B1927: movss xmm4, dword ptr [0x397900] */
    xm4.u[0] = U32(0x00397900u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B192F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* B1935: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* B193B: movss xmm0, dword ptr [0x3b1b4c] */
    xm0.u[0] = U32(0x003B1B4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B1943: movss dword ptr [eax + 0xd0c], xmm1 */
    U32((eax + 0xD0Cu), 0) = xm1.u[0];
    /* B194B: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B1953: movss dword ptr [eax + 0xcfc], xmm0 */
    U32((eax + 0xCFCu), 0) = xm0.u[0];
    /* B195B: movss xmm0, dword ptr [0x3b1c68] */
    xm0.u[0] = U32(0x003B1C68u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B1963: lea edx, [eax + 0xcfc] */
    edx = (eax + 0xCFCu);
    /* B1969: movss dword ptr [eax + 0xd14], xmm1 */
    U32((eax + 0xD14u), 0) = xm1.u[0];
    /* B1971: movss xmm1, dword ptr [0x3b2378] */
    xm1.u[0] = U32(0x003B2378u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B1979: lea esi, [eax + 0xd38] */
    esi = (eax + 0xD38u);
    /* B197F: mov dword ptr [eax + 0xca0], esi */
    U32((eax + 0xCA0u), 0) = (uint32_t)(esi);
    /* B1985: mov esi, dword ptr [eax + 0xc80] */
    esi = U32((eax + 0xC80u), 0);
    /* B198B: movss dword ptr [eax + 0xd00], xmm0 */
    U32((eax + 0xD00u), 0) = xm0.u[0];
    /* B1993: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B199B: movss dword ptr [eax + 0xd18], xmm1 */
    U32((eax + 0xD18u), 0) = xm1.u[0];
    /* B19A3: movss xmm1, dword ptr [0x3b1ba4] */
    xm1.u[0] = U32(0x003B1BA4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B19AB: movss dword ptr [eax + 0xd08], xmm0 */
    U32((eax + 0xD08u), 0) = xm0.u[0];
    /* B19B3: movss dword ptr [eax + 0xd20], xmm0 */
    U32((eax + 0xD20u), 0) = xm0.u[0];
    /* B19BB: movss dword ptr [eax + 0xd2c], xmm0 */
    U32((eax + 0xD2Cu), 0) = xm0.u[0];
    /* B19C3: movss xmm0, dword ptr [0x3b1c40] */
    xm0.u[0] = U32(0x003B1C40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B19CB: mov dword ptr [eax + 0xca4], esi */
    U32((eax + 0xCA4u), 0) = (uint32_t)(esi);
    /* B19D1: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* B19D5: movss dword ptr [eax + 0xd24], xmm1 */
    U32((eax + 0xD24u), 0) = xm1.u[0];
    /* B19DD: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B19E5: movss dword ptr [eax + 0xcb4], xmm0 */
    U32((eax + 0xCB4u), 0) = xm0.u[0];
    /* B19ED: movss xmm0, dword ptr [0x3b1b88] */
    xm0.u[0] = U32(0x003B1B88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B19F5: mov dword ptr [eax + 0xc9c], edx */
    U32((eax + 0xC9Cu), 0) = (uint32_t)(edx);
    /* B19FB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B19FD: movss dword ptr [eax + 0xcc0], xmm1 */
    U32((eax + 0xCC0u), 0) = xm1.u[0];
    /* B1A05: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B1A0D: lea ecx, [eax + 0xca8] */
    ecx = (eax + 0xCA8u);
    /* B1A13: mov dword ptr [eax + 0xc88], esi */
    U32((eax + 0xC88u), 0) = (uint32_t)(esi);
    /* B1A19: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* B1A1D: movss dword ptr [eax + 0xcb8], xmm0 */
    U32((eax + 0xCB8u), 0) = xm0.u[0];
    /* B1A25: movss dword ptr [eax + 0xcc4], xmm0 */
    U32((eax + 0xCC4u), 0) = xm0.u[0];
    /* B1A2D: movss dword ptr [eax + 0xcd0], xmm0 */
    U32((eax + 0xCD0u), 0) = xm0.u[0];
    /* B1A35: movss dword ptr [eax + 0xcdc], xmm0 */
    U32((eax + 0xCDCu), 0) = xm0.u[0];
    /* B1A3D: movss dword ptr [eax + 0xce8], xmm0 */
    U32((eax + 0xCE8u), 0) = xm0.u[0];
    /* B1A45: movss dword ptr [eax + 0xcf4], xmm0 */
    U32((eax + 0xCF4u), 0) = xm0.u[0];
    /* B1A4D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B1A4F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B1A55: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B1A5D: movss dword ptr [eax + 0xccc], xmm1 */
    U32((eax + 0xCCCu), 0) = xm1.u[0];
    /* B1A65: movss dword ptr [eax + 0xcd8], xmm1 */
    U32((eax + 0xCD8u), 0) = xm1.u[0];
    /* B1A6D: movss dword ptr [eax + 0xce4], xmm1 */
    U32((eax + 0xCE4u), 0) = xm1.u[0];
    /* B1A75: movss dword ptr [eax + 0xcf0], xmm1 */
    U32((eax + 0xCF0u), 0) = xm1.u[0];
    /* B1A7D: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B1A85: mov dword ptr [eax + 0xc90], 7 */
    U32((eax + 0xC90u), 0) = (uint32_t)(0x7u);
    /* B1A8F: mov dword ptr [eax + 0xc94], 5 */
    U32((eax + 0xC94u), 0) = (uint32_t)(0x5u);
    /* B1A99: mov dword ptr [eax + 0xc98], ecx */
    U32((eax + 0xC98u), 0) = (uint32_t)(ecx);
    /* B1A9F: mov dword ptr [eax + 0xc8c], esi */
    U32((eax + 0xC8Cu), 0) = (uint32_t)(esi);
    /* B1AA5: mov byte ptr [eax + 0xd04], dl */
    U8((eax + 0xD04u), 0) = (uint8_t)(LO8(edx));
    /* B1AAB: mov byte ptr [eax + 0xd10], dl */
    U8((eax + 0xD10u), 0) = (uint8_t)(LO8(edx));
    /* B1AB1: mov byte ptr [eax + 0xd1c], dl */
    U8((eax + 0xD1Cu), 0) = (uint8_t)(LO8(edx));
    /* B1AB7: mov byte ptr [eax + 0xd28], dl */
    U8((eax + 0xD28u), 0) = (uint8_t)(LO8(edx));
    /* B1ABD: movss dword ptr [eax + 0xd30], xmm3 */
    U32((eax + 0xD30u), 0) = xm3.u[0];
    /* B1AC5: mov byte ptr [eax + 0xd34], dl */
    U8((eax + 0xD34u), 0) = (uint8_t)(LO8(edx));
    /* B1ACB: movss dword ptr [ecx], xmm2 */
    U32((ecx), 0) = xm2.u[0];
    /* B1ACF: movss dword ptr [eax + 0xcac], xmm4 */
    U32((eax + 0xCACu), 0) = xm4.u[0];
    /* B1AD7: mov byte ptr [eax + 0xcb0], dl */
    U8((eax + 0xCB0u), 0) = (uint8_t)(LO8(edx));
    /* B1ADD: mov byte ptr [eax + 0xcbc], 1 */
    U8((eax + 0xCBCu), 0) = (uint8_t)(0x1u);
    /* B1AE4: mov byte ptr [eax + 0xcc8], dl */
    U8((eax + 0xCC8u), 0) = (uint8_t)(LO8(edx));
    /* B1AEA: mov byte ptr [eax + 0xcd4], dl */
    U8((eax + 0xCD4u), 0) = (uint8_t)(LO8(edx));
    /* B1AF0: mov byte ptr [eax + 0xce0], dl */
    U8((eax + 0xCE0u), 0) = (uint8_t)(LO8(edx));
    /* B1AF6: mov byte ptr [eax + 0xcec], dl */
    U8((eax + 0xCECu), 0) = (uint8_t)(LO8(edx));
    /* B1AFC: mov byte ptr [eax + 0xcf8], dl */
    U8((eax + 0xCF8u), 0) = (uint8_t)(LO8(edx));
    /* B1B02: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* B1B06: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* B1B0C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* B1B12: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* B1B18: jmp 0xb1b20 */
    goto L_B1B20;
L_B1B1A: ;
    /* B1B1A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B1B1C: lea esp, [esp] */
    esp = (esp);
L_B1B20: ;
    /* B1B20: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* B1B24: mov ecx, edi */
    ecx = edi;
    /* B1B26: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B1B29: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1B2B: mov dword ptr [ecx + 0xbb8], esi */
    U32((ecx + 0xBB8u), 0) = (uint32_t)(esi);
    /* B1B31: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* B1B35: mov dword ptr [ecx + 0xbbc], esi */
    U32((ecx + 0xBBCu), 0) = (uint32_t)(esi);
    /* B1B3B: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* B1B3F: mov dword ptr [ecx + 0xbb0], esi */
    U32((ecx + 0xBB0u), 0) = (uint32_t)(esi);
    /* B1B45: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* B1B49: mov dword ptr [ecx + 0xbb4], esi */
    U32((ecx + 0xBB4u), 0) = (uint32_t)(esi);
    /* B1B4F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B1B51: lea esi, [edi + edi*4] */
    esi = (edi + edi * 4);
L_B1B54: ;
    /* B1B54: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B1B57: jne 0xb1b8a */
    if (CC_NE(fl)) goto L_B1B8A;
    /* B1B59: movaps xmm3, xmmword ptr [0x557c80] */
    lf_load_ps(&xm3, 0x00557C80u);
    /* B1B60: lea edx, [ecx + ecx*4 + 0x19] */
    edx = (ecx + ecx * 4 + 0x19u);
    /* B1B64: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1B67: movaps xmmword ptr [edx + eax + 0x40], xmm3 */
    lf_store_ps((edx + eax + 0x40u), &xm3);
    /* B1B6C: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* B1B72: mov edi, dword ptr [ecx*4 + 0x3eb454] */
    edi = U32((ecx * 4 + 0x3EB454u), 0);
    /* B1B79: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* B1B7C: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* B1B7F: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1B81: mov dword ptr [edx + 0x68], edi */
    U32((edx + 0x68u), 0) = (uint32_t)(edi);
    /* B1B84: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* B1B88: jmp 0xb1bad */
    goto L_B1BAD;
L_B1B8A: ;
    /* B1B8A: movaps xmm3, xmmword ptr [0x557c40] */
    lf_load_ps(&xm3, 0x00557C40u);
    /* B1B91: lea edx, [esi + ecx] */
    edx = (esi + ecx);
    /* B1B94: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* B1B97: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1B9A: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1B9C: movaps xmmword ptr [edx + 0x40], xmm3 */
    lf_store_ps((edx + 0x40u), &xm3);
    /* B1BA0: lea ebx, [esi + ecx] */
    ebx = (esi + ecx);
    /* B1BA3: mov ebx, dword ptr [eax + ebx*4 + 0xb10] */
    ebx = U32((eax + ebx * 4 + 0xB10u), 0);
    /* B1BAA: mov dword ptr [edx + 0x68], ebx */
    U32((edx + 0x68u), 0) = (uint32_t)(ebx);
L_B1BAD: ;
    /* B1BAD: lea edx, [esi + ecx] */
    edx = (esi + ecx);
    /* B1BB0: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* B1BB3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1BB6: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1BB8: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B1BBB: movss dword ptr [edx + 0x60], xmm4 */
    U32((edx + 0x60u), 0) = xm4.u[0];
    /* B1BC0: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* B1BC6: mov dword ptr [edx + 0x64], ebx */
    U32((edx + 0x64u), 0) = (uint32_t)(ebx);
    /* B1BC9: mov dword ptr [edx + 0x6c], 0 */
    U32((edx + 0x6Cu), 0) = (uint32_t)(0x0u);
    /* B1BD0: jne 0xb1bf6 */
    if (CC_NE(fl)) goto L_B1BF6;
    /* B1BD2: lea edx, [esi + esi*4 + 0xa] */
    edx = (esi + esi * 4 + 0xAu);
    /* B1BD6: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* B1BDC: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* B1BE0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1BE3: mov dword ptr [edx + eax], ebx */
    U32((edx + eax), 0) = (uint32_t)(ebx);
    /* B1BE6: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* B1BEC: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* B1BF0: mov dword ptr [edx + eax + 4], ebx */
    U32((edx + eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B1BF4: jmp 0xb1c39 */
    goto L_B1C39;
L_B1BF6: ;
    /* B1BF6: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1BF9: jne 0xb1c1f */
    if (CC_NE(fl)) goto L_B1C1F;
    /* B1BFB: lea edx, [esi + esi*4 + 0x19] */
    edx = (esi + esi * 4 + 0x19u);
    /* B1BFF: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* B1C05: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* B1C09: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1C0C: mov dword ptr [edx + eax], ebx */
    U32((edx + eax), 0) = (uint32_t)(ebx);
    /* B1C0F: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* B1C15: mov ebx, dword ptr [esp + 0x34] */
    ebx = P_U32((esp + 0x34u), 0);
    /* B1C19: mov dword ptr [edx + eax + 4], ebx */
    U32((edx + eax + 0x4u), 0) = (uint32_t)(ebx);
    /* B1C1D: jmp 0xb1c39 */
    goto L_B1C39;
L_B1C1F: ;
    /* B1C1F: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* B1C25: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* B1C29: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* B1C2F: mov dword ptr [edx + 0x50], ebx */
    U32((edx + 0x50u), 0) = (uint32_t)(ebx);
    /* B1C32: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* B1C36: mov dword ptr [edx + 0x54], ebx */
    U32((edx + 0x54u), 0) = (uint32_t)(ebx);
L_B1C39: ;
    /* B1C39: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1C3A: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B1C3D: jl 0xb1b54 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B1B54; }
    /* B1C43: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1C44: cmp edi, 7 */
    (void)lf_sub(&fl, edi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* B1C47: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* B1C4B: jl 0xb1b1a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B1B1A; }
    /* B1C51: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_B1C53: ;
    /* B1C53: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* B1C55: lea ecx, [ebx + ebx*4] */
    ecx = (ebx + ebx * 4);
L_B1C58: ;
    /* B1C58: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B1C5B: je 0xb1cb7 */
    if (CC_E(fl)) goto L_B1CB7;
    /* B1C5D: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1C60: jne 0xb1c91 */
    if (CC_NE(fl)) goto L_B1C91;
    /* B1C62: lea edx, [ecx + ecx*2 + 0x35a] */
    edx = (ecx + ecx * 2 + 0x35Au);
    /* B1C69: mov dword ptr [eax + edx*4], 0 */
    U32((eax + edx * 4), 0) = (uint32_t)(0x0u);
    /* B1C70: lea edi, [ebx + 0x5d] */
    edi = (ebx + 0x5Du);
    /* B1C73: lea edx, [ecx + ecx*2 + 0xc] */
    edx = (ecx + ecx * 2 + 0xCu);
    /* B1C77: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B1C7A: lea edx, [eax + edx*4] */
    edx = (eax + edx * 4);
    /* B1C7D: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B1C7F: mov dword ptr [edx + 0xd3c], 0 */
    U32((edx + 0xD3Cu), 0) = (uint32_t)(0x0u);
    /* B1C89: mov dword ptr [edx + 0xd40], edi */
    U32((edx + 0xD40u), 0) = (uint32_t)(edi);
    /* B1C8F: jmp 0xb1ceb */
    goto L_B1CEB;
L_B1C91: ;
    /* B1C91: lea edx, [ecx + esi + 0x11a] */
    edx = (ecx + esi + 0x11Au);
    /* B1C98: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* B1C9B: mov dword ptr [eax + edx*4], 0 */
    U32((eax + edx * 4), 0) = (uint32_t)(0x0u);
    /* B1CA2: lea edx, [ecx + esi] */
    edx = (ecx + esi);
    /* B1CA5: lea edi, [edx + edx*2] */
    edi = (edx + edx * 2);
    /* B1CA8: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* B1CAB: mov dword ptr [edi + 0xd3c], 0 */
    U32((edi + 0xD3Cu), 0) = (uint32_t)(0x0u);
    /* B1CB5: jmp 0xb1cdb */
    goto L_B1CDB;
L_B1CB7: ;
    /* B1CB7: lea edx, [ecx + esi + 0x11a] */
    edx = (ecx + esi + 0x11Au);
    /* B1CBE: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* B1CC1: mov dword ptr [eax + edx*4], 0x1c3b10 */
    U32((eax + edx * 4), 0) = (uint32_t)(0x1C3B10u);
    /* B1CC8: lea edx, [ecx + esi] */
    edx = (ecx + esi);
    /* B1CCB: lea edi, [edx + edx*2] */
    edi = (edx + edx * 2);
    /* B1CCE: lea edi, [eax + edi*4] */
    edi = (eax + edi * 4);
    /* B1CD1: mov dword ptr [edi + 0xd3c], 0x1c4b10 */
    U32((edi + 0xD3Cu), 0) = (uint32_t)(0x1C4B10u);
L_B1CDB: ;
    /* B1CDB: lea edx, [edx + edx*4] */
    edx = (edx + edx * 4);
    /* B1CDE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1CE1: lea edx, [edx + eax + 0x20] */
    edx = (edx + eax + 0x20u);
    /* B1CE5: mov dword ptr [edi + 0xd40], edx */
    U32((edi + 0xD40u), 0) = (uint32_t)(edx);
L_B1CEB: ;
    /* B1CEB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1CEC: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B1CEF: jl 0xb1c58 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B1C58; }
    /* B1CF5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1CF6: cmp ebx, 7 */
    (void)lf_sub(&fl, ebx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* B1CF9: jl 0xb1c53 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B1C53; }
    /* B1CFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B1D00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B1D01: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B1D02: mov esp, ebp */
    esp = ebp;
    /* B1D04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B1D05: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
