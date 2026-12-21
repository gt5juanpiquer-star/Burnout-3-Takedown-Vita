/* 0x00056770 — elevado automáticamente de 805 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — [el+0x160] = FUN_00056570 ; fly-out, ends at elapsed-[el+0x154] >= DAT_0054FB84 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00056770(uint32_t a_s0)
{
    XB_COV(1659);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_56770: ;
    /* 56770: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56771: mov ebp, esp */
    ebp = esp;
    /* 56773: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 56776: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 56779: movss xmm0, dword ptr [0x54ff40] */
    xm0.u[0] = U32(0x0054FF40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56781: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56782: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 56785: movss xmm1, dword ptr [esi + 0x150] */
    xm1.u[0] = U32((esi + 0x150u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5678D: subss xmm1, dword ptr [esi + 0x154] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x154u), 0);
    /* 56795: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 56798: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56799: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 5679F: jbe 0x569d3 */
    if (CC_BE(fl)) goto L_569D3;
    /* 567A5: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 567A8: addss xmm3, dword ptr [0x387fc4] */
    xm3.f[0] = xm3.f[0] + F32(0x00387FC4u, 0);
    /* 567B0: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 567B3: jbe 0x567d4 */
    if (CC_BE(fl)) goto L_567D4;
    /* 567B5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 567B9: mulss xmm1, dword ptr [0x3b1e78] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1E78u, 0);
    /* 567C1: addss xmm1, dword ptr [0x3b1a4c] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A4Cu, 0);
    /* 567C9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 567CC: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 567D2: jmp 0x56829 */
    goto L_56829;
L_567D4: ;
    /* 567D4: movss xmm2, dword ptr [0x54ff44] */
    xm2.u[0] = U32(0x0054FF44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 567DC: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 567E4: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 567E7: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 567EB: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 567EF: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 567F2: divss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] / xm5.f[0];
    /* 567F6: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 567F9: mulss xmm5, dword ptr [0x3b1a48] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1A48u, 0);
    /* 56801: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 56805: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 56809: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 5680C: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 56810: addss xmm2, dword ptr [0x3b1aa8] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1AA8u, 0);
    /* 56818: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 5681E: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 56824: jbe 0x5682f */
    if (CC_BE(fl)) goto L_5682F;
    /* 56826: movaps xmm0, xmm4 */
    xm0 = xm4;
L_56829: ;
    /* 56829: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_5682F: ;
    /* 5682F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 56833: fmul dword ptr [0x3b1c6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C6Cu, 0))));
    /* 56839: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 5683E: movss xmm0, dword ptr [0x54ff40] */
    xm0.u[0] = U32(0x0054FF40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56846: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 56849: addss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D74u, 0);
    /* 56851: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56857: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 5685A: mov byte ptr [ecx + 0x32], al */
    U8((ecx + 0x32u), 0) = (uint8_t)(LO8(eax));
    /* 5685D: jbe 0x5687d */
    if (CC_BE(fl)) goto L_5687D;
    /* 5685F: movss xmm0, dword ptr [0x54ff44] */
    xm0.u[0] = U32(0x0054FF44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56867: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 5686B: mulss xmm0, dword ptr [0x3b1e74] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E74u, 0);
    /* 56873: addss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D84u, 0);
    /* 5687B: jmp 0x56885 */
    goto L_56885;
L_5687D: ;
    /* 5687D: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_56885: ;
    /* 56885: movss xmm1, dword ptr [esi + 0x20] */
    xm1.u[0] = U32((esi + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5688A: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56890: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 56894: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 5689A: movss xmm1, dword ptr [esi + 0x24] */
    xm1.u[0] = U32((esi + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5689F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 568A3: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 568A7: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 568AD: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 568B1: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 568B9: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 568BD: movss xmm3, dword ptr [esp + 8] */
    xm3.u[0] = P_U32((esp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 568C3: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 568C7: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 568CD: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 568D1: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 568D5: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 568D9: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 568DF: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 568E3: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 568E9: movss xmm3, dword ptr [esi + 0x18] */
    xm3.u[0] = U32((esi + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 568EE: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 568F2: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* 568F8: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 568FC: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 568FF: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 56905: movss xmm3, dword ptr [esi + 0x1c] */
    xm3.u[0] = U32((esi + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5690A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 5690E: subss xmm3, dword ptr [esp + 0x24] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x24u), 0);
    /* 56914: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 56916: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 5691C: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 56920: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 56923: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 56926: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 56929: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 5692C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 5692F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 56931: je 0x569cd */
    if (CC_E(fl)) goto L_569CD;
    /* 56937: movss xmm3, dword ptr [esi + 0x30] */
    xm3.u[0] = U32((esi + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5693C: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 56940: movss xmm2, dword ptr [esi + 0x34] */
    xm2.u[0] = U32((esi + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 56945: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 56949: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 5694F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 56953: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 56959: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 5695D: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 56961: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56967: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5696B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 56971: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 56975: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 56979: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5697F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 56983: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 56989: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5698E: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 56992: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 56996: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 5699C: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 569A0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 569A6: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 569AB: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 569AF: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 569B5: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 569B7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 569BD: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 569C1: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 569C4: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 569C7: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 569CA: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_569CD: ;
    /* 569CD: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_569D3: ;
    /* 569D3: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 569D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 569D8: je 0x56a7c */
    if (CC_E(fl)) goto L_56A7C;
    /* 569DE: movss xmm5, dword ptr [0x3b1af0] */
    xm5.u[0] = U32(0x003B1AF0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 569E6: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 569E9: movss xmm4, dword ptr [0x3b1a50] */
    xm4.u[0] = U32(0x003B1A50u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 569F1: jbe 0x56a00 */
    if (CC_BE(fl)) goto L_56A00;
    /* 569F3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 569F6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 569FE: jmp 0x56a22 */
    goto L_56A22;
L_56A00: ;
    /* 56A00: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 56A08: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 56A0B: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 56A0F: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 56A12: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 56A16: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 56A1E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
L_56A22: ;
    /* 56A22: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 56A27: movss xmm0, dword ptr [0x54ff0c] */
    xm0.u[0] = U32(0x0054FF0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56A2F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 56A32: movss dword ptr [eax + 0x2c], xmm2 */
    U32((eax + 0x2Cu), 0) = xm2.u[0];
    /* 56A37: jbe 0x56a7c */
    if (CC_BE(fl)) goto L_56A7C;
    /* 56A39: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 56A3D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 56A40: jbe 0x56a67 */
    if (CC_BE(fl)) goto L_56A67;
    /* 56A42: mov esi, dword ptr [esi + 0x14] */
    esi = U32((esi + 0x14u), 0);
    /* 56A45: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 56A49: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 56A4D: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps_p((esp + 0x20u), &xm2);
    /* 56A52: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 56A56: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 56A5C: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 56A61: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 56A65: jmp 0x56a7c */
    goto L_56A7C;
L_56A67: ;
    /* 56A67: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 56A69: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 56A6C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56A6D: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 56A70: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 56A75: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
L_56A7C: ;
    /* 56A7C: comiss xmm1, dword ptr [0x54ff44] */
    lf_comiss(&fl, xm1.f[0], F32(0x0054FF44u, 0));
    /* 56A83: jb 0x56a8d */
    if (CC_B(fl)) goto L_56A8D;
    /* 56A85: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 56A87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 56A88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56A89: mov esp, ebp */
    esp = ebp;
    /* 56A8B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56A8C: ret  */
    goto Lret;
L_56A8D: ;
    /* 56A8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 56A8E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 56A90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56A91: mov esp, ebp */
    esp = ebp;
    /* 56A93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56A94: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
