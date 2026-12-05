/* 0x000617D0 — elevado automáticamente de 500 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00061770(void);
extern void fn_001B3390(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000617D0(uint32_t esi)
{
    XB_COV(1706);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_617D0: ;
    /* 617D0: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 617D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 617D4: mov dword ptr [esi + 0x1c], 0xe */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0xEu);
    /* 617DB: mov dword ptr [esi + 0x20], 9 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x9u);
    /* 617E2: mov edx, dword ptr [0x73bc58] */
    edx = U32(0x0073BC58u, 0);
    /* 617E8: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 617EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 617EC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 617ED: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
    /* 617F2: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 617F7: jne 0x6181b */
    if (CC_NE(fl)) goto L_6181B;
    /* 617F9: mov eax, 0x257 */
    eax = 0x257u;
    /* 617FE: mov dword ptr [esi + 0xc4], 3 */
    U32((esi + 0xC4u), 0) = (uint32_t)(0x3u);
    /* 61808: mov edi, 0xf91 */
    edi = 0xF91u;
    /* 6180D: mov dword ptr [esi + 0xc], 4 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x4u);
    /* 61814: mov ecx, eax */
    ecx = eax;
    /* 61816: jmp 0x61927 */
    goto L_61927;
L_6181B: ;
    /* 6181B: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6181E: jne 0x6183e */
    if (CC_NE(fl)) goto L_6183E;
    /* 61820: mov eax, 0x345 */
    eax = 0x345u;
    /* 61825: mov dword ptr [esi + 0xc4], edx */
    U32((esi + 0xC4u), 0) = (uint32_t)(edx);
    /* 6182B: mov edi, 0x318 */
    edi = 0x318u;
    /* 61830: mov dword ptr [esi + 0xc], 4 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x4u);
    /* 61837: mov ecx, eax */
    ecx = eax;
    /* 61839: jmp 0x61927 */
    goto L_61927;
L_6183E: ;
    /* 6183E: mov edi, dword ptr [0x73a54c] */
    edi = U32(0x0073A54Cu, 0);
    /* 61844: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 61846: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 61848: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 6184A: jle 0x61871 */
    if (CC_LE(fl)) goto L_61871;
    /* 6184C: lea esp, [esp] */
    esp = (esp);
L_61850: ;
    /* 61850: mov eax, dword ptr [ecx*4 + 0x73a558] */
    eax = U32((ecx * 4 + 0x73A558u), 0);
    /* 61857: cmp byte ptr [eax + 0x1170], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1170u), 0), 0x0u, 0xFFu, 0x80u);
    /* 6185E: jne 0x6186c */
    if (CC_NE(fl)) goto L_6186C;
    /* 61860: mov ebp, dword ptr [eax + 0x16d8] */
    ebp = U32((eax + 0x16D8u), 0);
    /* 61866: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 61868: jne 0x6186c */
    if (CC_NE(fl)) goto L_6186C;
    /* 6186A: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_6186C: ;
    /* 6186C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6186D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6186F: jl 0x61850 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_61850; }
L_61871: ;
    /* 61871: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 61874: mov cl, byte ptr [0x73bcf0] */
    SET_LO8(ecx, U8(0x0073BCF0u, 0));
    /* 6187A: mov edi, 4 */
    edi = 0x4u;
    /* 6187F: jne 0x618a1 */
    if (CC_NE(fl)) goto L_618A1;
    /* 61881: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 61883: je 0x618c6 */
    if (CC_E(fl)) goto L_618C6;
    /* 61885: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 61888: mov ecx, 0x36f */
    ecx = 0x36Fu;
    /* 6188D: mov eax, 0x359 */
    eax = 0x359u;
    /* 61892: mov edi, 0xf91 */
    edi = 0xF91u;
    /* 61897: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 6189C: jmp 0x61927 */
    goto L_61927;
L_618A1: ;
    /* 618A1: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 618A3: jne 0x618c6 */
    if (CC_NE(fl)) goto L_618C6;
    /* 618A5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 618A7: jne 0x618c6 */
    if (CC_NE(fl)) goto L_618C6;
    /* 618A9: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 618AB: jne 0x618c6 */
    if (CC_NE(fl)) goto L_618C6;
    /* 618AD: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 618B0: mov ecx, 0x36f */
    ecx = 0x36Fu;
    /* 618B5: mov eax, 0x263 */
    eax = 0x263u;
    /* 618BA: mov edi, 0xf91 */
    edi = 0xF91u;
    /* 618BF: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 618C4: jmp 0x61927 */
    goto L_61927;
L_618C6: ;
    /* 618C6: mov eax, edx */
    eax = edx;
    /* 618C8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 618C9: je 0x61900 */
    if (CC_E(fl)) goto L_61900;
    /* 618CB: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 618CE: je 0x618f7 */
    if (CC_E(fl)) goto L_618F7;
    /* 618D0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 618D1: jne 0x61905 */
    if (CC_NE(fl)) goto L_61905;
    /* 618D3: mov byte ptr [esp + 0xe], cl */
    P_U8((esp + 0xEu), 0) = (uint8_t)(LO8(ecx));
L_618D7: ;
    /* 618D7: mov ecx, 0x357 */
    ecx = 0x357u;
    /* 618DC: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
L_618E3: ;
    /* 618E3: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* 618E7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 618E9: je 0x61915 */
    if (CC_E(fl)) goto L_61915;
    /* 618EB: mov eax, 0x35a */
    eax = 0x35Au;
    /* 618F0: mov edi, 0x35c */
    edi = 0x35Cu;
    /* 618F5: jmp 0x6191f */
    goto L_6191F;
L_618F7: ;
    /* 618F7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 618F9: sete byte ptr [esp + 0xe] */
    P_U8((esp + 0xEu), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 618FE: jmp 0x61905 */
    goto L_61905;
L_61900: ;
    /* 61900: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
L_61905: ;
    /* 61905: cmp cl, byte ptr [esp + 0xe] */
    (void)lf_sub(&fl, LO8(ecx), P_U8((esp + 0xEu), 0), 0xFFu, 0x80u);
    /* 61909: je 0x618d7 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_618D7; }
    /* 6190B: mov ecx, 0x358 */
    ecx = 0x358u;
    /* 61910: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 61913: jmp 0x618e3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_618E3; }
L_61915: ;
    /* 61915: mov eax, 0x359 */
    eax = 0x359u;
    /* 6191A: mov edi, 0x35b */
    edi = 0x35Bu;
L_6191F: ;
    /* 6191F: cmp ecx, 0xf91 */
    (void)lf_sub(&fl, ecx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61925: jge 0x61935 */
    if (CC_GE(fl)) goto L_61935;
L_61927: ;
    /* 61927: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 6192D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 61930: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* 61933: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_61935: ;
    /* 61935: cmp eax, 0xf91 */
    (void)lf_sub(&fl, eax, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 6193A: jge 0x6194b */
    if (CC_GE(fl)) goto L_6194B;
    /* 6193C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 61942: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 61945: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 61948: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_6194B: ;
    /* 6194B: cmp edi, 0xf91 */
    (void)lf_sub(&fl, edi, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61951: jge 0x61962 */
    if (CC_GE(fl)) goto L_61962;
    /* 61953: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 61959: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 6195C: mov ecx, dword ptr [edx + edi*4] */
    ecx = U32((edx + edi * 4), 0);
    /* 6195F: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
L_61962: ;
    /* 61962: cmp eax, 0x359 */
    (void)lf_sub(&fl, eax, 0x359u, 0xFFFFFFFFu, 0x80000000u);
    /* 61967: jne 0x619bd */
    if (CC_NE(fl)) goto L_619BD;
    /* 61969: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 6196D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6196F: mov word ptr [esp + 0x10], 0 */
    P_U16((esp + 0x10u), 0) = (uint16_t)(0x0u);
    /* 61976: je 0x6198f */
    if (CC_E(fl)) goto L_6198F;
    /* 61978: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 6197B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6197D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6197F: push 0x73bf04 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BF04u;
    /* 61984: mov dword ptr [esp + 0x58], 0x73bf04 */
    P_U32((esp + 0x58u), 0) = (uint32_t)(0x73BF04u);
    /* 6198C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6198D: jmp 0x619a9 */
    goto L_619A9;
L_6198F: ;
    /* 6198F: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 61992: call 0x61770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00061770)();
    /* 61997: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 61999: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 6199D: jne 0x619a3 */
    if (CC_NE(fl)) goto L_619A3;
    /* 6199F: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
L_619A3: ;
    /* 619A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 619A5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 619A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 619A8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_619A9: ;
    /* 619A9: lea edi, [esi + 0x84] */
    edi = (esi + 0x84u);
    /* 619AF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 619B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 619B2: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 619B7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 619BA: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_619BD: ;
    /* 619BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 619BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 619BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 619C0: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 619C3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
