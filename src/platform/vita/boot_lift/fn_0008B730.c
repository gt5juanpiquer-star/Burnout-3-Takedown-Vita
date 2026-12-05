/* 0x0008B730 — elevado automáticamente de 2196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0008B730(void)
{
    XB_COV(2158);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_8B730: ;
    /* 8B730: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B731: mov ebp, esp */
    ebp = esp;
    /* 8B733: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B736: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B739: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 8B73F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B740: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B741: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B742: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8B744: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B746: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8B748: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B74A: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 8B74E: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 8B752: jle 0x8b782 */
    if (CC_LE(fl)) goto L_8B782;
    /* 8B754: jmp 0x8b760 */
    goto L_8B760;
L_8B760: ;
    /* 8B760: mov esi, dword ptr [eax*4 + 0x73a558] */
    esi = U32((eax * 4 + 0x73A558u), 0);
    /* 8B767: mov bl, byte ptr [esi + 0x1170] */
    SET_LO8(ebx, U8((esi + 0x1170u), 0));
    /* 8B76D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 8B76F: je 0x8b774 */
    if (CC_E(fl)) goto L_8B774;
    /* 8B771: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8B772: jmp 0x8b775 */
    goto L_8B775;
L_8B774: ;
    /* 8B774: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_8B775: ;
    /* 8B775: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8B776: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B778: jl 0x8b760 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8B760; }
    /* 8B77A: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 8B77E: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
L_8B782: ;
    /* 8B782: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B78A: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 8B78D: lea ebx, [edi + 1] */
    ebx = (edi + 0x1u);
    /* 8B790: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B793: movss dword ptr [0x467d4c], xmm0 */
    U32(0x00467D4Cu, 0) = xm0.u[0];
    /* 8B79B: movss xmm0, dword ptr [0x3b21e8] */
    xm0.u[0] = U32(0x003B21E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B7A3: movss dword ptr [0x467d40], xmm5 */
    U32(0x00467D40u, 0) = xm5.u[0];
    /* 8B7AB: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 8B7AF: jle 0x8b7ca */
    if (CC_LE(fl)) goto L_8B7CA;
    /* 8B7B1: mov eax, 0x467d58 */
    eax = 0x467D58u;
    /* 8B7B6: lea edx, [ebx - 2] */
    edx = (ebx + 0xFFFFFFFEu);
    /* 8B7B9: lea esp, [esp] */
    esp = (esp);
L_8B7C0: ;
    /* 8B7C0: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 8B7C4: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B7C7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8B7C8: jne 0x8b7c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8B7C0; }
L_8B7CA: ;
    /* 8B7CA: movss xmm1, dword ptr [0x56e354] */
    xm1.u[0] = U32(0x0056E354u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8B7D2: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 8B7D5: movss dword ptr [eax*4 + 0x467d4c], xmm1 */
    U32((eax * 4 + 0x467D4Cu), 0) = xm1.u[0];
    /* 8B7DE: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
    /* 8B7E1: lea ecx, [ecx + edi + 1] */
    ecx = (ecx + edi + 0x1u);
    /* 8B7E5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B7E7: jge 0x8b7ff */
    if (CC_GE(fl)) goto L_8B7FF;
    /* 8B7E9: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 8B7EC: lea edx, [edx*4 + 0x467d40] */
    edx = (edx * 4 + 0x467D40u);
    /* 8B7F3: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_8B7F5: ;
    /* 8B7F5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 8B7F9: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 8B7FC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8B7FD: jne 0x8b7f5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8B7F5; }
L_8B7FF: ;
    /* 8B7FF: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 8B806: mov esi, dword ptr [0x56dc4c] */
    esi = U32(0x0056DC4Cu, 0);
    /* 8B80C: movss xmm1, dword ptr [0x56dc50] */
    xm1.u[0] = U32(0x0056DC50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8B814: movaps xmm2, xmmword ptr [0x56dc30] */
    lf_load_ps(&xm2, 0x0056DC30u);
    /* 8B81B: movaps xmm3, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm3, 0x0056DC10u);
    /* 8B822: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 8B82A: lea ecx, [ebx - 1] */
    ecx = (ebx + 0xFFFFFFFFu);
    /* 8B82D: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B830: mov edx, 1 */
    edx = 0x1u;
    /* 8B835: jl 0x8bbbc */
    if (CC_L(fl)) goto L_8BBBC;
    /* 8B83B: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 8B841: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 8B847: mov ecx, 0x467b70 */
    ecx = 0x467B70u;
    /* 8B84C: mov eax, 0x56ce08 */
    eax = 0x56CE08u;
L_8B851: ;
    /* 8B851: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 8B857: mov dword ptr [eax - 8], edi */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 8B85A: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 8B860: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 8B863: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 8B869: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 8B86B: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 8B871: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 8B874: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 8B87A: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8B880: movaps xmmword ptr [eax - 0x18], xmm3 */
    lf_store_ps((eax + 0xFFFFFFE8u), &xm3);
    /* 8B884: movaps xmmword ptr [eax + 8], xmm2 */
    lf_store_ps((eax + 0x8u), &xm2);
    /* 8B888: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 8B88B: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 8B891: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8B894: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8B89A: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* 8B89D: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 8B8A3: mov dword ptr [eax + 0x2c], edi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edi);
    /* 8B8A6: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 8B8AC: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 8B8AF: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 8B8B5: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 8B8B8: mov edi, dword ptr [edx*4 + 0x392aa0] */
    edi = U32((edx * 4 + 0x392AA0u), 0);
    /* 8B8BF: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 8B8C2: movss dword ptr [eax + 0x28], xmm1 */
    U32((eax + 0x28u), 0) = xm1.u[0];
    /* 8B8C7: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8B8CA: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 8B8CD: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 8B8D0: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 8B8D4: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 8B8D7: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 8B8DB: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8B8DE: movaps xmmword ptr [eax + 8], xmm0 */
    lf_store_ps((eax + 0x8u), &xm0);
    /* 8B8E2: lea edi, [eax - 0x18] */
    edi = (eax + 0xFFFFFFE8u);
    /* 8B8E5: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 8B8E7: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 8B8ED: mov dword ptr [eax + 0x188], edi */
    U32((eax + 0x188u), 0) = (uint32_t)(edi);
    /* 8B8F3: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 8B8F9: mov dword ptr [eax + 0x18c], edi */
    U32((eax + 0x18Cu), 0) = (uint32_t)(edi);
    /* 8B8FF: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 8B905: mov dword ptr [eax + 0x190], edi */
    U32((eax + 0x190u), 0) = (uint32_t)(edi);
    /* 8B90B: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 8B911: mov dword ptr [eax + 0x194], edi */
    U32((eax + 0x194u), 0) = (uint32_t)(edi);
    /* 8B917: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 8B91D: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8B923: movaps xmmword ptr [eax + 0x178], xmm3 */
    lf_store_ps((eax + 0x178u), &xm3);
    /* 8B92A: movaps xmmword ptr [eax + 0x198], xmm2 */
    lf_store_ps((eax + 0x198u), &xm2);
    /* 8B931: mov dword ptr [eax + 0x1a8], edi */
    U32((eax + 0x1A8u), 0) = (uint32_t)(edi);
    /* 8B937: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 8B93D: mov dword ptr [eax + 0x1ac], edi */
    U32((eax + 0x1ACu), 0) = (uint32_t)(edi);
    /* 8B943: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8B949: mov dword ptr [eax + 0x1b0], edi */
    U32((eax + 0x1B0u), 0) = (uint32_t)(edi);
    /* 8B94F: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 8B955: mov dword ptr [eax + 0x1bc], edi */
    U32((eax + 0x1BCu), 0) = (uint32_t)(edi);
    /* 8B95B: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 8B961: mov dword ptr [eax + 0x1c0], edi */
    U32((eax + 0x1C0u), 0) = (uint32_t)(edi);
    /* 8B967: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 8B96D: mov dword ptr [eax + 0x1c4], edi */
    U32((eax + 0x1C4u), 0) = (uint32_t)(edi);
    /* 8B973: mov edi, dword ptr [edx*4 + 0x392aa4] */
    edi = U32((edx * 4 + 0x392AA4u), 0);
    /* 8B97A: mov dword ptr [eax + 0x1b4], esi */
    U32((eax + 0x1B4u), 0) = (uint32_t)(esi);
    /* 8B980: movss dword ptr [eax + 0x1b8], xmm1 */
    U32((eax + 0x1B8u), 0) = xm1.u[0];
    /* 8B988: mov dword ptr [ecx - 8], 0x1c3e40 */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
    /* 8B98F: mov dword ptr [ecx - 4], 0x1c4c10 */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C4C10u);
    /* 8B996: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8B999: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 8B99C: mov dword ptr [eax + 0x1c0], edi */
    U32((eax + 0x1C0u), 0) = (uint32_t)(edi);
    /* 8B9A2: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 8B9A6: mov dword ptr [eax + 0x1a8], edi */
    U32((eax + 0x1A8u), 0) = (uint32_t)(edi);
    /* 8B9AC: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 8B9B0: mov dword ptr [eax + 0x1ac], edi */
    U32((eax + 0x1ACu), 0) = (uint32_t)(edi);
    /* 8B9B6: lea edi, [eax + 0x178] */
    edi = (eax + 0x178u);
    /* 8B9BC: mov dword ptr [ecx + 0x3c], edi */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(edi);
    /* 8B9BF: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 8B9C5: movaps xmmword ptr [eax + 0x198], xmm0 */
    lf_store_ps((eax + 0x198u), &xm0);
    /* 8B9CC: mov dword ptr [eax + 0x318], edi */
    U32((eax + 0x318u), 0) = (uint32_t)(edi);
    /* 8B9D2: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 8B9D8: mov dword ptr [ecx + 0x34], 0x1c3e40 */
    U32((ecx + 0x34u), 0) = (uint32_t)(0x1C3E40u);
    /* 8B9DF: mov dword ptr [ecx + 0x38], 0x1c4c10 */
    U32((ecx + 0x38u), 0) = (uint32_t)(0x1C4C10u);
    /* 8B9E6: movaps xmmword ptr [eax + 0x308], xmm3 */
    lf_store_ps((eax + 0x308u), &xm3);
    /* 8B9ED: mov dword ptr [eax + 0x31c], edi */
    U32((eax + 0x31Cu), 0) = (uint32_t)(edi);
    /* 8B9F3: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 8B9F9: mov dword ptr [eax + 0x320], edi */
    U32((eax + 0x320u), 0) = (uint32_t)(edi);
    /* 8B9FF: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 8BA05: mov dword ptr [eax + 0x324], edi */
    U32((eax + 0x324u), 0) = (uint32_t)(edi);
    /* 8BA0B: movaps xmmword ptr [eax + 0x328], xmm2 */
    lf_store_ps((eax + 0x328u), &xm2);
    /* 8BA12: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 8BA18: mov dword ptr [eax + 0x338], edi */
    U32((eax + 0x338u), 0) = (uint32_t)(edi);
    /* 8BA1E: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 8BA24: mov dword ptr [eax + 0x33c], edi */
    U32((eax + 0x33Cu), 0) = (uint32_t)(edi);
    /* 8BA2A: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8BA30: mov dword ptr [eax + 0x340], edi */
    U32((eax + 0x340u), 0) = (uint32_t)(edi);
    /* 8BA36: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 8BA3C: mov dword ptr [eax + 0x34c], edi */
    U32((eax + 0x34Cu), 0) = (uint32_t)(edi);
    /* 8BA42: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 8BA48: mov dword ptr [eax + 0x350], edi */
    U32((eax + 0x350u), 0) = (uint32_t)(edi);
    /* 8BA4E: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 8BA54: mov dword ptr [eax + 0x354], edi */
    U32((eax + 0x354u), 0) = (uint32_t)(edi);
    /* 8BA5A: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8BA60: mov edi, dword ptr [edx*4 + 0x392aa8] */
    edi = U32((edx * 4 + 0x392AA8u), 0);
    /* 8BA67: mov dword ptr [eax + 0x344], esi */
    U32((eax + 0x344u), 0) = (uint32_t)(esi);
    /* 8BA6D: movss dword ptr [eax + 0x348], xmm1 */
    U32((eax + 0x348u), 0) = xm1.u[0];
    /* 8BA75: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8BA78: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 8BA7B: mov dword ptr [eax + 0x350], edi */
    U32((eax + 0x350u), 0) = (uint32_t)(edi);
    /* 8BA81: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 8BA85: mov dword ptr [eax + 0x338], edi */
    U32((eax + 0x338u), 0) = (uint32_t)(edi);
    /* 8BA8B: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 8BA8F: mov dword ptr [eax + 0x33c], edi */
    U32((eax + 0x33Cu), 0) = (uint32_t)(edi);
    /* 8BA95: movaps xmmword ptr [eax + 0x328], xmm0 */
    lf_store_ps((eax + 0x328u), &xm0);
    /* 8BA9C: lea edi, [eax + 0x308] */
    edi = (eax + 0x308u);
    /* 8BAA2: mov dword ptr [ecx + 0x78], edi */
    U32((ecx + 0x78u), 0) = (uint32_t)(edi);
    /* 8BAA5: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 8BAAB: mov dword ptr [eax + 0x4a8], edi */
    U32((eax + 0x4A8u), 0) = (uint32_t)(edi);
    /* 8BAB1: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 8BAB7: mov dword ptr [eax + 0x4ac], edi */
    U32((eax + 0x4ACu), 0) = (uint32_t)(edi);
    /* 8BABD: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 8BAC3: mov dword ptr [eax + 0x4b0], edi */
    U32((eax + 0x4B0u), 0) = (uint32_t)(edi);
    /* 8BAC9: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 8BACF: mov dword ptr [eax + 0x4b4], edi */
    U32((eax + 0x4B4u), 0) = (uint32_t)(edi);
    /* 8BAD5: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 8BADB: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8BAE1: movaps xmmword ptr [eax + 0x498], xmm3 */
    lf_store_ps((eax + 0x498u), &xm3);
    /* 8BAE8: movaps xmmword ptr [eax + 0x4b8], xmm2 */
    lf_store_ps((eax + 0x4B8u), &xm2);
    /* 8BAEF: mov dword ptr [eax + 0x4c8], edi */
    U32((eax + 0x4C8u), 0) = (uint32_t)(edi);
    /* 8BAF5: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 8BAFB: mov dword ptr [eax + 0x4cc], edi */
    U32((eax + 0x4CCu), 0) = (uint32_t)(edi);
    /* 8BB01: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8BB07: mov dword ptr [eax + 0x4d0], edi */
    U32((eax + 0x4D0u), 0) = (uint32_t)(edi);
    /* 8BB0D: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 8BB13: mov dword ptr [eax + 0x4dc], edi */
    U32((eax + 0x4DCu), 0) = (uint32_t)(edi);
    /* 8BB19: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 8BB1F: mov dword ptr [eax + 0x4e0], edi */
    U32((eax + 0x4E0u), 0) = (uint32_t)(edi);
    /* 8BB25: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 8BB2B: mov dword ptr [eax + 0x4e4], edi */
    U32((eax + 0x4E4u), 0) = (uint32_t)(edi);
    /* 8BB31: mov edi, dword ptr [edx*4 + 0x392aac] */
    edi = U32((edx * 4 + 0x392AACu), 0);
    /* 8BB38: mov dword ptr [eax + 0x4d4], esi */
    U32((eax + 0x4D4u), 0) = (uint32_t)(esi);
    /* 8BB3E: movss dword ptr [eax + 0x4d8], xmm1 */
    U32((eax + 0x4D8u), 0) = xm1.u[0];
    /* 8BB46: mov dword ptr [ecx + 0x70], 0x1c3e40 */
    U32((ecx + 0x70u), 0) = (uint32_t)(0x1C3E40u);
    /* 8BB4D: mov dword ptr [ecx + 0x74], 0x1c4c10 */
    U32((ecx + 0x74u), 0) = (uint32_t)(0x1C4C10u);
    /* 8BB54: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8BB57: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 8BB5A: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 8BB5E: mov dword ptr [eax + 0x4e0], edi */
    U32((eax + 0x4E0u), 0) = (uint32_t)(edi);
    /* 8BB64: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 8BB68: mov dword ptr [eax + 0x4c8], edi */
    U32((eax + 0x4C8u), 0) = (uint32_t)(edi);
    /* 8BB6E: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 8BB72: mov dword ptr [eax + 0x4cc], edi */
    U32((eax + 0x4CCu), 0) = (uint32_t)(edi);
    /* 8BB78: lea edi, [eax + 0x498] */
    edi = (eax + 0x498u);
    /* 8BB7E: mov dword ptr [ecx + 0xb4], edi */
    U32((ecx + 0xB4u), 0) = (uint32_t)(edi);
    /* 8BB84: movaps xmmword ptr [eax + 0x4b8], xmm0 */
    lf_store_ps((eax + 0x4B8u), &xm0);
    /* 8BB8B: mov dword ptr [ecx + 0xac], 0x1c3e40 */
    U32((ecx + 0xACu), 0) = (uint32_t)(0x1C3E40u);
    /* 8BB95: mov dword ptr [ecx + 0xb0], 0x1c4c10 */
    U32((ecx + 0xB0u), 0) = (uint32_t)(0x1C4C10u);
    /* 8BB9F: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBA2: lea edi, [ebx - 3] */
    edi = (ebx + 0xFFFFFFFDu);
    /* 8BBA5: add eax, 0x640 */
    eax = lf_add(&fl, eax, 0x640u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBAA: add ecx, 0xf0 */
    ecx = lf_add(&fl, ecx, 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBB0: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBB2: jl 0x8b851 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8B851; }
    /* 8BBB8: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_8BBBC: ;
    /* 8BBBC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBBE: jge 0x8bcc9 */
    if (CC_GE(fl)) goto L_8BCC9;
    /* 8BBC4: lea eax, [edx*4 + 0x392aa0] */
    eax = (edx * 4 + 0x392AA0u);
    /* 8BBCB: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 8BBCF: mov ecx, edx */
    ecx = edx;
    /* 8BBD1: mov eax, edx */
    eax = edx;
    /* 8BBD3: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BBD6: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BBDC: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBDE: add ecx, 0x467b34 */
    ecx = lf_add(&fl, ecx, 0x467B34u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBE4: add eax, 0x56cc78 */
    eax = lf_add(&fl, eax, 0x56CC78u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBE9: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 8BBEF: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 8BBF5: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 8BBF9: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8BBFB: jmp 0x8bc00 */
    goto L_8BC00;
L_8BC00: ;
    /* 8BC00: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 8BC06: mov dword ptr [eax - 8], edi */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 8BC09: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 8BC0F: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 8BC12: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 8BC18: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 8BC1A: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 8BC20: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 8BC23: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 8BC29: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8BC2F: movaps xmmword ptr [eax - 0x18], xmm3 */
    lf_store_ps((eax + 0xFFFFFFE8u), &xm3);
    /* 8BC33: movaps xmmword ptr [eax + 8], xmm2 */
    lf_store_ps((eax + 0x8u), &xm2);
    /* 8BC37: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 8BC3A: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 8BC40: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8BC43: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8BC49: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* 8BC4C: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 8BC52: mov dword ptr [eax + 0x2c], edi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edi);
    /* 8BC55: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 8BC5B: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 8BC5E: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 8BC64: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 8BC67: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 8BC6B: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 8BC6D: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 8BC70: movss dword ptr [eax + 0x28], xmm1 */
    U32((eax + 0x28u), 0) = xm1.u[0];
    /* 8BC75: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8BC78: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 8BC7B: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 8BC7F: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 8BC82: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 8BC86: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 8BC89: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 8BC8D: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8BC90: lea edi, [eax - 0x18] */
    edi = (eax + 0xFFFFFFE8u);
    /* 8BC93: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 8BC95: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 8BC99: movaps xmmword ptr [eax + 8], xmm0 */
    lf_store_ps((eax + 0x8u), &xm0);
    /* 8BC9D: mov dword ptr [ecx - 8], 0x1c3e40 */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
    /* 8BCA4: mov dword ptr [ecx - 4], 0x1c4c10 */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C4C10u);
    /* 8BCAB: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BCAE: add eax, 0x190 */
    eax = lf_add(&fl, eax, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BCB3: add ecx, 0x3c */
    ecx = lf_add(&fl, ecx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8BCB6: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8BCB7: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 8BCBB: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 8BCBF: jne 0x8bc00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8BC00; }
    /* 8BCC5: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_8BCC9: ;
    /* 8BCC9: cmp edx, dword ptr [0x56dbd8] */
    (void)lf_sub(&fl, edx, U32(0x0056DBD8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 8BCCF: jge 0x8bde9 */
    if (CC_GE(fl)) goto L_8BDE9;
    /* 8BCD5: mov ecx, edx */
    ecx = edx;
    /* 8BCD7: mov eax, edx */
    eax = edx;
    /* 8BCD9: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BCDC: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BCE2: mov ebx, edx */
    ebx = edx;
    /* 8BCE4: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8BCE6: lea edi, [ebx*4 + 0x392aa0] */
    edi = (ebx * 4 + 0x392AA0u);
    /* 8BCED: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8BCF1: mov edi, dword ptr [0x56dbd8] */
    edi = U32(0x0056DBD8u, 0);
    /* 8BCF7: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8BCF9: add ecx, 0x467b34 */
    ecx = lf_add(&fl, ecx, 0x467B34u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BCFF: add eax, 0x56cc78 */
    eax = lf_add(&fl, eax, 0x56CC78u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BD04: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 8BD0A: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 8BD10: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 8BD14: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 8BD16: jmp 0x8bd20 */
    goto L_8BD20;
L_8BD20: ;
    /* 8BD20: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 8BD26: mov dword ptr [eax - 8], edi */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 8BD29: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 8BD2F: mov dword ptr [eax - 4], edi */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 8BD32: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 8BD38: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 8BD3A: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 8BD40: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 8BD43: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 8BD49: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8BD4F: movaps xmmword ptr [eax - 0x18], xmm3 */
    lf_store_ps((eax + 0xFFFFFFE8u), &xm3);
    /* 8BD53: movaps xmmword ptr [eax + 8], xmm2 */
    lf_store_ps((eax + 0x8u), &xm2);
    /* 8BD57: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 8BD5A: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 8BD60: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8BD63: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8BD69: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* 8BD6C: mov edi, dword ptr [0x56dc54] */
    edi = U32(0x0056DC54u, 0);
    /* 8BD72: mov dword ptr [eax + 0x2c], edi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edi);
    /* 8BD75: mov edi, dword ptr [0x56dc58] */
    edi = U32(0x0056DC58u, 0);
    /* 8BD7B: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 8BD7E: mov edi, dword ptr [0x56dc5c] */
    edi = U32(0x0056DC5Cu, 0);
    /* 8BD84: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 8BD87: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 8BD8B: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 8BD8D: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 8BD90: movss dword ptr [eax + 0x28], xmm1 */
    U32((eax + 0x28u), 0) = xm1.u[0];
    /* 8BD95: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8BD98: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 8BD9B: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 8BD9F: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 8BDA2: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 8BDA6: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 8BDA9: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 8BDAD: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8BDB0: lea edi, [eax - 0x18] */
    edi = (eax + 0xFFFFFFE8u);
    /* 8BDB3: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 8BDB5: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 8BDB9: movaps xmmword ptr [eax + 8], xmm0 */
    lf_store_ps((eax + 0x8u), &xm0);
    /* 8BDBD: mov dword ptr [ecx - 8], 0x1c3e40 */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(0x1C3E40u);
    /* 8BDC4: mov dword ptr [ecx - 4], 0x1c4c10 */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C4C10u);
    /* 8BDCB: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BDCE: add eax, 0x190 */
    eax = lf_add(&fl, eax, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BDD3: add ecx, 0x3c */
    ecx = lf_add(&fl, ecx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 8BDD6: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8BDD7: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 8BDDB: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 8BDDF: jne 0x8bd20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_8BD20; }
    /* 8BDE5: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
L_8BDE9: ;
    /* 8BDE9: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 8BDEC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BDEF: ja 0x8be08 */
    if (CC_A(fl)) goto L_8BE08;
    /* 8BDF1: jmp dword ptr [eax*4 + 0x8bfdc] */
    switch (eax) {
    case 0: goto L_8BDF8;
    case 1: goto L_8BDF8;
    case 2: goto L_8BDFC;
    case 3: goto L_8BDFC;
    case 4: goto L_8BE03;
    case 5: goto L_8BEF0;
    case 6: goto L_8BEF0;
    case 7: goto L_8BEF4;
    case 8: goto L_8BEF4;
    case 9: goto L_8BEFB;
    default: goto Lret;
    }
L_8BDF8: ;
    /* 8BDF8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8BDFA: jmp 0x8be08 */
    goto L_8BE08;
L_8BDFC: ;
    /* 8BDFC: mov edx, 1 */
    edx = 0x1u;
    /* 8BE01: jmp 0x8be08 */
    goto L_8BE08;
L_8BE03: ;
    /* 8BE03: mov edx, 2 */
    edx = 0x2u;
L_8BE08: ;
    /* 8BE08: mov ebx, dword ptr [0x56dc20] */
    ebx = U32(0x0056DC20u, 0);
    /* 8BE0E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8BE0F: mov ecx, edx */
    ecx = edx;
    /* 8BE11: imul ecx, ecx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BE17: mov dword ptr [ecx + 0x56cc20], ebx */
    U32((ecx + 0x56CC20u), 0) = (uint32_t)(ebx);
    /* 8BE1D: mov ebx, dword ptr [0x56dc24] */
    ebx = U32(0x0056DC24u, 0);
    /* 8BE23: lea eax, [ecx + 0x56cc10] */
    eax = (ecx + 0x56CC10u);
    /* 8BE29: mov dword ptr [eax + 0x14], ebx */
    U32((eax + 0x14u), 0) = (uint32_t)(ebx);
    /* 8BE2C: mov ebx, dword ptr [0x56dc28] */
    ebx = U32(0x0056DC28u, 0);
    /* 8BE32: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* 8BE35: mov ebx, dword ptr [0x56dc2c] */
    ebx = U32(0x0056DC2Cu, 0);
    /* 8BE3B: mov dword ptr [eax + 0x1c], ebx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 8BE3E: mov ebx, dword ptr [0x56dc40] */
    ebx = U32(0x0056DC40u, 0);
    /* 8BE44: movaps xmmword ptr [eax], xmm3 */
    lf_store_ps((eax), &xm3);
    /* 8BE47: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 8BE4B: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 8BE4E: mov ebx, dword ptr [0x56dc44] */
    ebx = U32(0x0056DC44u, 0);
    /* 8BE54: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 8BE57: mov ebx, dword ptr [0x56dc48] */
    ebx = U32(0x0056DC48u, 0);
    /* 8BE5D: mov dword ptr [eax + 0x38], ebx */
    U32((eax + 0x38u), 0) = (uint32_t)(ebx);
    /* 8BE60: mov ebx, dword ptr [0x56dc54] */
    ebx = U32(0x0056DC54u, 0);
    /* 8BE66: mov dword ptr [eax + 0x44], ebx */
    U32((eax + 0x44u), 0) = (uint32_t)(ebx);
    /* 8BE69: mov ebx, dword ptr [0x56dc58] */
    ebx = U32(0x0056DC58u, 0);
    /* 8BE6F: mov dword ptr [eax + 0x48], ebx */
    U32((eax + 0x48u), 0) = (uint32_t)(ebx);
    /* 8BE72: mov ebx, dword ptr [0x56dc5c] */
    ebx = U32(0x0056DC5Cu, 0);
    /* 8BE78: mov dword ptr [eax + 0x4c], ebx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 8BE7B: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 8BE81: mov dword ptr [eax + 0x3c], esi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(esi);
    /* 8BE84: movss dword ptr [eax + 0x40], xmm1 */
    U32((eax + 0x40u), 0) = xm1.u[0];
    /* 8BE89: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 8BE8C: mov ebx, dword ptr [ebx + 0xba0] */
    ebx = U32((ebx + 0xBA0u), 0);
    /* 8BE92: mov dword ptr [ecx + 0x56cc58], ebx */
    U32((ecx + 0x56CC58u), 0) = (uint32_t)(ebx);
    /* 8BE98: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 8BE9E: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 8BEA2: mov dword ptr [ecx + 0x56cc40], ebx */
    U32((ecx + 0x56CC40u), 0) = (uint32_t)(ebx);
    /* 8BEA8: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 8BEAE: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 8BEB2: mov dword ptr [ecx + 0x56cc44], ebx */
    U32((ecx + 0x56CC44u), 0) = (uint32_t)(ebx);
    /* 8BEB8: movaps xmmword ptr [ecx + 0x56cc30], xmm0 */
    lf_store_ps((ecx + 0x56CC30u), &xm0);
    /* 8BEBF: mov ecx, edx */
    ecx = edx;
    /* 8BEC1: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BEC4: mov dword ptr [ecx + 0x467b28], eax */
    U32((ecx + 0x467B28u), 0) = (uint32_t)(eax);
    /* 8BECA: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 8BECE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8BECF: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8BED2: mov ebx, 0x1c3e40 */
    ebx = 0x1C3E40u;
    /* 8BED7: mov dword ptr [ecx + 0x467b20], ebx */
    U32((ecx + 0x467B20u), 0) = (uint32_t)(ebx);
    /* 8BEDD: mov dword ptr [ecx + 0x467b24], 0x1c4c10 */
    U32((ecx + 0x467B24u), 0) = (uint32_t)(0x1C4C10u);
    /* 8BEE7: ja 0x8bf00 */
    if (CC_A(fl)) goto L_8BF00;
    /* 8BEE9: jmp dword ptr [eax*4 + 0x8bff0] */
    switch (eax) {
    case 0: goto L_8BEF0;
    case 1: goto L_8BEF0;
    case 2: goto L_8BEF4;
    case 3: goto L_8BEF4;
    case 4: goto L_8BEFB;
    default: goto Lret;
    }
L_8BEF0: ;
    /* 8BEF0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8BEF2: jmp 0x8bf00 */
    goto L_8BF00;
L_8BEF4: ;
    /* 8BEF4: mov edx, 1 */
    edx = 0x1u;
    /* 8BEF9: jmp 0x8bf00 */
    goto L_8BF00;
L_8BEFB: ;
    /* 8BEFB: mov edx, 2 */
    edx = 0x2u;
L_8BF00: ;
    /* 8BF00: lea edx, [edx + edi + 1] */
    edx = (edx + edi + 0x1u);
    /* 8BF04: mov edi, dword ptr [0x56dc20] */
    edi = U32(0x0056DC20u, 0);
    /* 8BF0A: mov ecx, edx */
    ecx = edx;
    /* 8BF0C: imul ecx, ecx, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BF12: lea eax, [ecx + 0x56cc10] */
    eax = (ecx + 0x56CC10u);
    /* 8BF18: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 8BF1B: mov edi, dword ptr [0x56dc24] */
    edi = U32(0x0056DC24u, 0);
    /* 8BF21: mov dword ptr [eax + 0x14], edi */
    U32((eax + 0x14u), 0) = (uint32_t)(edi);
    /* 8BF24: mov edi, dword ptr [0x56dc28] */
    edi = U32(0x0056DC28u, 0);
    /* 8BF2A: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 8BF2D: mov edi, dword ptr [0x56dc2c] */
    edi = U32(0x0056DC2Cu, 0);
    /* 8BF33: mov dword ptr [eax + 0x1c], edi */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edi);
    /* 8BF36: mov edi, dword ptr [0x56dc40] */
    edi = U32(0x0056DC40u, 0);
    /* 8BF3C: movaps xmmword ptr [eax], xmm3 */
    lf_store_ps((eax), &xm3);
    /* 8BF3F: movaps xmmword ptr [eax + 0x20], xmm2 */
    lf_store_ps((eax + 0x20u), &xm2);
    /* 8BF43: mov dword ptr [eax + 0x3c], esi */
    U32((eax + 0x3Cu), 0) = (uint32_t)(esi);
    /* 8BF46: mov esi, dword ptr [0x56dc54] */
    esi = U32(0x0056DC54u, 0);
    /* 8BF4C: mov dword ptr [eax + 0x44], esi */
    U32((eax + 0x44u), 0) = (uint32_t)(esi);
    /* 8BF4F: mov esi, dword ptr [0x56dc58] */
    esi = U32(0x0056DC58u, 0);
    /* 8BF55: mov dword ptr [eax + 0x48], esi */
    U32((eax + 0x48u), 0) = (uint32_t)(esi);
    /* 8BF58: mov esi, dword ptr [0x56dc5c] */
    esi = U32(0x0056DC5Cu, 0);
    /* 8BF5E: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 8BF61: mov edi, dword ptr [0x56dc44] */
    edi = U32(0x0056DC44u, 0);
    /* 8BF67: mov dword ptr [eax + 0x4c], esi */
    U32((eax + 0x4Cu), 0) = (uint32_t)(esi);
    /* 8BF6A: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 8BF70: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 8BF73: mov edi, dword ptr [0x56dc48] */
    edi = U32(0x0056DC48u, 0);
    /* 8BF79: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* 8BF7C: movss dword ptr [eax + 0x40], xmm1 */
    U32((eax + 0x40u), 0) = xm1.u[0];
    /* 8BF81: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 8BF84: mov esi, dword ptr [esi + 0xba4] */
    esi = U32((esi + 0xBA4u), 0);
    /* 8BF8A: mov dword ptr [ecx + 0x56cc58], esi */
    U32((ecx + 0x56CC58u), 0) = (uint32_t)(esi);
    /* 8BF90: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 8BF96: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 8BF9A: mov dword ptr [ecx + 0x56cc40], esi */
    U32((ecx + 0x56CC40u), 0) = (uint32_t)(esi);
    /* 8BFA0: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 8BFA6: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 8BFAA: mov dword ptr [ecx + 0x56cc44], esi */
    U32((ecx + 0x56CC44u), 0) = (uint32_t)(esi);
    /* 8BFB0: movaps xmmword ptr [ecx + 0x56cc30], xmm0 */
    lf_store_ps((ecx + 0x56CC30u), &xm0);
    /* 8BFB7: mov ecx, edx */
    ecx = edx;
    /* 8BFB9: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8BFBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8BFBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8BFBE: mov dword ptr [ecx + 0x467b20], ebx */
    U32((ecx + 0x467B20u), 0) = (uint32_t)(ebx);
    /* 8BFC4: mov dword ptr [ecx + 0x467b28], eax */
    U32((ecx + 0x467B28u), 0) = (uint32_t)(eax);
    /* 8BFCA: mov dword ptr [ecx + 0x467b24], 0x1c4c10 */
    U32((ecx + 0x467B24u), 0) = (uint32_t)(0x1C4C10u);
    /* 8BFD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8BFD5: mov esp, ebp */
    esp = ebp;
    /* 8BFD7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8BFD8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
