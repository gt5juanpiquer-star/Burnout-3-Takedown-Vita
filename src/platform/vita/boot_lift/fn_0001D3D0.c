/* 0x0001D3D0 — elevado automáticamente de 394 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001D3D0(uint32_t edx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1231);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1D3D0: ;
    /* 1D3D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D1: mov esi, dword ptr [edi*4 + 0x39ff70] */
    esi = U32((edi * 4 + 0x39FF70u), 0);
    /* 1D3D8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1D3DA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3DC: cmp esi, 0xe */
    (void)lf_sub(&fl, esi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3DF: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D3E5: jmp dword ptr [esi*4 + 0x1d560] */
    switch (esi) {
    case 0: goto L_1D3EC;
    case 1: goto L_1D407;
    case 2: goto L_1D422;
    case 3: goto L_1D43D;
    case 4: goto L_1D458;
    case 5: goto L_1D473;
    case 6: goto L_1D48E;
    case 7: goto L_1D4A9;
    case 8: goto L_1D4C4;
    case 9: goto L_1D4D8;
    case 10: goto L_1D4EC;
    case 11: goto L_1D500;
    case 12: goto L_1D514;
    case 13: goto L_1D528;
    case 14: goto L_1D53C;
    default: goto Lret;
    }
L_1D3EC: ;
    /* 1D3EC: mov edx, dword ptr [edx + 0x358] */
    edx = U32((edx + 0x358u), 0);
    /* 1D3F2: mov ecx, dword ptr [0x44da08] */
    ecx = U32(0x0044DA08u, 0);
    /* 1D3F8: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3FA: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D400: mov ecx, edx */
    ecx = edx;
    /* 1D402: jmp 0x1d552 */
    goto L_1D552;
L_1D407: ;
    /* 1D407: mov edx, dword ptr [edx + 0x344] */
    edx = U32((edx + 0x344u), 0);
    /* 1D40D: mov ecx, dword ptr [0x44d9f4] */
    ecx = U32(0x0044D9F4u, 0);
    /* 1D413: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D415: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D41B: mov ecx, edx */
    ecx = edx;
    /* 1D41D: jmp 0x1d552 */
    goto L_1D552;
L_1D422: ;
    /* 1D422: mov edx, dword ptr [edx + 0x350] */
    edx = U32((edx + 0x350u), 0);
    /* 1D428: mov ecx, dword ptr [0x44da00] */
    ecx = U32(0x0044DA00u, 0);
    /* 1D42E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D430: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D436: mov ecx, edx */
    ecx = edx;
    /* 1D438: jmp 0x1d552 */
    goto L_1D552;
L_1D43D: ;
    /* 1D43D: mov edx, dword ptr [edx + 0x348] */
    edx = U32((edx + 0x348u), 0);
    /* 1D443: mov ecx, dword ptr [0x44d9f8] */
    ecx = U32(0x0044D9F8u, 0);
    /* 1D449: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D44B: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D451: mov ecx, edx */
    ecx = edx;
    /* 1D453: jmp 0x1d552 */
    goto L_1D552;
L_1D458: ;
    /* 1D458: mov edx, dword ptr [edx + 0x34c] */
    edx = U32((edx + 0x34Cu), 0);
    /* 1D45E: mov ecx, dword ptr [0x44d9fc] */
    ecx = U32(0x0044D9FCu, 0);
    /* 1D464: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D466: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D46C: mov ecx, edx */
    ecx = edx;
    /* 1D46E: jmp 0x1d552 */
    goto L_1D552;
L_1D473: ;
    /* 1D473: mov edx, dword ptr [edx + 0x354] */
    edx = U32((edx + 0x354u), 0);
    /* 1D479: mov ecx, dword ptr [0x44da04] */
    ecx = U32(0x0044DA04u, 0);
    /* 1D47F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D481: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D487: mov ecx, edx */
    ecx = edx;
    /* 1D489: jmp 0x1d552 */
    goto L_1D552;
L_1D48E: ;
    /* 1D48E: mov edx, dword ptr [edx + 0x368] */
    edx = U32((edx + 0x368u), 0);
    /* 1D494: mov ecx, dword ptr [0x44da18] */
    ecx = U32(0x0044DA18u, 0);
    /* 1D49A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D49C: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D4A2: mov ecx, edx */
    ecx = edx;
    /* 1D4A4: jmp 0x1d552 */
    goto L_1D552;
L_1D4A9: ;
    /* 1D4A9: mov edx, dword ptr [edx + 0x36c] */
    edx = U32((edx + 0x36Cu), 0);
    /* 1D4AF: mov ecx, dword ptr [0x44da1c] */
    ecx = U32(0x0044DA1Cu, 0);
    /* 1D4B5: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4B7: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D4BD: mov ecx, edx */
    ecx = edx;
    /* 1D4BF: jmp 0x1d552 */
    goto L_1D552;
L_1D4C4: ;
    /* 1D4C4: mov edx, dword ptr [edx + 0x370] */
    edx = U32((edx + 0x370u), 0);
    /* 1D4CA: mov ecx, dword ptr [0x44da20] */
    ecx = U32(0x0044DA20u, 0);
    /* 1D4D0: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4D2: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D4D4: mov ecx, edx */
    ecx = edx;
    /* 1D4D6: jmp 0x1d552 */
    goto L_1D552;
L_1D4D8: ;
    /* 1D4D8: mov edx, dword ptr [edx + 0x374] */
    edx = U32((edx + 0x374u), 0);
    /* 1D4DE: mov ecx, dword ptr [0x44da24] */
    ecx = U32(0x0044DA24u, 0);
    /* 1D4E4: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4E6: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D4E8: mov ecx, edx */
    ecx = edx;
    /* 1D4EA: jmp 0x1d552 */
    goto L_1D552;
L_1D4EC: ;
    /* 1D4EC: mov edx, dword ptr [edx + 0x35c] */
    edx = U32((edx + 0x35Cu), 0);
    /* 1D4F2: mov ecx, dword ptr [0x44da0c] */
    ecx = U32(0x0044DA0Cu, 0);
    /* 1D4F8: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4FA: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D4FC: mov ecx, edx */
    ecx = edx;
    /* 1D4FE: jmp 0x1d552 */
    goto L_1D552;
L_1D500: ;
    /* 1D500: mov edx, dword ptr [edx + 0x378] */
    edx = U32((edx + 0x378u), 0);
    /* 1D506: mov ecx, dword ptr [0x44da28] */
    ecx = U32(0x0044DA28u, 0);
    /* 1D50C: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D50E: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D510: mov ecx, edx */
    ecx = edx;
    /* 1D512: jmp 0x1d552 */
    goto L_1D552;
L_1D514: ;
    /* 1D514: mov edx, dword ptr [edx + 0x37c] */
    edx = U32((edx + 0x37Cu), 0);
    /* 1D51A: mov ecx, dword ptr [0x44da2c] */
    ecx = U32(0x0044DA2Cu, 0);
    /* 1D520: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D522: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D524: mov ecx, edx */
    ecx = edx;
    /* 1D526: jmp 0x1d552 */
    goto L_1D552;
L_1D528: ;
    /* 1D528: mov edx, dword ptr [edx + 0x360] */
    edx = U32((edx + 0x360u), 0);
    /* 1D52E: mov ecx, dword ptr [0x44da10] */
    ecx = U32(0x0044DA10u, 0);
    /* 1D534: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D536: ja 0x1d552 */
    if (CC_A(fl)) goto L_1D552;
    /* 1D538: mov ecx, edx */
    ecx = edx;
    /* 1D53A: jmp 0x1d552 */
    goto L_1D552;
L_1D53C: ;
    /* 1D53C: mov ecx, dword ptr [edx + 0x200] */
    ecx = U32((edx + 0x200u), 0);
    /* 1D542: mov esi, dword ptr [0x73b6b8] */
    esi = U32(0x0073B6B8u, 0);
    /* 1D548: mov edx, dword ptr [0x44d50c] */
    edx = U32(0x0044D50Cu, 0);
    /* 1D54E: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D550: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
L_1D552: ;
    /* 1D552: cmp ecx, dword ptr [edi*4 + 0x39ffc0] */
    (void)lf_sub(&fl, ecx, U32((edi * 4 + 0x39FFC0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D559: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D55A: jl 0x1d55e */
    if (CC_L(fl)) goto L_1D55E;
    /* 1D55C: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_1D55E: ;
    /* 1D55E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
