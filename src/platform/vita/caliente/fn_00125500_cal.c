/* 0x00125500 — elevado automáticamente de 626 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00125500_elev(uint32_t esi, uint32_t a_s0, float xmm0, float a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 176 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
L_125500: ;
    /* 125500: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125501: mov ebp, esp */
    ebp = esp;
    /* 125503: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 125506: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 125509: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 12550C: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 12550F: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 125515: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 125519: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 12551C: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 125521: je 0x125530 */
    if (CC_E(fl)) goto L_125530;
    /* 125523: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 125526: subss xmm1, dword ptr [esi + 0x1d0] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x1D0u), 0);
    /* 12552E: jmp 0x125540 */
    goto L_125540;
L_125530: ;
    /* 125530: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 125533: je 0x125560 */
    if (CC_E(fl)) goto L_125560;
    /* 125535: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 125538: subss xmm1, dword ptr [esi + 0x1e0] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x1E0u), 0);
L_125540: ;
    /* 125540: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 125543: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 125549: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 12554D: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125551: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 125555: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 125558: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 12555B: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
L_125560: ;
    /* 125560: test cl, 0x21 */
    (void)lf_logic(&fl, LO8(ecx) & 0x21u, 0xFFu, 0x80u);
    /* 125563: jne 0x1255a7 */
    if (CC_NE(fl)) goto L_1255A7;
    /* 125565: test cl, 0x42 */
    (void)lf_logic(&fl, LO8(ecx) & 0x42u, 0xFFu, 0x80u);
    /* 125568: je 0x1255e4 */
    if (CC_E(fl)) goto L_1255E4;
    /* 12556A: movss xmm1, dword ptr [esi + 0x1e8] */
    xm1.u[0] = U32((esi + 0x1E8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125572: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 125576: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 12557C: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 125580: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125584: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 125588: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 12558B: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 12558E: movss xmm2, dword ptr [0x41a8d0] */
    xm2.u[0] = U32(0x0041A8D0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 125596: mulss xmm2, dword ptr [ebp + 0xc] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xCu), 0);
    /* 12559B: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 1255A0: movss dword ptr [ebp + 0xc], xmm2 */
    U32((ebp + 0xCu), 0) = xm2.u[0];
    /* 1255A5: jmp 0x1255e9 */
    goto L_1255E9;
L_1255A7: ;
    /* 1255A7: movss xmm1, dword ptr [esi + 0x1d8] */
    xm1.u[0] = U32((esi + 0x1D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1255AF: movaps xmm2, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm2, (eax + 0x20u));
    /* 1255B3: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1255B9: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1255BD: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1255C1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1255C5: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 1255C8: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1255CB: movss xmm2, dword ptr [0x41a8d0] */
    xm2.u[0] = U32(0x0041A8D0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1255D3: mulss xmm2, dword ptr [ebp + 0xc] */
    xm2.f[0] = xm2.f[0] * F32((ebp + 0xCu), 0);
    /* 1255D8: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 1255DD: movss dword ptr [ebp + 0xc], xmm2 */
    U32((ebp + 0xCu), 0) = xm2.u[0];
    /* 1255E2: jmp 0x1255e9 */
    goto L_1255E9;
L_1255E4: ;
    /* 1255E4: movss xmm2, dword ptr [ebp + 0xc] */
    xm2.u[0] = U32((ebp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_1255E9: ;
    /* 1255E9: comiss xmm4, dword ptr [eax + 0x14] */
    lf_comiss(&fl, xm4.f[0], F32((eax + 0x14u), 0));
    /* 1255ED: jbe 0x125635 */
    if (CC_BE(fl)) goto L_125635;
    /* 1255EF: movss xmm1, dword ptr [esi + 0x1d4] */
    xm1.u[0] = U32((esi + 0x1D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1255F7: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1255FD: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 125601: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 125605: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 125609: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 12560D: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 125610: movss xmm3, dword ptr [0x3a59c0] */
    xm3.u[0] = U32(0x003A59C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 125618: movss dword ptr [esp + 0xc], xmm3 */
    U32((esp + 0xCu), 0) = xm3.u[0];
    /* 12561E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 125622: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 125626: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 12562A: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 12562D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 125630: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
L_125635: ;
    /* 125635: test cl, 0xe0 */
    (void)lf_logic(&fl, LO8(ecx) & 0xE0u, 0xFFu, 0x80u);
    /* 125638: movss xmm0, dword ptr [0x41a8d4] */
    xm0.u[0] = U32(0x0041A8D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125640: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 125643: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 125649: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12564C: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 125650: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125654: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 125658: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12565B: movss xmm1, dword ptr [esi + 0x1f0] */
    xm1.u[0] = U32((esi + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125663: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 125669: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 12566D: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125671: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 125675: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 125678: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 12567C: movss dword ptr [esp + 0xc], xmm2 */
    U32((esp + 0xCu), 0) = xm2.u[0];
    /* 125682: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125686: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 12568A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 12568D: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125695: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 12569A: jne 0x1256bf */
    if (CC_NE(fl)) goto L_1256BF;
    /* 12569C: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 1256A2: mov dl, byte ptr [eax + 0x1015] */
    SET_LO8(edx, U8((eax + 0x1015u), 0));
    /* 1256A8: or dl, 6 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x6u, 0xFFu, 0x80u));
    /* 1256AB: movss dword ptr [esp + 0x20], xmm4 */
    U32((esp + 0x20u), 0) = xm4.u[0];
    /* 1256B1: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1256B7: mov byte ptr [eax + 0x1015], dl */
    U8((eax + 0x1015u), 0) = (uint8_t)(LO8(edx));
    /* 1256BD: jmp 0x1256cb */
    goto L_1256CB;
L_1256BF: ;
    /* 1256BF: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1256C5: movss dword ptr [esp + 0x24], xmm4 */
    U32((esp + 0x24u), 0) = xm4.u[0];
L_1256CB: ;
    /* 1256CB: test cl, 0x90 */
    (void)lf_logic(&fl, LO8(ecx) & 0x90u, 0xFFu, 0x80u);
    /* 1256CE: jne 0x1256fd */
    if (CC_NE(fl)) goto L_1256FD;
    /* 1256D0: movaps xmm0, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm0, (esi + 0x110u));
    /* 1256D7: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1256DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1256DC: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1256E0: mov eax, esi */
    eax = esi;
    /* 1256E2: movaps xmmword ptr [esp + 0x44], xmm0 */
    lf_store_ps((esp + 0x44u), &xm0);
    /* 1256E7: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 1256EC: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 1256F1: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1256F4: movaps xmmword ptr [esi + 0x110], xmm0 */
    lf_store_ps((esi + 0x110u), &xm0);
    /* 1256FB: jmp 0x12570e */
    goto L_12570E;
L_1256FD: ;
    /* 1256FD: movaps xmm1, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm1, (esi + 0x110u));
    /* 125704: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 125707: movaps xmmword ptr [esi + 0x110], xmm1 */
    lf_store_ps((esi + 0x110u), &xm1);
L_12570E: ;
    /* 12570E: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 125714: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12571A: add eax, 0xff0 */
    eax = lf_add(&fl, eax, 0xFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 12571F: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 125723: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125729: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 12572E: movss dword ptr [eax + 8], xmm4 */
    U32((eax + 0x8u), 0) = xm4.u[0];
    /* 125733: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 125739: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125741: movss dword ptr [edx + 0xffc], xmm0 */
    U32((edx + 0xFFCu), 0) = xm0.u[0];
    /* 125749: cmp byte ptr [esi + 0x215], 1 */
    (void)lf_sub(&fl, U8((esi + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 125750: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 125753: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125754: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 125757: push 0x40f640 */
    esp -= 4;
    U32(esp, 0) = 0x40F640u;
    /* 12575C: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 125760: mov byte ptr [esi + 0x20e], 0 */
    U8((esi + 0x20Eu), 0) = (uint8_t)(0x0u);
    /* 125767: call 0x1517d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001517D0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 12576C: mov esp, ebp */
    esp = ebp;
    /* 12576E: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12576F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00125500_nat(uint32_t esi, uint32_t f, float a, uint32_t p);
void fn_00125500(uint32_t esi, uint32_t f, float a, uint32_t p) { if (xk_elev_cal(0x00125500U)) { fn_00125500_elev((uint32_t)esi, (uint32_t)f, (uint32_t)a, (uint32_t)p); return; } fn_00125500_nat(esi, f, a, p); }
