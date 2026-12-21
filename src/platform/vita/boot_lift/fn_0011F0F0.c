/* 0x0011F0F0 — elevado automáticamente de 2819 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — per-frame pipeline (input stage `FUN_0011ECF0` including engine, then || `tools/emulate_pipeline.py`'s real init chain, runs the real `FUN_0011ECF0`, */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00013D20(void);
extern void fn_0011ABB0(void);
extern void fn_0011ABE0(void);
extern void fn_00121960(void);
extern void fn_00197E70(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0011F0F0(uint32_t ecx)
{
    XB_COV(3104);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_11F0F0: ;
    /* 11F0F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F0F1: mov ebp, esp */
    ebp = esp;
    /* 11F0F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F0F6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F0F9: movss xmm5, dword ptr [0x3a59c0] */
    xm5.u[0] = U32(0x003A59C0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11F101: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 11F104: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F105: mov ebx, ecx */
    ebx = ecx;
    /* 11F107: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F10F: mulss xmm0, dword ptr [0x3b1fd4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FD4u, 0);
    /* 11F117: mov al, byte ptr [ebx + 0x215] */
    SET_LO8(eax, U8((ebx + 0x215u), 0));
    /* 11F11D: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 11F11F: movss xmm3, dword ptr [ebx + 0xbc] */
    xm3.u[0] = U32((ebx + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11F127: movss xmm1, dword ptr [ebx + 0x13e0] */
    xm1.u[0] = U32((ebx + 0x13E0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F12F: movss xmm2, dword ptr [ebx + 0x13e8] */
    xm2.u[0] = U32((ebx + 0x13E8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F137: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F138: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11F13E: movss xmm0, dword ptr [ebx + 0x13e4] */
    xm0.u[0] = U32((ebx + 0x13E4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F146: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F147: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 11F14F: mov byte ptr [esp + 0xd], 0 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x0u);
    /* 11F154: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
    /* 11F159: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 11F15E: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 11F164: mov esi, 1 */
    esi = 0x1u;
    /* 11F169: je 0x11f305 */
    if (CC_E(fl)) goto L_11F305;
    /* 11F16F: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 11F175: mov eax, dword ptr [ecx + 0x1198] */
    eax = U32((ecx + 0x1198u), 0);
    /* 11F17B: comiss xmm4, dword ptr [eax + 0x1598] */
    lf_comiss(&fl, xm4.f[0], F32((eax + 0x1598u), 0));
    /* 11F182: ja 0x11f19d */
    if (CC_A(fl)) goto L_11F19D;
    /* 11F184: movss xmm3, dword ptr [eax + 0x1598] */
    xm3.u[0] = U32((eax + 0x1598u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11F18C: movss xmm6, dword ptr [eax + 0x10dc] */
    xm6.u[0] = U32((eax + 0x10DCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11F194: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 11F198: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* 11F19B: jbe 0x11f1f2 */
    if (CC_BE(fl)) goto L_11F1F2;
L_11F19D: ;
    /* 11F19D: mov edx, dword ptr [ecx + 0x1198] */
    edx = U32((ecx + 0x1198u), 0);
    /* 11F1A3: comiss xmm4, dword ptr [edx + 0x1690] */
    lf_comiss(&fl, xm4.f[0], F32((edx + 0x1690u), 0));
    /* 11F1AA: movss xmm3, dword ptr [0x3b1aac] */
    xm3.u[0] = U32(0x003B1AACu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11F1B2: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 11F1B6: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 11F1BA: jbe 0x11f1c3 */
    if (CC_BE(fl)) goto L_11F1C3;
    /* 11F1BC: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
    /* 11F1C1: jmp 0x11f1f7 */
    goto L_11F1F7;
L_11F1C3: ;
    /* 11F1C3: mov eax, dword ptr [ecx + 0x1198] */
    eax = U32((ecx + 0x1198u), 0);
    /* 11F1C9: movss xmm3, dword ptr [eax + 0x1690] */
    xm3.u[0] = U32((eax + 0x1690u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11F1D1: movss xmm6, dword ptr [eax + 0x10dc] */
    xm6.u[0] = U32((eax + 0x10DCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11F1D9: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 11F1DD: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* 11F1E0: jbe 0x11f1e9 */
    if (CC_BE(fl)) goto L_11F1E9;
    /* 11F1E2: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
    /* 11F1E7: jmp 0x11f1f7 */
    goto L_11F1F7;
L_11F1E9: ;
    /* 11F1E9: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 11F1EE: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
L_11F1F2: ;
    /* 11F1F2: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
L_11F1F7: ;
    /* 11F1F7: mov dl, byte ptr [ebx + 0x212] */
    SET_LO8(edx, U8((ebx + 0x212u), 0));
    /* 11F1FD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11F1FF: jne 0x11f267 */
    if (CC_NE(fl)) goto L_11F267;
    /* 11F201: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 11F205: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F207: mov eax, dword ptr [ecx + 0x1198] */
    eax = U32((ecx + 0x1198u), 0);
    /* 11F20D: jne 0x11f22e */
    if (CC_NE(fl)) goto L_11F22E;
    /* 11F20F: comiss xmm4, dword ptr [eax + 0x1598] */
    lf_comiss(&fl, xm4.f[0], F32((eax + 0x1598u), 0));
    /* 11F216: jbe 0x11f21e */
    if (CC_BE(fl)) goto L_11F21E;
    /* 11F218: mov byte ptr [esp + 0xd], dl */
    P_U8((esp + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* 11F21C: jmp 0x11f267 */
    goto L_11F267;
L_11F21E: ;
    /* 11F21E: mov eax, dword ptr [ecx + 0x1198] */
    eax = U32((ecx + 0x1198u), 0);
    /* 11F224: movss xmm3, dword ptr [eax + 0x1598] */
    xm3.u[0] = U32((eax + 0x1598u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11F22C: jmp 0x11f24c */
    goto L_11F24C;
L_11F22E: ;
    /* 11F22E: comiss xmm4, dword ptr [eax + 0x1690] */
    lf_comiss(&fl, xm4.f[0], F32((eax + 0x1690u), 0));
    /* 11F235: jbe 0x11f23e */
    if (CC_BE(fl)) goto L_11F23E;
    /* 11F237: mov byte ptr [esp + 0xd], 0 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x0u);
    /* 11F23C: jmp 0x11f267 */
    goto L_11F267;
L_11F23E: ;
    /* 11F23E: mov eax, dword ptr [ecx + 0x1198] */
    eax = U32((ecx + 0x1198u), 0);
    /* 11F244: movss xmm3, dword ptr [eax + 0x1690] */
    xm3.u[0] = U32((eax + 0x1690u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_11F24C: ;
    /* 11F24C: movss xmm6, dword ptr [eax + 0x10dc] */
    xm6.u[0] = U32((eax + 0x10DCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11F254: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 11F258: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* 11F25B: mov byte ptr [esp + 0xd], 0 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x0u);
    /* 11F260: ja 0x11f267 */
    if (CC_A(fl)) goto L_11F267;
    /* 11F262: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
L_11F267: ;
    /* 11F267: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* 11F26B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F26D: je 0x11f305 */
    if (CC_E(fl)) goto L_11F305;
    /* 11F273: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11F275: jne 0x11f305 */
    if (CC_NE(fl)) goto L_11F305;
    /* 11F27B: mov al, byte ptr [esp + 0xd] */
    SET_LO8(eax, P_U8((esp + 0xDu), 0));
    /* 11F27F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F281: je 0x11f291 */
    if (CC_E(fl)) goto L_11F291;
    /* 11F283: mov ecx, dword ptr [ebx + 0x13e8] */
    ecx = U32((ebx + 0x13E8u), 0);
    /* 11F289: mov dword ptr [ebx + 0x137c], ecx */
    U32((ebx + 0x137Cu), 0) = (uint32_t)(ecx);
    /* 11F28F: jmp 0x11f2f1 */
    goto L_11F2F1;
L_11F291: ;
    /* 11F291: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 11F295: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F297: movss xmm6, dword ptr [ecx + 0x10dc] */
    xm6.u[0] = U32((ecx + 0x10DCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11F29F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11F2A3: jne 0x11f2af */
    if (CC_NE(fl)) goto L_11F2AF;
    /* 11F2A5: movss xmm3, dword ptr [ecx + 0x1598] */
    xm3.u[0] = U32((ecx + 0x1598u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11F2AD: jmp 0x11f2b7 */
    goto L_11F2B7;
L_11F2AF: ;
    /* 11F2AF: movss xmm3, dword ptr [ecx + 0x1690] */
    xm3.u[0] = U32((ecx + 0x1690u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_11F2B7: ;
    /* 11F2B7: mov eax, dword ptr [ebx + 0x13f8] */
    eax = U32((ebx + 0x13F8u), 0);
    /* 11F2BD: subss xmm2, dword ptr [eax + 0x14c] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x14Cu), 0);
    /* 11F2C5: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 11F2C9: subss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] - xm3.f[0];
    /* 11F2CD: divss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] / xm0.f[0];
    /* 11F2D1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F2D9: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* 11F2DD: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11F2E1: addss xmm2, dword ptr [eax + 0x14c] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x14Cu), 0);
    /* 11F2E9: movss dword ptr [ebx + 0x137c], xmm2 */
    U32((ebx + 0x137Cu), 0) = xm2.u[0];
L_11F2F1: ;
    /* 11F2F1: mov edx, dword ptr [ebx + 0x13ec] */
    edx = U32((ebx + 0x13ECu), 0);
    /* 11F2F7: mov eax, dword ptr [ebx + 0x13f0] */
    eax = U32((ebx + 0x13F0u), 0);
    /* 11F2FD: mov dword ptr [ebx + 0x1384], edx */
    U32((ebx + 0x1384u), 0) = (uint32_t)(edx);
    /* 11F303: jmp 0x11f329 */
    goto L_11F329;
L_11F305: ;
    /* 11F305: mov eax, dword ptr [ebx + 0x13f8] */
    eax = U32((ebx + 0x13F8u), 0);
    /* 11F30B: mov ecx, dword ptr [eax + 0x14c] */
    ecx = U32((eax + 0x14Cu), 0);
    /* 11F311: mov dword ptr [ebx + 0x137c], ecx */
    U32((ebx + 0x137Cu), 0) = (uint32_t)(ecx);
    /* 11F317: mov edx, dword ptr [eax + 0x154] */
    edx = U32((eax + 0x154u), 0);
    /* 11F31D: mov dword ptr [ebx + 0x1384], edx */
    U32((ebx + 0x1384u), 0) = (uint32_t)(edx);
    /* 11F323: mov eax, dword ptr [eax + 0x190] */
    eax = U32((eax + 0x190u), 0);
L_11F329: ;
    /* 11F329: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 11F32F: mov dword ptr [ebx + 0x13c0], eax */
    U32((ebx + 0x13C0u), 0) = (uint32_t)(eax);
    /* 11F335: cmp dword ptr [ecx + 0x179c], esi */
    (void)lf_sub(&fl, U32((ecx + 0x179Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11F33B: jne 0x11f504 */
    if (CC_NE(fl)) goto L_11F504;
    /* 11F341: mov al, byte ptr [ebx + 0x1446] */
    SET_LO8(eax, U8((ebx + 0x1446u), 0));
    /* 11F347: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F349: je 0x11f394 */
    if (CC_E(fl)) goto L_11F394;
    /* 11F34B: cmp byte ptr [ebx + 0x215], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x3u, 0xFFu, 0x80u);
    /* 11F352: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F35A: movss dword ptr [ebx + 0x1404], xmm4 */
    U32((ebx + 0x1404u), 0) = xm4.u[0];
    /* 11F362: movss dword ptr [ebx + 0x1400], xmm0 */
    U32((ebx + 0x1400u), 0) = xm0.u[0];
    /* 11F36A: movss dword ptr [ebx + 0x1414], xmm0 */
    U32((ebx + 0x1414u), 0) = xm0.u[0];
    /* 11F372: je 0x11f394 */
    if (CC_E(fl)) goto L_11F394;
    /* 11F374: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F37C: subss xmm0, dword ptr [ecx + 0x1350] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x1350u), 0);
    /* 11F384: comiss xmm0, dword ptr [0x3b1a58] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A58u, 0));
    /* 11F38B: jbe 0x11f394 */
    if (CC_BE(fl)) goto L_11F394;
    /* 11F38D: mov byte ptr [ebx + 0x1446], 0 */
    U8((ebx + 0x1446u), 0) = (uint8_t)(0x0u);
L_11F394: ;
    /* 11F394: mov edi, dword ptr [ebx + 0x14c8] */
    edi = U32((ebx + 0x14C8u), 0);
    /* 11F39A: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11F39C: jg 0x11f484 */
    if (CC_G(fl)) goto L_11F484;
    /* 11F3A2: mov eax, dword ptr [ebx + 0x14a4] */
    eax = U32((ebx + 0x14A4u), 0);
    /* 11F3A8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11F3AA: jne 0x11f484 */
    if (CC_NE(fl)) goto L_11F484;
    /* 11F3B0: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11F3B6: movaps xmm0, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm0, (ebx + 0xB0u));
    /* 11F3BD: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F3C0: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 11F3C4: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11F3C9: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 11F3CE: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 11F3D1: je 0x11f417 */
    if (CC_E(fl)) goto L_11F417;
    /* 11F3D3: movss xmm1, dword ptr [ebx + 0x1404] */
    xm1.u[0] = U32((ebx + 0x1404u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F3DB: comiss xmm1, dword ptr [ebx + 0x1400] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x1400u), 0));
    /* 11F3E2: jbe 0x11f417 */
    if (CC_BE(fl)) goto L_11F417;
    /* 11F3E4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11F3E7: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F3EF: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11F3F2: jbe 0x11f41f */
    if (CC_BE(fl)) goto L_11F41F;
    /* 11F3F4: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F3FC: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 11F3FF: jbe 0x11f41f */
    if (CC_BE(fl)) goto L_11F41F;
    /* 11F401: mov al, byte ptr [ebx + 0x1446] */
    SET_LO8(eax, U8((ebx + 0x1446u), 0));
    /* 11F407: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F409: jne 0x11f41f */
    if (CC_NE(fl)) goto L_11F41F;
    /* 11F40B: mov dword ptr [ebx + 0x14c8], 0xffffffff */
    U32((ebx + 0x14C8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 11F415: jmp 0x11f448 */
    goto L_11F448;
L_11F417: ;
    /* 11F417: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_11F41F: ;
    /* 11F41F: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11F421: je 0x11f460 */
    if (CC_E(fl)) goto L_11F460;
    /* 11F423: movss xmm2, dword ptr [ebx + 0x1400] */
    xm2.u[0] = U32((ebx + 0x1400u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F42B: comiss xmm2, dword ptr [ebx + 0x1404] */
    lf_comiss(&fl, xm2.f[0], F32((ebx + 0x1404u), 0));
    /* 11F432: jbe 0x11f460 */
    if (CC_BE(fl)) goto L_11F460;
    /* 11F434: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11F437: jbe 0x11f460 */
    if (CC_BE(fl)) goto L_11F460;
    /* 11F439: comiss xmm0, dword ptr [0x3b1fd0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1FD0u, 0));
    /* 11F440: jbe 0x11f460 */
    if (CC_BE(fl)) goto L_11F460;
    /* 11F442: mov dword ptr [ebx + 0x14c8], esi */
    U32((ebx + 0x14C8u), 0) = (uint32_t)(esi);
L_11F448: ;
    /* 11F448: movss xmm0, dword ptr [0x39b670] */
    xm0.u[0] = U32(0x0039B670u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F450: mov dword ptr [ebx + 0x14a4], esi */
    U32((ebx + 0x14A4u), 0) = (uint32_t)(esi);
    /* 11F456: movss dword ptr [ebx + 0x14a0], xmm0 */
    U32((ebx + 0x14A0u), 0) = xm0.u[0];
    /* 11F45E: jmp 0x11f481 */
    goto L_11F481;
L_11F460: ;
    /* 11F460: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11F462: jne 0x11f481 */
    if (CC_NE(fl)) goto L_11F481;
    /* 11F464: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F46C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 11F46F: jbe 0x11f481 */
    if (CC_BE(fl)) goto L_11F481;
    /* 11F471: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F479: movss dword ptr [ebx + 0x1404], xmm0 */
    U32((ebx + 0x1404u), 0) = xm0.u[0];
L_11F481: ;
    /* 11F481: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
L_11F484: ;
    /* 11F484: mov eax, dword ptr [ebx + 0x14b8] */
    eax = U32((ebx + 0x14B8u), 0);
    /* 11F48A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11F48C: je 0x11f644 */
    if (CC_E(fl)) goto L_11F644;
    /* 11F492: test byte ptr [ebx + 0x13fc], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x13FCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 11F499: je 0x11f4bb */
    if (CC_E(fl)) goto L_11F4BB;
    /* 11F49B: mov eax, dword ptr [ebx + 0x14c0] */
    eax = U32((ebx + 0x14C0u), 0);
    /* 11F4A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11F4A3: jne 0x11f4c5 */
    if (CC_NE(fl)) goto L_11F4C5;
    /* 11F4A5: lea eax, [ebx + 0x1448] */
    eax = (ebx + 0x1448u);
    /* 11F4AB: call 0x11abb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011ABB0)(eax);
    /* 11F4B0: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 11F4B3: mov dword ptr [ebx + 0x14c0], esi */
    U32((ebx + 0x14C0u), 0) = (uint32_t)(esi);
    /* 11F4B9: jmp 0x11f4c5 */
    goto L_11F4C5;
L_11F4BB: ;
    /* 11F4BB: mov dword ptr [ebx + 0x14c0], 0 */
    U32((ebx + 0x14C0u), 0) = (uint32_t)(0x0u);
L_11F4C5: ;
    /* 11F4C5: test byte ptr [ebx + 0x13fc], 2 */
    (void)lf_logic(&fl, U8((ebx + 0x13FCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 11F4CC: je 0x11f4f5 */
    if (CC_E(fl)) goto L_11F4F5;
    /* 11F4CE: mov eax, dword ptr [ebx + 0x14c4] */
    eax = U32((ebx + 0x14C4u), 0);
    /* 11F4D4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11F4D6: jne 0x11f644 */
    if (CC_NE(fl)) goto L_11F644;
    /* 11F4DC: lea eax, [ebx + 0x1448] */
    eax = (ebx + 0x1448u);
    /* 11F4E2: call 0x11abe0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0011ABE0)(eax);      /* EAXT: fn_0011ABE0 no escribe EAX en x86 (17-nov) */
    /* 11F4E7: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 11F4EA: mov dword ptr [ebx + 0x14c4], esi */
    U32((ebx + 0x14C4u), 0) = (uint32_t)(esi);
    /* 11F4F0: jmp 0x11f644 */
    goto L_11F644;
L_11F4F5: ;
    /* 11F4F5: mov dword ptr [ebx + 0x14c4], 0 */
    U32((ebx + 0x14C4u), 0) = (uint32_t)(0x0u);
    /* 11F4FF: jmp 0x11f644 */
    goto L_11F644;
L_11F504: ;
    /* 11F504: cmp byte ptr [ebx + 0x215], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x3u, 0xFFu, 0x80u);
    /* 11F50B: je 0x11f644 */
    if (CC_E(fl)) goto L_11F644;
    /* 11F511: movss xmm2, dword ptr [ebx + 0x1404] */
    xm2.u[0] = U32((ebx + 0x1404u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F519: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F521: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11F524: movss xmm0, dword ptr [ecx + 0x1350] */
    xm0.u[0] = U32((ecx + 0x1350u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F52C: subss xmm0, dword ptr [0x60edd0] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDD0u, 0);
    /* 11F534: jbe 0x11f53d */
    if (CC_BE(fl)) goto L_11F53D;
    /* 11F536: mov byte ptr [ebx + 0x1528], 1 */
    U8((ebx + 0x1528u), 0) = (uint8_t)(0x1u);
L_11F53D: ;
    /* 11F53D: mov al, byte ptr [ebx + 0x1528] */
    SET_LO8(eax, U8((ebx + 0x1528u), 0));
    /* 11F543: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F545: je 0x11f568 */
    if (CC_E(fl)) goto L_11F568;
    /* 11F547: comiss xmm1, dword ptr [ebx + 0x1400] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x1400u), 0));
    /* 11F54E: jbe 0x11f568 */
    if (CC_BE(fl)) goto L_11F568;
    /* 11F550: movss xmm2, dword ptr [ebx + 0x141c] */
    xm2.u[0] = U32((ebx + 0x141Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F558: comiss xmm2, dword ptr [ebx + 0x1400] */
    lf_comiss(&fl, xm2.f[0], F32((ebx + 0x1400u), 0));
    /* 11F55F: jbe 0x11f568 */
    if (CC_BE(fl)) goto L_11F568;
    /* 11F561: mov byte ptr [ebx + 0x1528], 0 */
    U8((ebx + 0x1528u), 0) = (uint8_t)(0x0u);
L_11F568: ;
    /* 11F568: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F570: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 11F573: jb 0x11f59e */
    if (CC_B(fl)) goto L_11F59E;
    /* 11F575: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 11F578: jb 0x11f59e */
    if (CC_B(fl)) goto L_11F59E;
    /* 11F57A: mov al, byte ptr [ebx + 0x1528] */
    SET_LO8(eax, U8((ebx + 0x1528u), 0));
    /* 11F580: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F582: je 0x11f597 */
    if (CC_E(fl)) goto L_11F597;
    /* 11F584: mov al, byte ptr [ebx + 0x1529] */
    SET_LO8(eax, U8((ebx + 0x1529u), 0));
    /* 11F58A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F58C: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 11F58F: mov byte ptr [ebx + 0x152a], dl */
    U8((ebx + 0x152Au), 0) = (uint8_t)(LO8(edx));
    /* 11F595: jmp 0x11f59e */
    goto L_11F59E;
L_11F597: ;
    /* 11F597: mov byte ptr [ebx + 0x152a], 0 */
    U8((ebx + 0x152Au), 0) = (uint8_t)(0x0u);
L_11F59E: ;
    /* 11F59E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11F5A1: jbe 0x11f60b */
    if (CC_BE(fl)) goto L_11F60B;
    /* 11F5A3: mov al, byte ptr [ebx + 0x152a] */
    SET_LO8(eax, U8((ebx + 0x152Au), 0));
    /* 11F5A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F5AB: je 0x11f60b */
    if (CC_E(fl)) goto L_11F60B;
    /* 11F5AD: mov dl, byte ptr [ebx + 0x152b] */
    SET_LO8(edx, U8((ebx + 0x152Bu), 0));
    /* 11F5B3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11F5B5: jne 0x11f5d1 */
    if (CC_NE(fl)) goto L_11F5D1;
    /* 11F5B7: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F5BF: comiss xmm0, dword ptr [ebx + 0x1400] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1400u), 0));
    /* 11F5C6: jbe 0x11f60b */
    if (CC_BE(fl)) goto L_11F60B;
    /* 11F5C8: mov byte ptr [ebx + 0x152b], 1 */
    U8((ebx + 0x152Bu), 0) = (uint8_t)(0x1u);
    /* 11F5CF: jmp 0x11f60b */
    goto L_11F60B;
L_11F5D1: ;
    /* 11F5D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F5D3: je 0x11f60b */
    if (CC_E(fl)) goto L_11F60B;
    /* 11F5D5: mov al, byte ptr [ebx + 0x152b] */
    SET_LO8(eax, U8((ebx + 0x152Bu), 0));
    /* 11F5DB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F5DD: je 0x11f60b */
    if (CC_E(fl)) goto L_11F60B;
    /* 11F5DF: movss xmm0, dword ptr [ebx + 0x1400] */
    xm0.u[0] = U32((ebx + 0x1400u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F5E7: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 11F5EA: jbe 0x11f60b */
    if (CC_BE(fl)) goto L_11F60B;
    /* 11F5EC: mov al, byte ptr [ebx + 0x1446] */
    SET_LO8(eax, U8((ebx + 0x1446u), 0));
    /* 11F5F2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F5F4: jne 0x11f604 */
    if (CC_NE(fl)) goto L_11F604;
    /* 11F5F6: lea edi, [ecx + 0x10d0] */
    edi = (ecx + 0x10D0u);
    /* 11F5FC: call 0x197e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00197E70)(edi);
    /* 11F601: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
L_11F604: ;
    /* 11F604: mov byte ptr [ebx + 0x1446], 1 */
    U8((ebx + 0x1446u), 0) = (uint8_t)(0x1u);
L_11F60B: ;
    /* 11F60B: mov cl, byte ptr [ebx + 0x1528] */
    SET_LO8(ecx, U8((ebx + 0x1528u), 0));
    /* 11F611: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11F613: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11F615: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 11F618: mov dword ptr [ebx + 0x14a8], esi */
    U32((ebx + 0x14A8u), 0) = (uint32_t)(esi);
    /* 11F61E: mov dword ptr [ebx + 0x14c8], eax */
    U32((ebx + 0x14C8u), 0) = (uint32_t)(eax);
    /* 11F624: movss dword ptr [ebx + 0xb0], xmm4 */
    U32((ebx + 0xB0u), 0) = xm4.u[0];
    /* 11F62C: movss dword ptr [ebx + 0xb4], xmm4 */
    U32((ebx + 0xB4u), 0) = xm4.u[0];
    /* 11F634: movss dword ptr [ebx + 0xb8], xmm4 */
    U32((ebx + 0xB8u), 0) = xm4.u[0];
    /* 11F63C: movss dword ptr [ebx + 0xbc], xmm4 */
    U32((ebx + 0xBCu), 0) = xm4.u[0];
L_11F644: ;
    /* 11F644: mov eax, dword ptr [ebx + 0x14c8] */
    eax = U32((ebx + 0x14C8u), 0);
    /* 11F64A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11F64C: jge 0x11f66a */
    if (CC_GE(fl)) goto L_11F66A;
    /* 11F64E: mov ecx, dword ptr [ebx + 0x1400] */
    ecx = U32((ebx + 0x1400u), 0);
    /* 11F654: movss xmm0, dword ptr [ebx + 0x1404] */
    xm0.u[0] = U32((ebx + 0x1404u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F65C: mov dword ptr [ebx + 0x1404], ecx */
    U32((ebx + 0x1404u), 0) = (uint32_t)(ecx);
    /* 11F662: movss dword ptr [ebx + 0x1400], xmm0 */
    U32((ebx + 0x1400u), 0) = xm0.u[0];
L_11F66A: ;
    /* 11F66A: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F670: subss xmm1, dword ptr [ebx + 0x1380] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x1380u), 0);
    /* 11F678: mulss xmm1, dword ptr [0x392964] */
    xm1.f[0] = xm1.f[0] * F32(0x00392964u, 0);
    /* 11F680: movss xmm0, dword ptr [ebx + 0x1384] */
    xm0.u[0] = U32((ebx + 0x1384u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F688: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11F68C: movss xmm1, dword ptr [ebx + 0x1378] */
    xm1.u[0] = U32((ebx + 0x1378u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F694: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11F697: jbe 0x11f69c */
    if (CC_BE(fl)) goto L_11F69C;
    /* 11F699: movaps xmm0, xmm1 */
    xm0 = xm1;
L_11F69C: ;
    /* 11F69C: comiss xmm0, dword ptr [ebx + 0x137c] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x137Cu), 0));
    /* 11F6A3: jbe 0x11f6ad */
    if (CC_BE(fl)) goto L_11F6AD;
    /* 11F6A5: movss xmm0, dword ptr [ebx + 0x137c] */
    xm0.u[0] = U32((ebx + 0x137Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11F6AD: ;
    /* 11F6AD: movss xmm1, dword ptr [ebx + 0x1408] */
    xm1.u[0] = U32((ebx + 0x1408u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F6B5: comiss xmm1, dword ptr [ebx + 0x1424] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x1424u), 0));
    /* 11F6BC: subss xmm1, dword ptr [ebx + 0x1424] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x1424u), 0);
    /* 11F6C4: jbe 0x11f6e1 */
    if (CC_BE(fl)) goto L_11F6E1;
    /* 11F6C6: comiss xmm1, dword ptr [ebx + 0x1388] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x1388u), 0));
    /* 11F6CD: jbe 0x11f709 */
    if (CC_BE(fl)) goto L_11F709;
    /* 11F6CF: movss xmm1, dword ptr [ebx + 0x1424] */
    xm1.u[0] = U32((ebx + 0x1424u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F6D7: addss xmm1, dword ptr [ebx + 0x1388] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x1388u), 0);
    /* 11F6DF: jmp 0x11f701 */
    goto L_11F701;
L_11F6E1: ;
    /* 11F6E1: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 11F6E4: subss xmm2, dword ptr [ebx + 0x1388] */
    xm2.f[0] = xm2.f[0] - F32((ebx + 0x1388u), 0);
    /* 11F6EC: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11F6EF: jbe 0x11f709 */
    if (CC_BE(fl)) goto L_11F709;
    /* 11F6F1: movss xmm1, dword ptr [ebx + 0x1424] */
    xm1.u[0] = U32((ebx + 0x1424u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F6F9: subss xmm1, dword ptr [ebx + 0x1388] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x1388u), 0);
L_11F701: ;
    /* 11F701: movss dword ptr [ebx + 0x1408], xmm1 */
    U32((ebx + 0x1408u), 0) = xm1.u[0];
L_11F709: ;
    /* 11F709: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* 11F70D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F70F: je 0x11f73b */
    if (CC_E(fl)) goto L_11F73B;
    /* 11F711: mov al, byte ptr [esp + 0xd] */
    SET_LO8(eax, P_U8((esp + 0xDu), 0));
    /* 11F715: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F717: je 0x11f73b */
    if (CC_E(fl)) goto L_11F73B;
    /* 11F719: mov al, byte ptr [ebx + 0x153c] */
    SET_LO8(eax, U8((ebx + 0x153Cu), 0));
    /* 11F71F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F721: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F729: jne 0x11f733 */
    if (CC_NE(fl)) goto L_11F733;
    /* 11F72B: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_11F733: ;
    /* 11F733: movss dword ptr [ebx + 0x1408], xmm1 */
    U32((ebx + 0x1408u), 0) = xm1.u[0];
L_11F73B: ;
    /* 11F73B: movss xmm1, dword ptr [ebx + 0x1408] */
    xm1.u[0] = U32((ebx + 0x1408u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F743: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11F747: movss xmm0, dword ptr [ebx + 0x9fc] */
    xm0.u[0] = U32((ebx + 0x9FCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F74F: comiss xmm0, dword ptr [ebx + 0xabc] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0xABCu), 0));
    /* 11F756: movss xmm0, dword ptr [ebx + 0x1400] */
    xm0.u[0] = U32((ebx + 0x1400u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F75E: subss xmm0, dword ptr [ebx + 0x1404] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1404u), 0);
    /* 11F766: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 11F76A: movss dword ptr [ebx + 0x1164], xmm4 */
    U32((ebx + 0x1164u), 0) = xm4.u[0];
    /* 11F772: lea esi, [ebx + 0x1448] */
    esi = (ebx + 0x1448u);
    /* 11F778: jbe 0x11f7a4 */
    if (CC_BE(fl)) goto L_11F7A4;
    /* 11F77A: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 11F780: mov edi, dword ptr [edx + 0x179c] */
    edi = U32((edx + 0x179Cu), 0);
    /* 11F786: mov edx, dword ptr [ebx + 0x9fc] */
    edx = U32((ebx + 0x9FCu), 0);
    /* 11F78C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11F78E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11F790: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 11F793: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11F795: mov cl, byte ptr [ebx + 0x13fc] */
    SET_LO8(ecx, U8((ebx + 0x13FCu), 0));
    /* 11F79B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F79C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F79D: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F7A0: mov edi, ecx */
    edi = ecx;
    /* 11F7A2: jmp 0x11f7cc */
    goto L_11F7CC;
L_11F7A4: ;
    /* 11F7A4: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 11F7AA: mov edx, dword ptr [eax + 0x179c] */
    edx = U32((eax + 0x179Cu), 0);
    /* 11F7B0: mov eax, dword ptr [ebx + 0xabc] */
    eax = U32((ebx + 0xABCu), 0);
    /* 11F7B6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11F7B8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11F7BA: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 11F7BD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11F7BF: mov dl, byte ptr [ebx + 0x13fc] */
    SET_LO8(edx, U8((ebx + 0x13FCu), 0));
    /* 11F7C5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F7C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F7C7: and edx, 4 */
    edx = lf_logic(&fl, edx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F7CA: mov edi, edx */
    edi = edx;
L_11F7CC: ;
    /* 11F7CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11F7CD: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 11F7D2: call 0x121960 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u)fn_00121960)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    esp += 12;
    /* 11F7D7: fstp dword ptr [ebx + 0x1520] */
    U32((ebx + 0x1520u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11F7DD: test byte ptr [ebx + 0x13fc], 4 */
    (void)lf_logic(&fl, U8((ebx + 0x13FCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 11F7E4: je 0x11f7ef */
    if (CC_E(fl)) goto L_11F7EF;
    /* 11F7E6: mov byte ptr [ebx + 0x1444], 1 */
    U8((ebx + 0x1444u), 0) = (uint8_t)(0x1u);
    /* 11F7ED: jmp 0x11f7f6 */
    goto L_11F7F6;
L_11F7EF: ;
    /* 11F7EF: mov byte ptr [ebx + 0x1444], 0 */
    U8((ebx + 0x1444u), 0) = (uint8_t)(0x0u);
L_11F7F6: ;
    /* 11F7F6: mov al, byte ptr [ebx + 0x1444] */
    SET_LO8(eax, U8((ebx + 0x1444u), 0));
    /* 11F7FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11F7FE: movss xmm0, dword ptr [0x3a5d18] */
    xm0.u[0] = U32(0x003A5D18u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F806: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 11F809: je 0x11f853 */
    if (CC_E(fl)) goto L_11F853;
    /* 11F80B: comiss xmm6, dword ptr [ebx + 0x1520] */
    lf_comiss(&fl, xm6.f[0], F32((ebx + 0x1520u), 0));
    /* 11F812: jbe 0x11f853 */
    if (CC_BE(fl)) goto L_11F853;
    /* 11F814: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 11F81A: cmp ecx, dword ptr [esi + 0x84] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x84u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11F820: jne 0x11f853 */
    if (CC_NE(fl)) goto L_11F853;
    /* 11F822: movss xmm1, dword ptr [ebx + 0x13d4] */
    xm1.u[0] = U32((ebx + 0x13D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F82A: movss xmm4, dword ptr [esp + 0x10] */
    xm4.u[0] = P_U32((esp + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11F830: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11F834: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 11F837: jbe 0x11f859 */
    if (CC_BE(fl)) goto L_11F859;
    /* 11F839: movss xmm1, dword ptr [ebx + 0x1520] */
    xm1.u[0] = U32((ebx + 0x1520u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F841: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* 11F849: movss dword ptr [ebx + 0x1520], xmm1 */
    U32((ebx + 0x1520u), 0) = xm1.u[0];
    /* 11F851: jmp 0x11f859 */
    goto L_11F859;
L_11F853: ;
    /* 11F853: movss xmm4, dword ptr [esp + 0x10] */
    xm4.u[0] = P_U32((esp + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_11F859: ;
    /* 11F859: movss xmm1, dword ptr [ebx + 0x13d4] */
    xm1.u[0] = U32((ebx + 0x13D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F861: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11F865: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 11F868: jbe 0x11f872 */
    if (CC_BE(fl)) goto L_11F872;
    /* 11F86A: movss dword ptr [ebx + 0x1520], xmm6 */
    U32((ebx + 0x1520u), 0) = xm6.u[0];
L_11F872: ;
    /* 11F872: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11F87A: movss xmm0, dword ptr [ebx + 0x13c8] */
    xm0.u[0] = U32((ebx + 0x13C8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F882: movss xmm2, dword ptr [0x3b1fcc] */
    xm2.u[0] = U32(0x003B1FCCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F88A: subss xmm2, dword ptr [ebx + 0x13c4] */
    xm2.f[0] = xm2.f[0] - F32((ebx + 0x13C4u), 0);
    /* 11F892: movss xmm5, dword ptr [0x3a6d84] */
    xm5.u[0] = U32(0x003A6D84u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11F89A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11F89E: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 11F8A2: movss xmm2, dword ptr [ebx + 0x13c4] */
    xm2.u[0] = U32((ebx + 0x13C4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F8AA: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11F8AE: mulss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x18u), 0);
    /* 11F8B4: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11F8B7: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 11F8BB: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 11F8BF: mov dword ptr [ebx + 0x14a8], 0 */
    U32((ebx + 0x14A8u), 0) = (uint32_t)(0x0u);
    /* 11F8C9: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 11F8CF: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* 11F8D5: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F8DB: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 11F8E1: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11F8E7: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 11F8ED: cmp dword ptr [edx + 0x134c], 3 */
    (void)lf_sub(&fl, U32((edx + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F8F4: movss xmm3, dword ptr [0x3a6d74] */
    xm3.u[0] = U32(0x003A6D74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11F8FC: je 0x11f92f */
    if (CC_E(fl)) goto L_11F92F;
    /* 11F8FE: movss xmm0, dword ptr [ebx + 0x1404] */
    xm0.u[0] = U32((ebx + 0x1404u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F906: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 11F90B: ja 0x11f927 */
    if (CC_A(fl)) goto L_11F927;
    /* 11F90D: movss xmm0, dword ptr [ebx + 0x1400] */
    xm0.u[0] = U32((ebx + 0x1400u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F915: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 11F918: jbe 0x11f92f */
    if (CC_BE(fl)) goto L_11F92F;
    /* 11F91A: movss xmm0, dword ptr [ebx + 0x1404] */
    xm0.u[0] = U32((ebx + 0x1404u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F922: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 11F925: jbe 0x11f92f */
    if (CC_BE(fl)) goto L_11F92F;
L_11F927: ;
    /* 11F927: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
L_11F92F: ;
    /* 11F92F: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11F935: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F938: je 0x11f94c */
    if (CC_E(fl)) goto L_11F94C;
    /* 11F93A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11F93D: je 0x11f94c */
    if (CC_E(fl)) goto L_11F94C;
    /* 11F93F: movss xmm0, dword ptr [ebx + 0x1390] */
    xm0.u[0] = U32((ebx + 0x1390u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F947: jmp 0x11fa38 */
    goto L_11FA38;
L_11F94C: ;
    /* 11F94C: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 11F952: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 11F955: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* 11F95C: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 11F95F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11F962: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 11F966: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 11F969: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11F96D: shufps xmm7, xmm2, 0x39 */
    lf_shufps(&xm7, &xm2, 0x39);
    /* 11F971: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 11F975: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 11F979: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11F97D: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F983: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11F989: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 11F98D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11F98F: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11F993: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F999: divss xmm0, dword ptr [ebx + 0x13d0] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x13D0u), 0);
    /* 11F9A1: movss xmm2, dword ptr [ebx + 0x1414] */
    xm2.u[0] = U32((ebx + 0x1414u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11F9A9: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11F9AD: movss xmm0, dword ptr [ebx + 0x1390] */
    xm0.u[0] = U32((ebx + 0x1390u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F9B5: subss xmm0, dword ptr [ebx + 0x1394] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1394u), 0);
    /* 11F9BD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11F9C1: addss xmm1, dword ptr [ebx + 0x1394] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x1394u), 0);
    /* 11F9C9: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F9D1: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 11F9D4: addss xmm1, dword ptr [ebx + 0x1404] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x1404u), 0);
    /* 11F9DC: movss dword ptr [ebx + 0x1440], xmm1 */
    U32((ebx + 0x1440u), 0) = xm1.u[0];
    /* 11F9E4: jbe 0x11f9f6 */
    if (CC_BE(fl)) goto L_11F9F6;
    /* 11F9E6: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 11F9EA: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 11F9EE: movss dword ptr [ebx + 0x1440], xmm1 */
    U32((ebx + 0x1440u), 0) = xm1.u[0];
L_11F9F6: ;
    /* 11F9F6: movss xmm0, dword ptr [ebx + 0x1394] */
    xm0.u[0] = U32((ebx + 0x1394u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11F9FE: comiss xmm0, dword ptr [ebx + 0x1440] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1440u), 0));
    /* 11FA05: jbe 0x11fa13 */
    if (CC_BE(fl)) goto L_11FA13;
    /* 11FA07: mov edx, dword ptr [ebx + 0x1394] */
    edx = U32((ebx + 0x1394u), 0);
    /* 11FA0D: mov dword ptr [ebx + 0x1440], edx */
    U32((ebx + 0x1440u), 0) = (uint32_t)(edx);
L_11FA13: ;
    /* 11FA13: movss xmm0, dword ptr [ebx + 0x1440] */
    xm0.u[0] = U32((ebx + 0x1440u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FA1B: comiss xmm0, dword ptr [ebx + 0x1390] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1390u), 0));
    /* 11FA22: jbe 0x11fa30 */
    if (CC_BE(fl)) goto L_11FA30;
    /* 11FA24: mov eax, dword ptr [ebx + 0x1390] */
    eax = U32((ebx + 0x1390u), 0);
    /* 11FA2A: mov dword ptr [ebx + 0x1440], eax */
    U32((ebx + 0x1440u), 0) = (uint32_t)(eax);
L_11FA30: ;
    /* 11FA30: movss xmm0, dword ptr [ebx + 0x1440] */
    xm0.u[0] = U32((ebx + 0x1440u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11FA38: ;
    /* 11FA38: subss xmm0, dword ptr [ebx + 0x1430] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1430u), 0);
    /* 11FA40: mulss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] * F32(0x0060EDCCu, 0);
    /* 11FA48: mov eax, dword ptr [ebx + 0x1524] */
    eax = U32((ebx + 0x1524u), 0);
    /* 11FA4E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11FA50: addss xmm0, dword ptr [ebx + 0x1430] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x1430u), 0);
    /* 11FA58: movss dword ptr [ebx + 0x1440], xmm0 */
    U32((ebx + 0x1440u), 0) = xm0.u[0];
    /* 11FA60: jne 0x11fb88 */
    if (CC_NE(fl)) goto L_11FB88;
    /* 11FA66: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FA6E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11FA74: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 11FA78: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11FA7A: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11FA7E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FA84: comiss xmm0, dword ptr [0x3a6d80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D80u, 0));
    /* 11FA8B: jbe 0x11fac0 */
    if (CC_BE(fl)) goto L_11FAC0;
    /* 11FA8D: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FA95: movss xmm1, dword ptr [ebx + 0x1400] */
    xm1.u[0] = U32((ebx + 0x1400u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11FA9D: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 11FAA1: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11FAA4: jbe 0x11fac0 */
    if (CC_BE(fl)) goto L_11FAC0;
    /* 11FAA6: movss xmm0, dword ptr [ebx + 0x1438] */
    xm0.u[0] = U32((ebx + 0x1438u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FAAE: addss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] + F32(0x0060EDCCu, 0);
    /* 11FAB6: movss dword ptr [ebx + 0x1438], xmm0 */
    U32((ebx + 0x1438u), 0) = xm0.u[0];
    /* 11FABE: jmp 0x11fac8 */
    goto L_11FAC8;
L_11FAC0: ;
    /* 11FAC0: movss dword ptr [ebx + 0x1438], xmm6 */
    U32((ebx + 0x1438u), 0) = xm6.u[0];
L_11FAC8: ;
    /* 11FAC8: movss xmm1, dword ptr [0x3b1fc8] */
    xm1.u[0] = U32(0x003B1FC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11FAD0: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FAD8: subss xmm0, dword ptr [ebx + 0x1400] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x1400u), 0);
    /* 11FAE0: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 11FAE3: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 11FAE7: mulss xmm2, dword ptr [0x3b1b7c] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B7Cu, 0);
    /* 11FAEF: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 11FAF3: addss xmm0, dword ptr [ebx + 0x13a0] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x13A0u), 0);
    /* 11FAFB: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 11FAFE: jbe 0x11fb03 */
    if (CC_BE(fl)) goto L_11FB03;
    /* 11FB00: movaps xmm0, xmm3 */
    xm0 = xm3;
L_11FB03: ;
    /* 11FB03: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 11FB06: jbe 0x11fb1c */
    if (CC_BE(fl)) goto L_11FB1C;
    /* 11FB08: movss xmm1, dword ptr [ebx + 0x1438] */
    xm1.u[0] = U32((ebx + 0x1438u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11FB10: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11FB13: jbe 0x11fb1c */
    if (CC_BE(fl)) goto L_11FB1C;
    /* 11FB15: mov eax, 1 */
    eax = 0x1u;
    /* 11FB1A: jmp 0x11fb1e */
    goto L_11FB1E;
L_11FB1C: ;
    /* 11FB1C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_11FB1E: ;
    /* 11FB1E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 11FB22: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11FB24: jne 0x11fb2a */
    if (CC_NE(fl)) goto L_11FB2A;
    /* 11FB26: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11FB28: je 0x11fba8 */
    if (CC_E(fl)) goto L_11FBA8;
L_11FB2A: ;
    /* 11FB2A: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FB32: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 11FB35: jbe 0x11fb57 */
    if (CC_BE(fl)) goto L_11FB57;
    /* 11FB37: mov ecx, dword ptr [ebx + 0x1390] */
    ecx = U32((ebx + 0x1390u), 0);
    /* 11FB3D: mov dword ptr [ebx + 0x1524], 2 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x2u);
    /* 11FB47: movss dword ptr [ebx + 0x142c], xmm6 */
    U32((ebx + 0x142Cu), 0) = xm6.u[0];
    /* 11FB4F: mov dword ptr [ebx + 0x1430], ecx */
    U32((ebx + 0x1430u), 0) = (uint32_t)(ecx);
    /* 11FB55: jmp 0x11fba8 */
    goto L_11FBA8;
L_11FB57: ;
    /* 11FB57: movss xmm0, dword ptr [0x3b1ae0] */
    xm0.u[0] = U32(0x003B1AE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FB5F: comiss xmm0, dword ptr [ebx + 0x1408] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x1408u), 0));
    /* 11FB66: jbe 0x11fba8 */
    if (CC_BE(fl)) goto L_11FBA8;
    /* 11FB68: mov edx, dword ptr [ebx + 0x1390] */
    edx = U32((ebx + 0x1390u), 0);
    /* 11FB6E: mov dword ptr [ebx + 0x1524], 1 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x1u);
    /* 11FB78: movss dword ptr [ebx + 0x142c], xmm6 */
    U32((ebx + 0x142Cu), 0) = xm6.u[0];
    /* 11FB80: mov dword ptr [ebx + 0x1430], edx */
    U32((ebx + 0x1430u), 0) = (uint32_t)(edx);
    /* 11FB86: jmp 0x11fba8 */
    goto L_11FBA8;
L_11FB88: ;
    /* 11FB88: movss xmm0, dword ptr [ebx + 0x142c] */
    xm0.u[0] = U32((ebx + 0x142Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FB90: movss dword ptr [ebx + 0x1438], xmm6 */
    U32((ebx + 0x1438u), 0) = xm6.u[0];
    /* 11FB98: addss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] + F32(0x0060EDCCu, 0);
    /* 11FBA0: movss dword ptr [ebx + 0x142c], xmm0 */
    U32((ebx + 0x142Cu), 0) = xm0.u[0];
L_11FBA8: ;
    /* 11FBA8: mov eax, dword ptr [ebx + 0x14c8] */
    eax = U32((ebx + 0x14C8u), 0);
    /* 11FBAE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11FBB0: jne 0x11fbbc */
    if (CC_NE(fl)) goto L_11FBBC;
    /* 11FBB2: movss dword ptr [ebx + 0x141c], xmm6 */
    U32((ebx + 0x141Cu), 0) = xm6.u[0];
    /* 11FBBA: jmp 0x11fbc8 */
    goto L_11FBC8;
L_11FBBC: ;
    /* 11FBBC: mov eax, dword ptr [ebx + 0x1400] */
    eax = U32((ebx + 0x1400u), 0);
    /* 11FBC2: mov dword ptr [ebx + 0x141c], eax */
    U32((ebx + 0x141Cu), 0) = (uint32_t)(eax);
L_11FBC8: ;
    /* 11FBC8: mov ecx, dword ptr [ebx + 0x1404] */
    ecx = U32((ebx + 0x1404u), 0);
    /* 11FBCE: mov edx, dword ptr [ebx + 0x1408] */
    edx = U32((ebx + 0x1408u), 0);
    /* 11FBD4: mov eax, dword ptr [ebx + 0x1440] */
    eax = U32((ebx + 0x1440u), 0);
    /* 11FBDA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11FBDB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11FBDC: mov dword ptr [ebx + 0x1420], ecx */
    U32((ebx + 0x1420u), 0) = (uint32_t)(ecx);
    /* 11FBE2: mov dword ptr [ebx + 0x1424], edx */
    U32((ebx + 0x1424u), 0) = (uint32_t)(edx);
    /* 11FBE8: mov dword ptr [ebx + 0x1430], eax */
    U32((ebx + 0x1430u), 0) = (uint32_t)(eax);
    /* 11FBEE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11FBEF: mov esp, ebp */
    esp = ebp;
    /* 11FBF1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11FBF2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
