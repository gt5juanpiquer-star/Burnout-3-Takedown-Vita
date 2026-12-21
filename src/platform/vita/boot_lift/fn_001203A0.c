/* 0x001203A0 — elevado automáticamente de 762 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 14 | FUN_0011FFA0 | skid/smoke classifier: writes wheel+0x78 state + v+0x1529, spawns effects (FUN_001202A0) | [C] STUBBED: same ablation, 0.0 delta | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00013D20(void);
extern void fn_00106A70(void);
extern void fn_001206A0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001203A0(uint32_t esi)
{
    XB_COV(3110);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1203A0: ;
    /* 1203A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1203A1: mov ebp, esp */
    ebp = esp;
    /* 1203A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1203A6: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1203A9: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 1203AF: mov edx, dword ptr [eax + 0x179c] */
    edx = U32((eax + 0x179Cu), 0);
    /* 1203B5: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1203BD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1203BF: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1203C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1203C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1203C3: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1203C9: je 0x120632 */
    if (CC_E(fl)) goto L_120632;
    /* 1203CF: movss xmm1, dword ptr [esi + 0x13ac] */
    xm1.u[0] = U32((esi + 0x13ACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1203D7: mulss xmm1, dword ptr [0x3b1fc4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1FC4u, 0);
    /* 1203DF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1203E2: ja 0x1203f1 */
    if (CC_A(fl)) goto L_1203F1;
    /* 1203E4: cmp dword ptr [esi + 0x14c8], -1 */
    (void)lf_sub(&fl, U32((esi + 0x14C8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1203EB: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1203EF: jne 0x1203f9 */
    if (CC_NE(fl)) goto L_1203F9;
L_1203F1: ;
    /* 1203F1: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
L_1203F9: ;
    /* 1203F9: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 1203FF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 120401: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 120403: jle 0x120694 */
    if (CC_LE(fl)) goto L_120694;
    /* 120409: lea edi, [esi + 0x898] */
    edi = (esi + 0x898u);
    /* 12040F: nop  */
L_120410: ;
    /* 120410: mov cl, byte ptr [edi + 0x3b] */
    SET_LO8(ecx, U8((edi + 0x3Bu), 0));
    /* 120413: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 120415: lea eax, [edi - 0x68] */
    eax = (edi + 0xFFFFFF98u);
    /* 120418: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 12041E: je 0x120616 */
    if (CC_E(fl)) goto L_120616;
    /* 120424: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 120425: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 120429: mov ecx, esi */
    ecx = esi;
    /* 12042B: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 120430: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 120433: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 120437: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 120439: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 12043E: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 120441: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 120444: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 120448: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 12044C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 12044F: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 120453: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 120457: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 12045C: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 120460: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 120466: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 12046B: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 12046F: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 120473: je 0x1204b3 */
    if (CC_E(fl)) goto L_1204B3;
    /* 120475: movss xmm0, dword ptr [edi - 0x28] */
    xm0.u[0] = U32((edi + 0xFFFFFFD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12047A: mulss xmm0, dword ptr [edi - 0x1c] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0xFFFFFFE4u), 0);
    /* 12047F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 120485: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 120489: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12048B: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12048F: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120495: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 12049B: comiss xmm0, dword ptr [0x3b1a48] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A48u, 0));
    /* 1204A2: jbe 0x120604 */
    if (CC_BE(fl)) goto L_120604;
    /* 1204A8: mov dword ptr [edi], 2 */
    U32((edi), 0) = (uint32_t)(0x2u);
    /* 1204AE: jmp 0x120604 */
    goto L_120604;
L_1204B3: ;
    /* 1204B3: mov edx, dword ptr [esi + 0x13f4] */
    edx = U32((esi + 0x13F4u), 0);
    /* 1204B9: mov al, byte ptr [edx + 0x19ab] */
    SET_LO8(eax, U8((edx + 0x19ABu), 0));
    /* 1204BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1204C1: je 0x1204ce */
    if (CC_E(fl)) goto L_1204CE;
    /* 1204C3: mov dword ptr [edi], 6 */
    U32((edi), 0) = (uint32_t)(0x6u);
    /* 1204C9: jmp 0x120604 */
    goto L_120604;
L_1204CE: ;
    /* 1204CE: mov eax, dword ptr [esi + 0x1524] */
    eax = U32((esi + 0x1524u), 0);
    /* 1204D4: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1204D7: je 0x1204e2 */
    if (CC_E(fl)) goto L_1204E2;
    /* 1204D9: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1204DC: jne 0x120569 */
    if (CC_NE(fl)) goto L_120569;
L_1204E2: ;
    /* 1204E2: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1204EA: mov dword ptr [edi], 4 */
    U32((edi), 0) = (uint32_t)(0x4u);
    /* 1204F0: movss xmm1, dword ptr [esi + 0x1420] */
    xm1.u[0] = U32((esi + 0x1420u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1204F8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1204FB: jbe 0x120508 */
    if (CC_BE(fl)) goto L_120508;
    /* 1204FD: mov dword ptr [edi], 3 */
    U32((edi), 0) = (uint32_t)(0x3u);
    /* 120503: jmp 0x120604 */
    goto L_120604;
L_120508: ;
    /* 120508: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 12050B: jge 0x12054d */
    if (CC_GE(fl)) goto L_12054D;
    /* 12050D: mov eax, dword ptr [esi + 0x1524] */
    eax = U32((esi + 0x1524u), 0);
    /* 120513: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 120516: jne 0x120524 */
    if (CC_NE(fl)) goto L_120524;
    /* 120518: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 12051B: comiss xmm0, dword ptr [esi + 0x1424] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x1424u), 0));
    /* 120522: ja 0x120542 */
    if (CC_A(fl)) goto L_120542;
L_120524: ;
    /* 120524: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 120527: jne 0x120604 */
    if (CC_NE(fl)) goto L_120604;
    /* 12052D: movss xmm0, dword ptr [esi + 0x1424] */
    xm0.u[0] = U32((esi + 0x1424u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120535: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 12053C: jbe 0x120604 */
    if (CC_BE(fl)) goto L_120604;
L_120542: ;
    /* 120542: mov dword ptr [edi], 3 */
    U32((edi), 0) = (uint32_t)(0x3u);
    /* 120548: jmp 0x120604 */
    goto L_120604;
L_12054D: ;
    /* 12054D: movss xmm1, dword ptr [esi + 0x141c] */
    xm1.u[0] = U32((esi + 0x141Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120555: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 120558: jbe 0x120604 */
    if (CC_BE(fl)) goto L_120604;
    /* 12055E: mov dword ptr [edi], 3 */
    U32((edi), 0) = (uint32_t)(0x3u);
    /* 120564: jmp 0x120604 */
    goto L_120604;
L_120569: ;
    /* 120569: movss xmm1, dword ptr [esi + 0xbc] */
    xm1.u[0] = U32((esi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120571: movss xmm2, dword ptr [esi + 0x13d4] */
    xm2.u[0] = U32((esi + 0x13D4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 120579: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120581: mulss xmm1, dword ptr [0x389d0c] */
    xm1.f[0] = xm1.f[0] * F32(0x00389D0Cu, 0);
    /* 120589: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 12058D: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 120590: jbe 0x1205c5 */
    if (CC_BE(fl)) goto L_1205C5;
    /* 120592: movss xmm1, dword ptr [edi - 0x28] */
    xm1.u[0] = U32((edi + 0xFFFFFFD8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120597: mulss xmm1, dword ptr [edi - 0x1c] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0xFFFFFFE4u), 0);
    /* 12059C: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1205A2: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1205A6: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1205A8: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1205AC: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1205B2: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* 1205B8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1205BB: jbe 0x1205c5 */
    if (CC_BE(fl)) goto L_1205C5;
    /* 1205BD: mov dword ptr [edi], 3 */
    U32((edi), 0) = (uint32_t)(0x3u);
    /* 1205C3: jmp 0x120604 */
    goto L_120604;
L_1205C5: ;
    /* 1205C5: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1205CB: comiss xmm0, dword ptr [0x3b1b74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B74u, 0));
    /* 1205D2: jbe 0x120604 */
    if (CC_BE(fl)) goto L_120604;
    /* 1205D4: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1205D7: jge 0x120604 */
    if (CC_GE(fl)) goto L_120604;
    /* 1205D9: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1205DD: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1205E2: lea ecx, [esi + 0x1500] */
    ecx = (esi + 0x1500u);
    /* 1205E8: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1205EC: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 1205F1: movss xmm1, dword ptr [0x3b1b18] */
    xm1.u[0] = U32(0x003B1B18u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1205F9: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1205FC: jbe 0x120604 */
    if (CC_BE(fl)) goto L_120604;
    /* 1205FE: mov dword ptr [edi], 4 */
    U32((edi), 0) = (uint32_t)(0x4u);
L_120604: ;
    /* 120604: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 120606: mov cl, byte ptr [edi + 0x38] */
    SET_LO8(ecx, U8((edi + 0x38u), 0));
    /* 120609: mov eax, esi */
    eax = esi;
    /* 12060B: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 120611: call 0x1206a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001206A0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_120616: ;
    /* 120616: movsx eax, byte ptr [esi + 0x1169] */
    eax = SX8(U8((esi + 0x1169u), 0));
    /* 12061D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12061E: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 120624: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 120626: jl 0x120410 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_120410; }
    /* 12062C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12062D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 12062E: mov esp, ebp */
    esp = ebp;
    /* 120630: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120631: ret  */
    goto Lret;
L_120632: ;
    /* 120632: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 120638: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12063A: mov byte ptr [esi + 0x1529], 0 */
    U8((esi + 0x1529u), 0) = (uint8_t)(0x0u);
    /* 120641: jle 0x120694 */
    if (CC_LE(fl)) goto L_120694;
    /* 120643: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12064B: lea eax, [esi + 0x870] */
    eax = (esi + 0x870u);
L_120651: ;
    /* 120651: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120656: mulss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] * F32((eax), 0);
    /* 12065A: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 120660: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 120664: fabs  */
    fp[0] = fabs(fp[0]);
    /* 120666: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12066A: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 120670: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 120673: jbe 0x120683 */
    if (CC_BE(fl)) goto L_120683;
    /* 120675: mov dword ptr [eax + 0x28], 1 */
    U32((eax + 0x28u), 0) = (uint32_t)(0x1u);
    /* 12067C: mov byte ptr [esi + 0x1529], 1 */
    U8((esi + 0x1529u), 0) = (uint8_t)(0x1u);
L_120683: ;
    /* 120683: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 12068A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 12068B: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 120690: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 120692: jl 0x120651 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_120651; }
L_120694: ;
    /* 120694: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 120695: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 120696: mov esp, ebp */
    esp = ebp;
    /* 120698: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120699: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
