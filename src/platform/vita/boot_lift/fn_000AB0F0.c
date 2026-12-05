/* 0x000AB0F0 — elevado automáticamente de 1061 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000AB0F0(uint32_t eax)
{
    XB_COV(2386);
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_AB0F0: ;
    /* AB0F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB0F1: mov ebp, esp */
    ebp = esp;
    /* AB0F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* AB0F6: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* AB0F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB0FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB0FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB0FC: movss xmm1, dword ptr [0x3b237c] */
    xm1.u[0] = U32(0x003B237Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AB104: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AB10C: movss xmm3, dword ptr [0x3a3984] */
    xm3.u[0] = U32(0x003A3984u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* AB114: movss xmm2, dword ptr [0x3b1f04] */
    xm2.u[0] = U32(0x003B1F04u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AB11C: movss dword ptr [eax + 0x1620], xmm1 */
    U32((eax + 0x1620u), 0) = xm1.u[0];
    /* AB124: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AB12C: lea esi, [eax + 0x164c] */
    esi = (eax + 0x164Cu);
    /* AB132: mov dword ptr [eax + 0x1590], esi */
    U32((eax + 0x1590u), 0) = (uint32_t)(esi);
    /* AB138: mov esi, dword ptr [eax + 0x1570] */
    esi = U32((eax + 0x1570u), 0);
    /* AB13E: movss dword ptr [eax + 0x1628], xmm1 */
    U32((eax + 0x1628u), 0) = xm1.u[0];
    /* AB146: movss xmm1, dword ptr [0x395fc4] */
    xm1.u[0] = U32(0x00395FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AB14E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AB154: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AB15A: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AB162: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AB164: movss dword ptr [eax + 0x162c], xmm1 */
    U32((eax + 0x162Cu), 0) = xm1.u[0];
    /* AB16C: movss xmm1, dword ptr [0x3b2064] */
    xm1.u[0] = U32(0x003B2064u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AB174: lea edx, [eax + 0x1610] */
    edx = (eax + 0x1610u);
    /* AB17A: mov dword ptr [eax + 0x1594], esi */
    U32((eax + 0x1594u), 0) = (uint32_t)(esi);
    /* AB180: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* AB184: lea ecx, [eax + 0x1598] */
    ecx = (eax + 0x1598u);
    /* AB18A: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* AB18E: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AB196: movss dword ptr [eax + 0x1638], xmm1 */
    U32((eax + 0x1638u), 0) = xm1.u[0];
    /* AB19E: movss xmm1, dword ptr [0x3a2cf8] */
    xm1.u[0] = U32(0x003A2CF8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AB1A6: mov dword ptr [eax + 0x1578], esi */
    U32((eax + 0x1578u), 0) = (uint32_t)(esi);
    /* AB1AC: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* AB1B0: movss dword ptr [eax + 0x1644], xmm1 */
    U32((eax + 0x1644u), 0) = xm1.u[0];
    /* AB1B8: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* AB1BB: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* AB1BF: mov dword ptr [eax + 0x1588], ecx */
    U32((eax + 0x1588u), 0) = (uint32_t)(ecx);
    /* AB1C5: mov dword ptr [eax + 0x158c], edx */
    U32((eax + 0x158Cu), 0) = (uint32_t)(edx);
    /* AB1CB: movss dword ptr [eax + 0x161c], xmm0 */
    U32((eax + 0x161Cu), 0) = xm0.u[0];
    /* AB1D3: movss dword ptr [eax + 0x1634], xmm0 */
    U32((eax + 0x1634u), 0) = xm0.u[0];
    /* AB1DB: movss dword ptr [eax + 0x1640], xmm0 */
    U32((eax + 0x1640u), 0) = xm0.u[0];
    /* AB1E3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AB1EB: mov dword ptr [eax + 0x1580], 0xa */
    U32((eax + 0x1580u), 0) = (uint32_t)(0xAu);
    /* AB1F5: mov dword ptr [eax + 0x1584], 5 */
    U32((eax + 0x1584u), 0) = (uint32_t)(0x5u);
    /* AB1FF: mov dword ptr [eax + 0x157c], esi */
    U32((eax + 0x157Cu), 0) = (uint32_t)(esi);
    /* AB205: movss dword ptr [eax + 0x1614], xmm2 */
    U32((eax + 0x1614u), 0) = xm2.u[0];
    /* AB20D: mov byte ptr [eax + 0x1618], bl */
    U8((eax + 0x1618u), 0) = (uint8_t)(LO8(ebx));
    /* AB213: mov byte ptr [eax + 0x1624], bl */
    U8((eax + 0x1624u), 0) = (uint8_t)(LO8(ebx));
    /* AB219: mov byte ptr [eax + 0x1630], bl */
    U8((eax + 0x1630u), 0) = (uint8_t)(LO8(ebx));
    /* AB21F: mov byte ptr [eax + 0x163c], bl */
    U8((eax + 0x163Cu), 0) = (uint8_t)(LO8(ebx));
    /* AB225: mov byte ptr [eax + 0x1648], bl */
    U8((eax + 0x1648u), 0) = (uint8_t)(LO8(ebx));
    /* AB22B: movss dword ptr [eax + 0x159c], xmm3 */
    U32((eax + 0x159Cu), 0) = xm3.u[0];
    /* AB233: mov byte ptr [eax + 0x15a0], bl */
    U8((eax + 0x15A0u), 0) = (uint8_t)(LO8(ebx));
    /* AB239: movss dword ptr [eax + 0x15a4], xmm1 */
    U32((eax + 0x15A4u), 0) = xm1.u[0];
    /* AB241: movss dword ptr [eax + 0x15a8], xmm3 */
    U32((eax + 0x15A8u), 0) = xm3.u[0];
    /* AB249: mov byte ptr [eax + 0x15ac], bl */
    U8((eax + 0x15ACu), 0) = (uint8_t)(LO8(ebx));
    /* AB24F: lea ecx, [eax + 0x15b4] */
    ecx = (eax + 0x15B4u);
    /* AB255: mov edx, 8 */
    edx = 0x8u;
    /* AB25A: lea ebx, [ebx] */
    ebx = (ebx);
L_AB260: ;
    /* AB260: movss dword ptr [ecx - 4], xmm0 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* AB265: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* AB269: mov byte ptr [ecx + 4], bl */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* AB26C: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AB26F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AB270: jne 0xab260 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AB260; }
    /* AB272: movss xmm4, dword ptr [0x3b1b50] */
    xm4.u[0] = U32(0x003B1B50u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* AB27A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AB282: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* AB284: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
L_AB288: ;
    /* AB288: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AB28A: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* AB28D: lea ecx, [ecx] */
    ecx = (ecx);
L_AB290: ;
    /* AB290: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AB292: jne 0xab369 */
    if (CC_NE(fl)) goto L_AB369;
    /* AB298: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AB29A: jle 0xab350 */
    if (CC_LE(fl)) goto L_AB350;
    /* AB2A0: mov esi, edi */
    esi = edi;
    /* AB2A2: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* AB2A5: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AB2A7: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* AB2AD: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* AB2B1: mov dword ptr [esi + 0x12b0], ebx */
    U32((esi + 0x12B0u), 0) = (uint32_t)(ebx);
    /* AB2B7: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* AB2BD: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* AB2C1: mov dword ptr [esi + 0x12b4], ebx */
    U32((esi + 0x12B4u), 0) = (uint32_t)(ebx);
    /* AB2C7: movaps xmm5, xmmword ptr [0x557c40] */
    lf_load_ps(&xm5, 0x00557C40u);
    /* AB2CE: movaps xmmword ptr [esi + 0x12a0], xmm5 */
    lf_store_ps((esi + 0x12A0u), &xm5);
    /* AB2D5: add edi, 0x4b */
    edi = lf_add(&fl, edi, 0x4Bu, 0xFFFFFFFFu, 0x80000000u);
    /* AB2D8: lea ebx, [esi + 0x12a0] */
    ebx = (esi + 0x12A0u);
    /* AB2DE: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* AB2E2: mov ebx, dword ptr [0x464a5c] */
    ebx = U32(0x00464A5Cu, 0);
    /* AB2E8: mov dword ptr [esi + 0x12d0], ebx */
    U32((esi + 0x12D0u), 0) = (uint32_t)(ebx);
    /* AB2EE: mov ebx, dword ptr [0x557b00] */
    ebx = U32(0x00557B00u, 0);
    /* AB2F4: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* AB2F7: mov dword ptr [edi + eax], ebx */
    U32((edi + eax), 0) = (uint32_t)(ebx);
    /* AB2FA: mov ebx, dword ptr [0x557b04] */
    ebx = U32(0x00557B04u, 0);
    /* AB300: mov dword ptr [edi + eax + 4], ebx */
    U32((edi + eax + 0x4u), 0) = (uint32_t)(ebx);
    /* AB304: mov edi, dword ptr [0x557b08] */
    edi = U32(0x00557B08u, 0);
    /* AB30A: mov dword ptr [esi + 0x12c8], edi */
    U32((esi + 0x12C8u), 0) = (uint32_t)(edi);
    /* AB310: mov edi, dword ptr [0x557b0c] */
    edi = U32(0x00557B0Cu, 0);
    /* AB316: mov dword ptr [esi + 0x12cc], edi */
    U32((esi + 0x12CCu), 0) = (uint32_t)(edi);
    /* AB31C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* AB322: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* AB326: mov dword ptr [esi + 0x12b8], edi */
    U32((esi + 0x12B8u), 0) = (uint32_t)(edi);
    /* AB32C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AB332: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* AB336: mov dword ptr [esi + 0x12bc], edi */
    U32((esi + 0x12BCu), 0) = (uint32_t)(edi);
    /* AB33C: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* AB340: lea esi, [ecx + ecx*2] */
    esi = (ecx + ecx * 2);
    /* AB343: mov dword ptr [eax + esi*4 + 0x1654], edi */
    U32((eax + esi * 4 + 0x1654u), 0) = (uint32_t)(edi);
    /* AB34A: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* AB34E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_AB350: ;
    /* AB350: lea esi, [ecx + ecx*2] */
    esi = (ecx + ecx * 2);
    /* AB353: mov dword ptr [eax + esi*4 + 0x164c], ebx */
    U32((eax + esi * 4 + 0x164Cu), 0) = (uint32_t)(ebx);
    /* AB35A: lea esi, [ecx + ecx*2 + 0x594] */
    esi = (ecx + ecx * 2 + 0x594u);
    /* AB361: mov dword ptr [eax + esi*4], ebx */
    U32((eax + esi * 4), 0) = (uint32_t)(ebx);
    /* AB364: jmp 0xab472 */
    goto L_AB472;
L_AB369: ;
    /* AB369: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AB36B: jne 0xab3be */
    if (CC_NE(fl)) goto L_AB3BE;
    /* AB36D: movaps xmm5, xmmword ptr [0x557c80] */
    lf_load_ps(&xm5, 0x00557C80u);
    /* AB374: lea esi, [edx + edx*4] */
    esi = (edx + edx * 4);
    /* AB377: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB37A: movaps xmmword ptr [esi + eax + 0x360], xmm5 */
    lf_store_ps((esi + eax + 0x360u), &xm5);
    /* AB382: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* AB388: mov edi, dword ptr [edx*4 + 0x394544] */
    edi = U32((edx * 4 + 0x394544u), 0);
    /* AB38F: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* AB392: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* AB395: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AB397: mov dword ptr [esi + 0x388], edi */
    U32((esi + 0x388u), 0) = (uint32_t)(edi);
    /* AB39D: lea esi, [edx + edx*2] */
    esi = (edx + edx * 2);
    /* AB3A0: mov dword ptr [eax + esi*4 + 0x164c], 0x1c3b10 */
    U32((eax + esi * 4 + 0x164Cu), 0) = (uint32_t)(0x1C3B10u);
    /* AB3AB: lea esi, [edx + edx*2 + 0x594] */
    esi = (edx + edx * 2 + 0x594u);
    /* AB3B2: mov dword ptr [eax + esi*4], 0x1c4b10 */
    U32((eax + esi * 4), 0) = (uint32_t)(0x1C4B10u);
    /* AB3B9: jmp 0xab4e9 */
    goto L_AB4E9;
L_AB3BE: ;
    /* AB3BE: movaps xmm5, xmmword ptr [0x557c40] */
    lf_load_ps(&xm5, 0x00557C40u);
    /* AB3C5: lea esi, [ecx + edx] */
    esi = (ecx + edx);
    /* AB3C8: lea ebx, [esi + esi*4] */
    ebx = (esi + esi * 4);
    /* AB3CB: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB3CE: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AB3D0: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* AB3D3: movaps xmmword ptr [ebx + 0x360], xmm5 */
    lf_store_ps((ebx + 0x360u), &xm5);
    /* AB3DA: jne 0xab491 */
    if (CC_NE(fl)) goto L_AB491;
    /* AB3E0: mov edi, dword ptr [eax + edi*4 + 0x1548] */
    edi = U32((eax + edi * 4 + 0x1548u), 0);
    /* AB3E7: lea esi, [ecx + ecx*4 + 5] */
    esi = (ecx + ecx * 4 + 0x5u);
    /* AB3EB: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB3EE: mov dword ptr [esi + eax + 0x388], edi */
    U32((esi + eax + 0x388u), 0) = (uint32_t)(edi);
    /* AB3F5: lea esi, [ecx + ecx*2 + 3] */
    esi = (ecx + ecx * 2 + 0x3u);
    /* AB3F9: mov dword ptr [eax + esi*4 + 0x164c], 0x1c3b10 */
    U32((eax + esi * 4 + 0x164Cu), 0) = (uint32_t)(0x1C3B10u);
    /* AB404: lea esi, [ecx + ecx*2 + 0x597] */
    esi = (ecx + ecx * 2 + 0x597u);
    /* AB40B: mov dword ptr [eax + esi*4], 0x1c4b10 */
    U32((eax + esi * 4), 0) = (uint32_t)(0x1C4B10u);
L_AB412: ;
    /* AB412: lea esi, [ecx + edx + 0xb] */
    esi = (ecx + edx + 0xBu);
    /* AB416: lea esi, [esi + esi*4] */
    esi = (esi + esi * 4);
    /* AB419: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* AB41F: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* AB423: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB426: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* AB42C: mov dword ptr [esi + eax], edi */
    U32((esi + eax), 0) = (uint32_t)(edi);
    /* AB42F: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
L_AB433: ;
    /* AB433: mov dword ptr [esi + eax + 4], edi */
    U32((esi + eax + 0x4u), 0) = (uint32_t)(edi);
    /* AB437: lea esi, [ecx + edx] */
    esi = (ecx + edx);
    /* AB43A: lea edi, [esi + esi*4] */
    edi = (esi + esi * 4);
    /* AB43D: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB440: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AB442: movss dword ptr [edi + 0x380], xmm3 */
    U32((edi + 0x380u), 0) = xm3.u[0];
    /* AB44A: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* AB450: mov dword ptr [edi + 0x384], ebx */
    U32((edi + 0x384u), 0) = (uint32_t)(ebx);
    /* AB456: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AB458: mov dword ptr [edi + 0x38c], ebx */
    U32((edi + 0x38Cu), 0) = (uint32_t)(ebx);
    /* AB45E: add edi, 0x340 */
    edi = lf_add(&fl, edi, 0x340u, 0xFFFFFFFFu, 0x80000000u);
    /* AB464: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* AB467: mov dword ptr [eax + esi*4 + 0x1654], edi */
    U32((eax + esi * 4 + 0x1654u), 0) = (uint32_t)(edi);
    /* AB46E: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_AB472: ;
    /* AB472: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AB473: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AB476: jl 0xab290 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AB290; }
    /* AB47C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AB47D: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AB480: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* AB484: jl 0xab288 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AB288; }
    /* AB48A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AB48B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB48C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AB48D: mov esp, ebp */
    esp = ebp;
    /* AB48F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AB490: ret  */
    goto Lret;
L_AB491: ;
    /* AB491: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB494: jne 0xab4ca */
    if (CC_NE(fl)) goto L_AB4CA;
    /* AB496: mov edi, dword ptr [eax + edi*4 + 0x1520] */
    edi = U32((eax + edi * 4 + 0x1520u), 0);
    /* AB49D: lea esi, [ecx + ecx*4 + 0x14] */
    esi = (ecx + ecx * 4 + 0x14u);
    /* AB4A1: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB4A4: mov dword ptr [esi + eax + 0x388], edi */
    U32((esi + eax + 0x388u), 0) = (uint32_t)(edi);
    /* AB4AB: lea esi, [ecx + ecx*2 + 0xc] */
    esi = (ecx + ecx * 2 + 0xCu);
    /* AB4AF: mov dword ptr [eax + esi*4 + 0x164c], 0x1c3b10 */
    U32((eax + esi * 4 + 0x164Cu), 0) = (uint32_t)(0x1C3B10u);
    /* AB4BA: lea esi, [ecx + ecx*2 + 0x5a0] */
    esi = (ecx + ecx * 2 + 0x5A0u);
    /* AB4C1: mov dword ptr [eax + esi*4], 0x1c4b10 */
    U32((eax + esi * 4), 0) = (uint32_t)(0x1C4B10u);
    /* AB4C8: jmp 0xab4f2 */
    goto L_AB4F2;
L_AB4CA: ;
    /* AB4CA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* AB4CC: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* AB4CF: mov dword ptr [eax + esi*4 + 0x164c], edi */
    U32((eax + esi * 4 + 0x164Cu), 0) = (uint32_t)(edi);
    /* AB4D6: lea esi, [ecx + edx + 0x1dc] */
    esi = (ecx + edx + 0x1DCu);
    /* AB4DD: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* AB4E0: mov dword ptr [ebx + 0x388], edi */
    U32((ebx + 0x388u), 0) = (uint32_t)(edi);
    /* AB4E6: mov dword ptr [eax + esi*4], edi */
    U32((eax + esi * 4), 0) = (uint32_t)(edi);
L_AB4E9: ;
    /* AB4E9: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB4EC: jne 0xab412 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AB412; }
L_AB4F2: ;
    /* AB4F2: lea esi, [ecx + ecx*4 + 0x4b] */
    esi = (ecx + ecx * 4 + 0x4Bu);
    /* AB4F6: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* AB4FC: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* AB500: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AB503: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* AB509: mov dword ptr [esi + eax], edi */
    U32((esi + eax), 0) = (uint32_t)(edi);
    /* AB50C: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* AB510: jmp 0xab433 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_AB433; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
