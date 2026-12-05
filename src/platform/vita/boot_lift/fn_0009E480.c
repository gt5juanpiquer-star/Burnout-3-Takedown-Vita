/* 0x0009E480 — elevado automáticamente de 1062 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0009E480(uint32_t eax)
{
    XB_COV(2276);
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
L_9E480: ;
    /* 9E480: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E481: mov ebp, esp */
    ebp = esp;
    /* 9E483: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E486: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E489: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E48A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E48B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9E48C: movss xmm1, dword ptr [0x3b237c] */
    xm1.u[0] = U32(0x003B237Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9E494: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E49C: movss xmm3, dword ptr [0x3a3984] */
    xm3.u[0] = U32(0x003A3984u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 9E4A4: movss xmm2, dword ptr [0x3b1f04] */
    xm2.u[0] = U32(0x003B1F04u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 9E4AC: movss dword ptr [eax + 0x1320], xmm1 */
    U32((eax + 0x1320u), 0) = xm1.u[0];
    /* 9E4B4: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9E4BC: lea esi, [eax + 0x134c] */
    esi = (eax + 0x134Cu);
    /* 9E4C2: mov dword ptr [eax + 0x1290], esi */
    U32((eax + 0x1290u), 0) = (uint32_t)(esi);
    /* 9E4C8: mov esi, dword ptr [eax + 0x1270] */
    esi = U32((eax + 0x1270u), 0);
    /* 9E4CE: movss dword ptr [eax + 0x1328], xmm1 */
    U32((eax + 0x1328u), 0) = xm1.u[0];
    /* 9E4D6: movss xmm1, dword ptr [0x395fc4] */
    xm1.u[0] = U32(0x00395FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9E4DE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 9E4E4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 9E4EA: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E4F2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E4F4: movss dword ptr [eax + 0x132c], xmm1 */
    U32((eax + 0x132Cu), 0) = xm1.u[0];
    /* 9E4FC: movss xmm1, dword ptr [0x3b2064] */
    xm1.u[0] = U32(0x003B2064u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9E504: lea edx, [eax + 0x1310] */
    edx = (eax + 0x1310u);
    /* 9E50A: mov dword ptr [eax + 0x1294], esi */
    U32((eax + 0x1294u), 0) = (uint32_t)(esi);
    /* 9E510: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 9E514: lea ecx, [eax + 0x1298] */
    ecx = (eax + 0x1298u);
    /* 9E51A: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 9E51E: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E526: movss dword ptr [eax + 0x1338], xmm1 */
    U32((eax + 0x1338u), 0) = xm1.u[0];
    /* 9E52E: movss xmm1, dword ptr [0x3a2cf8] */
    xm1.u[0] = U32(0x003A2CF8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9E536: mov dword ptr [eax + 0x1278], esi */
    U32((eax + 0x1278u), 0) = (uint32_t)(esi);
    /* 9E53C: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 9E540: movss dword ptr [eax + 0x1344], xmm1 */
    U32((eax + 0x1344u), 0) = xm1.u[0];
    /* 9E548: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 9E54B: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 9E54F: mov dword ptr [eax + 0x1288], ecx */
    U32((eax + 0x1288u), 0) = (uint32_t)(ecx);
    /* 9E555: mov dword ptr [eax + 0x128c], edx */
    U32((eax + 0x128Cu), 0) = (uint32_t)(edx);
    /* 9E55B: movss dword ptr [eax + 0x131c], xmm0 */
    U32((eax + 0x131Cu), 0) = xm0.u[0];
    /* 9E563: movss dword ptr [eax + 0x1334], xmm0 */
    U32((eax + 0x1334u), 0) = xm0.u[0];
    /* 9E56B: movss dword ptr [eax + 0x1340], xmm0 */
    U32((eax + 0x1340u), 0) = xm0.u[0];
    /* 9E573: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E57B: mov dword ptr [eax + 0x1280], 0xa */
    U32((eax + 0x1280u), 0) = (uint32_t)(0xAu);
    /* 9E585: mov dword ptr [eax + 0x1284], 5 */
    U32((eax + 0x1284u), 0) = (uint32_t)(0x5u);
    /* 9E58F: mov dword ptr [eax + 0x127c], esi */
    U32((eax + 0x127Cu), 0) = (uint32_t)(esi);
    /* 9E595: movss dword ptr [eax + 0x1314], xmm2 */
    U32((eax + 0x1314u), 0) = xm2.u[0];
    /* 9E59D: mov byte ptr [eax + 0x1318], bl */
    U8((eax + 0x1318u), 0) = (uint8_t)(LO8(ebx));
    /* 9E5A3: mov byte ptr [eax + 0x1324], bl */
    U8((eax + 0x1324u), 0) = (uint8_t)(LO8(ebx));
    /* 9E5A9: mov byte ptr [eax + 0x1330], bl */
    U8((eax + 0x1330u), 0) = (uint8_t)(LO8(ebx));
    /* 9E5AF: mov byte ptr [eax + 0x133c], bl */
    U8((eax + 0x133Cu), 0) = (uint8_t)(LO8(ebx));
    /* 9E5B5: mov byte ptr [eax + 0x1348], bl */
    U8((eax + 0x1348u), 0) = (uint8_t)(LO8(ebx));
    /* 9E5BB: movss dword ptr [eax + 0x129c], xmm3 */
    U32((eax + 0x129Cu), 0) = xm3.u[0];
    /* 9E5C3: mov byte ptr [eax + 0x12a0], bl */
    U8((eax + 0x12A0u), 0) = (uint8_t)(LO8(ebx));
    /* 9E5C9: movss dword ptr [eax + 0x12a4], xmm1 */
    U32((eax + 0x12A4u), 0) = xm1.u[0];
    /* 9E5D1: movss dword ptr [eax + 0x12a8], xmm3 */
    U32((eax + 0x12A8u), 0) = xm3.u[0];
    /* 9E5D9: mov byte ptr [eax + 0x12ac], bl */
    U8((eax + 0x12ACu), 0) = (uint8_t)(LO8(ebx));
    /* 9E5DF: lea ecx, [eax + 0x12b4] */
    ecx = (eax + 0x12B4u);
    /* 9E5E5: mov edx, 8 */
    edx = 0x8u;
    /* 9E5EA: lea ebx, [ebx] */
    ebx = (ebx);
L_9E5F0: ;
    /* 9E5F0: movss dword ptr [ecx - 4], xmm0 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 9E5F5: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* 9E5F9: mov byte ptr [ecx + 4], bl */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 9E5FC: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9E5FF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9E600: jne 0x9e5f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9E5F0; }
    /* 9E602: movss xmm4, dword ptr [0x3b1b50] */
    xm4.u[0] = U32(0x003B1B50u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 9E60A: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9E612: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9E614: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
L_9E618: ;
    /* 9E618: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E61A: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* 9E61D: lea ecx, [ecx] */
    ecx = (ecx);
L_9E620: ;
    /* 9E620: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E622: jne 0x9e6f9 */
    if (CC_NE(fl)) goto L_9E6F9;
    /* 9E628: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E62A: jle 0x9e6e0 */
    if (CC_LE(fl)) goto L_9E6E0;
    /* 9E630: mov esi, edi */
    esi = edi;
    /* 9E632: shl esi, 6 */
    esi = lf_shl(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E635: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E637: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 9E63D: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 9E641: mov dword ptr [esi + 0xfb0], ebx */
    U32((esi + 0xFB0u), 0) = (uint32_t)(ebx);
    /* 9E647: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 9E64D: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 9E651: mov dword ptr [esi + 0xfb4], ebx */
    U32((esi + 0xFB4u), 0) = (uint32_t)(ebx);
    /* 9E657: movaps xmm5, xmmword ptr [0x557c40] */
    lf_load_ps(&xm5, 0x00557C40u);
    /* 9E65E: movaps xmmword ptr [esi + 0xfa0], xmm5 */
    lf_store_ps((esi + 0xFA0u), &xm5);
    /* 9E665: add edi, 0x3f */
    edi = lf_add(&fl, edi, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 9E668: lea ebx, [esi + 0xfa0] */
    ebx = (esi + 0xFA0u);
    /* 9E66E: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 9E672: mov ebx, dword ptr [0x464a5c] */
    ebx = U32(0x00464A5Cu, 0);
    /* 9E678: mov dword ptr [esi + 0xfd0], ebx */
    U32((esi + 0xFD0u), 0) = (uint32_t)(ebx);
    /* 9E67E: mov ebx, dword ptr [0x557b00] */
    ebx = U32(0x00557B00u, 0);
    /* 9E684: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E687: mov dword ptr [edi + eax], ebx */
    U32((edi + eax), 0) = (uint32_t)(ebx);
    /* 9E68A: mov ebx, dword ptr [0x557b04] */
    ebx = U32(0x00557B04u, 0);
    /* 9E690: mov dword ptr [edi + eax + 4], ebx */
    U32((edi + eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 9E694: mov edi, dword ptr [0x557b08] */
    edi = U32(0x00557B08u, 0);
    /* 9E69A: mov dword ptr [esi + 0xfc8], edi */
    U32((esi + 0xFC8u), 0) = (uint32_t)(edi);
    /* 9E6A0: mov edi, dword ptr [0x557b0c] */
    edi = U32(0x00557B0Cu, 0);
    /* 9E6A6: mov dword ptr [esi + 0xfcc], edi */
    U32((esi + 0xFCCu), 0) = (uint32_t)(edi);
    /* 9E6AC: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 9E6B2: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 9E6B6: mov dword ptr [esi + 0xfb8], edi */
    U32((esi + 0xFB8u), 0) = (uint32_t)(edi);
    /* 9E6BC: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 9E6C2: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 9E6C6: mov dword ptr [esi + 0xfbc], edi */
    U32((esi + 0xFBCu), 0) = (uint32_t)(edi);
    /* 9E6CC: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 9E6D0: lea esi, [ecx + ecx*2] */
    esi = (ecx + ecx * 2);
    /* 9E6D3: mov dword ptr [eax + esi*4 + 0x1354], edi */
    U32((eax + esi * 4 + 0x1354u), 0) = (uint32_t)(edi);
    /* 9E6DA: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 9E6DE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_9E6E0: ;
    /* 9E6E0: lea esi, [ecx + ecx*2] */
    esi = (ecx + ecx * 2);
    /* 9E6E3: mov dword ptr [eax + esi*4 + 0x134c], ebx */
    U32((eax + esi * 4 + 0x134Cu), 0) = (uint32_t)(ebx);
    /* 9E6EA: lea esi, [ecx + ecx*2 + 0x4d4] */
    esi = (ecx + ecx * 2 + 0x4D4u);
    /* 9E6F1: mov dword ptr [eax + esi*4], ebx */
    U32((eax + esi * 4), 0) = (uint32_t)(ebx);
    /* 9E6F4: jmp 0x9e7f9 */
    goto L_9E7F9;
L_9E6F9: ;
    /* 9E6F9: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E6FB: jne 0x9e74b */
    if (CC_NE(fl)) goto L_9E74B;
    /* 9E6FD: movaps xmm5, xmmword ptr [0x557c80] */
    lf_load_ps(&xm5, 0x00557C80u);
    /* 9E704: lea esi, [edx + edx*4] */
    esi = (edx + edx * 4);
    /* 9E707: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E70A: movaps xmmword ptr [esi + eax + 0x60], xmm5 */
    lf_store_ps((esi + eax + 0x60u), &xm5);
    /* 9E70F: mov ebx, dword ptr [0x4d56ec] */
    ebx = U32(0x004D56ECu, 0);
    /* 9E715: mov edi, dword ptr [edx*4 + 0x393cb0] */
    edi = U32((edx * 4 + 0x393CB0u), 0);
    /* 9E71C: mov ebx, dword ptr [ebx + 0xc] */
    ebx = U32((ebx + 0xCu), 0);
    /* 9E71F: mov edi, dword ptr [ebx + edi*4] */
    edi = U32((ebx + edi * 4), 0);
    /* 9E722: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E724: mov dword ptr [esi + 0x88], edi */
    U32((esi + 0x88u), 0) = (uint32_t)(edi);
    /* 9E72A: lea esi, [edx + edx*2] */
    esi = (edx + edx * 2);
    /* 9E72D: mov dword ptr [eax + esi*4 + 0x134c], 0x1c3b10 */
    U32((eax + esi * 4 + 0x134Cu), 0) = (uint32_t)(0x1C3B10u);
    /* 9E738: lea esi, [edx + edx*2 + 0x4d4] */
    esi = (edx + edx * 2 + 0x4D4u);
    /* 9E73F: mov dword ptr [eax + esi*4], 0x1c4b10 */
    U32((eax + esi * 4), 0) = (uint32_t)(0x1C4B10u);
    /* 9E746: jmp 0x9e870 */
    goto L_9E870;
L_9E74B: ;
    /* 9E74B: movaps xmm5, xmmword ptr [0x557c40] */
    lf_load_ps(&xm5, 0x00557C40u);
    /* 9E752: lea esi, [ecx + edx] */
    esi = (ecx + edx);
    /* 9E755: lea ebx, [esi + esi*4] */
    ebx = (esi + esi * 4);
    /* 9E758: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E75B: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E75D: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E760: movaps xmmword ptr [ebx + 0x60], xmm5 */
    lf_store_ps((ebx + 0x60u), &xm5);
    /* 9E764: jne 0x9e818 */
    if (CC_NE(fl)) goto L_9E818;
    /* 9E76A: mov edi, dword ptr [eax + edi*4 + 0x1248] */
    edi = U32((eax + edi * 4 + 0x1248u), 0);
    /* 9E771: lea esi, [ecx + ecx*4 + 5] */
    esi = (ecx + ecx * 4 + 0x5u);
    /* 9E775: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E778: mov dword ptr [esi + eax + 0x88], edi */
    U32((esi + eax + 0x88u), 0) = (uint32_t)(edi);
    /* 9E77F: lea esi, [ecx + ecx*2 + 3] */
    esi = (ecx + ecx * 2 + 0x3u);
    /* 9E783: mov dword ptr [eax + esi*4 + 0x134c], 0x1c3b10 */
    U32((eax + esi * 4 + 0x134Cu), 0) = (uint32_t)(0x1C3B10u);
    /* 9E78E: lea esi, [ecx + ecx*2 + 0x4d7] */
    esi = (ecx + ecx * 2 + 0x4D7u);
    /* 9E795: mov dword ptr [eax + esi*4], 0x1c4b10 */
    U32((eax + esi * 4), 0) = (uint32_t)(0x1C4B10u);
L_9E79C: ;
    /* 9E79C: lea esi, [ecx + edx] */
    esi = (ecx + edx);
    /* 9E79F: lea esi, [esi + esi*4] */
    esi = (esi + esi * 4);
    /* 9E7A2: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 9E7A8: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 9E7AC: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E7AF: mov dword ptr [esi + eax + 0x70], edi */
    U32((esi + eax + 0x70u), 0) = (uint32_t)(edi);
    /* 9E7B3: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 9E7B9: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 9E7BD: mov dword ptr [esi + eax + 0x74], edi */
    U32((esi + eax + 0x74u), 0) = (uint32_t)(edi);
L_9E7C1: ;
    /* 9E7C1: lea esi, [ecx + edx] */
    esi = (ecx + edx);
    /* 9E7C4: lea edi, [esi + esi*4] */
    edi = (esi + esi * 4);
    /* 9E7C7: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E7CA: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9E7CC: movss dword ptr [edi + 0x80], xmm3 */
    U32((edi + 0x80u), 0) = xm3.u[0];
    /* 9E7D4: mov ebx, dword ptr [0x4d6548] */
    ebx = U32(0x004D6548u, 0);
    /* 9E7DA: mov dword ptr [edi + 0x84], ebx */
    U32((edi + 0x84u), 0) = (uint32_t)(ebx);
    /* 9E7E0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9E7E2: mov dword ptr [edi + 0x8c], ebx */
    U32((edi + 0x8Cu), 0) = (uint32_t)(ebx);
    /* 9E7E8: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E7EB: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 9E7EE: mov dword ptr [eax + esi*4 + 0x1354], edi */
    U32((eax + esi * 4 + 0x1354u), 0) = (uint32_t)(edi);
    /* 9E7F5: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_9E7F9: ;
    /* 9E7F9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9E7FA: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E7FD: jl 0x9e620 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9E620; }
    /* 9E803: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9E804: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9E807: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 9E80B: jl 0x9e618 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9E618; }
    /* 9E811: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9E812: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9E813: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9E814: mov esp, ebp */
    esp = ebp;
    /* 9E816: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9E817: ret  */
    goto Lret;
L_9E818: ;
    /* 9E818: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E81B: jne 0x9e851 */
    if (CC_NE(fl)) goto L_9E851;
    /* 9E81D: mov edi, dword ptr [eax + edi*4 + 0x1220] */
    edi = U32((eax + edi * 4 + 0x1220u), 0);
    /* 9E824: lea esi, [ecx + ecx*4 + 0x14] */
    esi = (ecx + ecx * 4 + 0x14u);
    /* 9E828: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E82B: mov dword ptr [esi + eax + 0x88], edi */
    U32((esi + eax + 0x88u), 0) = (uint32_t)(edi);
    /* 9E832: lea esi, [ecx + ecx*2 + 0xc] */
    esi = (ecx + ecx * 2 + 0xCu);
    /* 9E836: mov dword ptr [eax + esi*4 + 0x134c], 0x1c3b10 */
    U32((eax + esi * 4 + 0x134Cu), 0) = (uint32_t)(0x1C3B10u);
    /* 9E841: lea esi, [ecx + ecx*2 + 0x4e0] */
    esi = (ecx + ecx * 2 + 0x4E0u);
    /* 9E848: mov dword ptr [eax + esi*4], 0x1c4b10 */
    U32((eax + esi * 4), 0) = (uint32_t)(0x1C4B10u);
    /* 9E84F: jmp 0x9e879 */
    goto L_9E879;
L_9E851: ;
    /* 9E851: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9E853: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 9E856: mov dword ptr [eax + esi*4 + 0x134c], edi */
    U32((eax + esi * 4 + 0x134Cu), 0) = (uint32_t)(edi);
    /* 9E85D: lea esi, [ecx + edx + 0x19c] */
    esi = (ecx + edx + 0x19Cu);
    /* 9E864: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 9E867: mov dword ptr [ebx + 0x88], edi */
    U32((ebx + 0x88u), 0) = (uint32_t)(edi);
    /* 9E86D: mov dword ptr [eax + esi*4], edi */
    U32((eax + esi * 4), 0) = (uint32_t)(edi);
L_9E870: ;
    /* 9E870: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E873: jne 0x9e79c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9E79C; }
L_9E879: ;
    /* 9E879: lea esi, [ecx + ecx*4] */
    esi = (ecx + ecx * 4);
    /* 9E87C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 9E882: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 9E886: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9E889: mov dword ptr [esi + eax + 0x1b0], edi */
    U32((esi + eax + 0x1B0u), 0) = (uint32_t)(edi);
    /* 9E890: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 9E896: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 9E89A: mov dword ptr [esi + eax + 0x1b4], edi */
    U32((esi + eax + 0x1B4u), 0) = (uint32_t)(edi);
    /* 9E8A1: jmp 0x9e7c1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_9E7C1; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
