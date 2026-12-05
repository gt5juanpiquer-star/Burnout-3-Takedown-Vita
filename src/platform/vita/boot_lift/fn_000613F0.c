/* 0x000613F0 — elevado automáticamente de 380 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000613F0(uint32_t eax)
{
    XB_COV(1702);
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
L_613F0: ;
    /* 613F0: mov byte ptr [eax + 0xda], 1 */
    U8((eax + 0xDAu), 0) = (uint8_t)(0x1u);
    /* 613F7: mov cl, byte ptr [0x4d55e0] */
    SET_LO8(ecx, U8(0x004D55E0u, 0));
    /* 613FD: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 61400: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 61402: mov byte ptr [eax + 0xdb], cl */
    U8((eax + 0xDBu), 0) = (uint8_t)(LO8(ecx));
    /* 61408: mov edx, dword ptr [0x4d55d8] */
    edx = U32(0x004D55D8u, 0);
    /* 6140E: mov ecx, dword ptr [edx + 0x38] */
    ecx = U32((edx + 0x38u), 0);
    /* 61411: cmp byte ptr [eax + 0xdb], cl */
    (void)lf_sub(&fl, U8((eax + 0xDBu), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 61417: mov byte ptr [eax + 0xdc], cl */
    U8((eax + 0xDCu), 0) = (uint8_t)(LO8(ecx));
    /* 6141D: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 61420: mov byte ptr [eax + 0xd2], cl */
    U8((eax + 0xD2u), 0) = (uint8_t)(LO8(ecx));
    /* 61426: mov dword ptr [eax + 0x1c], 0xd */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xDu);
    /* 6142D: cmp word ptr [0x73bc50], 6 */
    (void)lf_sub(&fl, U16(0x0073BC50u, 0), 0x6u, 0xFFFFu, 0x8000u);
    /* 61435: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61436: mov esi, 1 */
    esi = 0x1u;
    /* 6143B: jne 0x6144e */
    if (CC_NE(fl)) goto L_6144E;
    /* 6143D: mov dword ptr [esp + 4], 0x324 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x324u);
    /* 61445: mov dword ptr [eax + 0xc], 4 */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4u);
    /* 6144C: jmp 0x61459 */
    goto L_61459;
L_6144E: ;
    /* 6144E: mov dword ptr [esp + 4], 0x34a */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x34Au);
    /* 61456: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
L_61459: ;
    /* 61459: movsx ecx, word ptr [0x73bc50] */
    ecx = SX16(U16(0x0073BC50u, 0));
    /* 61460: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61461: mov edi, dword ptr [0x73bc58] */
    edi = U32(0x0073BC58u, 0);
    /* 61467: lea edx, [ecx + 0x34e] */
    edx = (ecx + 0x34Eu);
    /* 6146D: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 61470: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 61474: mov edi, 0x257 */
    edi = 0x257u;
    /* 61479: je 0x61481 */
    if (CC_E(fl)) goto L_61481;
    /* 6147B: lea edi, [ecx + 0x30c] */
    edi = (ecx + 0x30Cu);
L_61481: ;
    /* 61481: mov cl, byte ptr [eax + 0xd2] */
    SET_LO8(ecx, U8((eax + 0xD2u), 0));
    /* 61487: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 61489: je 0x6149e */
    if (CC_E(fl)) goto L_6149E;
    /* 6148B: mov dword ptr [eax + 0x24], 0xf */
    U32((eax + 0x24u), 0) = (uint32_t)(0xFu);
    /* 61492: mov dword ptr [eax + 0x14], 0x9bb */
    U32((eax + 0x14u), 0) = (uint32_t)(0x9BBu);
    /* 61499: jmp 0x6151e */
    goto L_6151E;
L_6149E: ;
    /* 6149E: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 614A4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 614A6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 614A8: mov dword ptr [eax + 0x14], 0x9b8 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x9B8u);
    /* 614AF: mov dword ptr [eax + 0x10], 0x371 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x371u);
    /* 614B6: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 614B9: mov dword ptr [eax + 0x20], 9 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x9u);
    /* 614C0: jle 0x614d3 */
    if (CC_LE(fl)) goto L_614D3;
    /* 614C2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_614C3: ;
    /* 614C3: mov bl, byte ptr [ecx + 0x4d5614] */
    SET_LO8(ebx, U8((ecx + 0x4D5614u), 0));
    /* 614C9: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 614CB: je 0x614d2 */
    if (CC_E(fl)) goto L_614D2;
    /* 614CD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 614CE: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 614D0: jl 0x614c3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_614C3; }
L_614D2: ;
    /* 614D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_614D3: ;
    /* 614D3: mov edx, ecx */
    edx = ecx;
    /* 614D5: sub edx, 0 */
    edx = lf_sub(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 614D8: je 0x61500 */
    if (CC_E(fl)) goto L_61500;
    /* 614DA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 614DB: je 0x614f8 */
    if (CC_E(fl)) goto L_614F8;
    /* 614DD: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 614DE: je 0x614ec */
    if (CC_E(fl)) goto L_614EC;
    /* 614E0: mov dword ptr [eax + 0xc8], 3 */
    U32((eax + 0xC8u), 0) = (uint32_t)(0x3u);
    /* 614EA: jmp 0x6150a */
    goto L_6150A;
L_614EC: ;
    /* 614EC: mov dword ptr [eax + 0xc8], 2 */
    U32((eax + 0xC8u), 0) = (uint32_t)(0x2u);
    /* 614F6: jmp 0x6150a */
    goto L_6150A;
L_614F8: ;
    /* 614F8: mov dword ptr [eax + 0xc8], esi */
    U32((eax + 0xC8u), 0) = (uint32_t)(esi);
    /* 614FE: jmp 0x6150a */
    goto L_6150A;
L_61500: ;
    /* 61500: mov dword ptr [eax + 0xc8], 0 */
    U32((eax + 0xC8u), 0) = (uint32_t)(0x0u);
L_6150A: ;
    /* 6150A: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 6150E: add ecx, 0x30d */
    ecx = lf_add(&fl, ecx, 0x30Du, 0xFFFFFFFFu, 0x80000000u);
    /* 61514: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 61517: mov byte ptr [eax + 0xdf], 3 */
    U8((eax + 0xDFu), 0) = (uint8_t)(0x3u);
L_6151E: ;
    /* 6151E: cmp edi, 0xf91 */
    (void)lf_sub(&fl, edi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61524: jge 0x61534 */
    if (CC_GE(fl)) goto L_61534;
    /* 61526: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 6152C: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 6152F: mov ecx, dword ptr [ecx + edi*4] */
    ecx = U32((ecx + edi * 4), 0);
    /* 61532: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_61534: ;
    /* 61534: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 61538: cmp ecx, 0xf91 */
    (void)lf_sub(&fl, ecx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 6153E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6153F: jge 0x61550 */
    if (CC_GE(fl)) goto L_61550;
    /* 61541: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* 61547: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 6154A: mov ecx, dword ptr [esi + ecx*4] */
    ecx = U32((esi + ecx * 4), 0);
    /* 6154D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_61550: ;
    /* 61550: cmp edx, 0xf91 */
    (void)lf_sub(&fl, edx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61556: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 61557: jge 0x61568 */
    if (CC_GE(fl)) goto L_61568;
    /* 61559: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 6155F: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 61562: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* 61565: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_61568: ;
    /* 61568: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6156B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
