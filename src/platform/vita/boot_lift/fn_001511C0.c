/* 0x001511C0 — elevado automáticamente de 1077 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwIm3DRenderPrimitive [shipa-2:community] — `FUN_00150E80`, the bed's state machine, only ever touches its own two layer || | `FUN_00150E80` | the per-frame driver, called from `FUN_0014C880` @`0x0014CDC5`/`0x0014CDE5` | */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_00151720(void);
extern void fn_001CBA80(void);
extern void fn_001CBCC0(void);
extern void fn_001CBDA0(void);
extern void fn_001CBE20(void);
extern void fn_001CC4D0(void);
extern void fn_001F96A0(void);
extern void fn_001F9750(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001511C0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3260);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1511C0: ;
    /* 1511C0: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 1511C5: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1511C8: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1511CB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1511CC: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1511D0: jg 0x1515ee */
    if (CC_G(fl)) goto L_1515EE;
    /* 1511D6: mov al, byte ptr [ebp + 0x8e2] */
    SET_LO8(eax, U8((ebp + 0x8E2u), 0));
    /* 1511DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1511DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1511DE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1511E0: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1511E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1511E3: mov edi, 6 */
    edi = 0x6u;
    /* 1511E8: je 0x151253 */
    if (CC_E(fl)) goto L_151253;
    /* 1511EA: mov esi, dword ptr [ebp + 0x888] */
    esi = U32((ebp + 0x888u), 0);
    /* 1511F0: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1511F2: je 0x151269 */
    if (CC_E(fl)) goto L_151269;
    /* 1511F4: cmp dword ptr [esi + 0x170], edi */
    (void)lf_sub(&fl, U32((esi + 0x170u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1511FA: je 0x151226 */
    if (CC_E(fl)) goto L_151226;
    /* 1511FC: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 151202: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 151204: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 151205: call 0x1f96a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F96A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 15120A: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 151210: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 151212: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 151213: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9750)(P_U32(esp, 0), P_U32(esp, 4));
    /* 151218: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15121B: mov dword ptr [esi + 0x170], edi */
    U32((esi + 0x170u), 0) = (uint32_t)(edi);
    /* 151221: call 0x1cbe20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CBE20)(esi);
L_151226: ;
    /* 151226: mov byte ptr [esi + 0x195], bl */
    U8((esi + 0x195u), 0) = (uint8_t)(LO8(ebx));
    /* 15122C: mov edx, dword ptr [ebp + 0x888] */
    edx = U32((ebp + 0x888u), 0);
    /* 151232: mov eax, dword ptr [ebp + 0x83c] */
    eax = U32((ebp + 0x83Cu), 0);
    /* 151238: mov dword ptr [edx + 0x15c], eax */
    U32((edx + 0x15Cu), 0) = (uint32_t)(eax);
    /* 15123E: mov ecx, dword ptr [ebp + 0x888] */
    ecx = U32((ebp + 0x888u), 0);
    /* 151244: mov byte ptr [ecx + 0x18c], 2 */
    U8((ecx + 0x18Cu), 0) = (uint8_t)(0x2u);
    /* 15124B: mov byte ptr [ebp + 0x8e2], bl */
    U8((ebp + 0x8E2u), 0) = (uint8_t)(LO8(ebx));
    /* 151251: jmp 0x151269 */
    goto L_151269;
L_151253: ;
    /* 151253: mov eax, dword ptr [ebp + 0x888] */
    eax = U32((ebp + 0x888u), 0);
    /* 151259: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 15125B: je 0x151269 */
    if (CC_E(fl)) goto L_151269;
    /* 15125D: mov edx, dword ptr [ebp + 0x83c] */
    edx = U32((ebp + 0x83Cu), 0);
    /* 151263: mov dword ptr [eax + 0x15c], edx */
    U32((eax + 0x15Cu), 0) = (uint32_t)(edx);
L_151269: ;
    /* 151269: mov ecx, dword ptr [ebp + 0x884] */
    ecx = U32((ebp + 0x884u), 0);
    /* 15126F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 151271: je 0x1515eb */
    if (CC_E(fl)) goto L_1515EB;
    /* 151277: cmp byte ptr [esp + 0x34], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x34u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 15127B: je 0x1513ec */
    if (CC_E(fl)) goto L_1513EC;
    /* 151281: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 151286: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 15128B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15128D: jne 0x15130d */
    if (CC_NE(fl)) goto L_15130D;
    /* 15128F: cmp dword ptr [0x60edc8], 1 */
    (void)lf_sub(&fl, U32(0x0060EDC8u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 151296: je 0x1512d3 */
    if (CC_E(fl)) goto L_1512D3;
    /* 151298: mov eax, dword ptr [ebp + 0x884] */
    eax = U32((ebp + 0x884u), 0);
    /* 15129E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1512A1: movss dword ptr [eax + 0x15c], xmm0 */
    U32((eax + 0x15Cu), 0) = xm0.u[0];
    /* 1512A9: movss xmm0, dword ptr [ebp + 0x834] */
    xm0.u[0] = U32((ebp + 0x834u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1512B1: mov ecx, dword ptr [ebp + 0x884] */
    ecx = U32((ebp + 0x884u), 0);
    /* 1512B7: mulss xmm0, dword ptr [0x3ec7e8] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC7E8u, 0);
    /* 1512BF: movss dword ptr [ecx + 0x160], xmm0 */
    U32((ecx + 0x160u), 0) = xm0.u[0];
    /* 1512C7: mov byte ptr [ebp + 0x8df], 1 */
    U8((ebp + 0x8DFu), 0) = (uint8_t)(0x1u);
    /* 1512CE: jmp 0x151491 */
    goto L_151491;
L_1512D3: ;
    /* 1512D3: movss xmm0, dword ptr [ebp + 0x834] */
    xm0.u[0] = U32((ebp + 0x834u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1512DB: mov edx, dword ptr [ebp + 0x884] */
    edx = U32((ebp + 0x884u), 0);
    /* 1512E1: mulss xmm0, dword ptr [0x3ec7e8] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC7E8u, 0);
    /* 1512E9: movss dword ptr [edx + 0x15c], xmm0 */
    U32((edx + 0x15Cu), 0) = xm0.u[0];
    /* 1512F1: mov eax, dword ptr [ebp + 0x884] */
    eax = U32((ebp + 0x884u), 0);
    /* 1512F7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1512FA: movss dword ptr [eax + 0x160], xmm0 */
    U32((eax + 0x160u), 0) = xm0.u[0];
    /* 151302: mov byte ptr [ebp + 0x8df], bl */
    U8((ebp + 0x8DFu), 0) = (uint8_t)(LO8(ebx));
    /* 151308: jmp 0x151491 */
    goto L_151491;
L_15130D: ;
    /* 15130D: movss xmm0, dword ptr [ebp + 0x8a8] */
    xm0.u[0] = U32((ebp + 0x8A8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151315: comiss xmm0, dword ptr [0x3b1a74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A74u, 0));
    /* 15131C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 15131F: jbe 0x151333 */
    if (CC_BE(fl)) goto L_151333;
    /* 151321: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151329: movss dword ptr [ebp + 0x8a4], xmm0 */
    U32((ebp + 0x8A4u), 0) = xm0.u[0];
    /* 151331: jmp 0x151383 */
    goto L_151383;
L_151333: ;
    /* 151333: movss xmm0, dword ptr [ebp + 0x8a4] */
    xm0.u[0] = U32((ebp + 0x8A4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15133B: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 15133E: jbe 0x151350 */
    if (CC_BE(fl)) goto L_151350;
    /* 151340: subss xmm0, dword ptr [0x3a8298] */
    xm0.f[0] = xm0.f[0] - F32(0x003A8298u, 0);
    /* 151348: movss dword ptr [ebp + 0x8a4], xmm0 */
    U32((ebp + 0x8A4u), 0) = xm0.u[0];
L_151350: ;
    /* 151350: comiss xmm1, dword ptr [ebp + 0x8a4] */
    lf_comiss(&fl, xm1.f[0], F32((ebp + 0x8A4u), 0));
    /* 151357: jb 0x151383 */
    if (CC_B(fl)) goto L_151383;
    /* 151359: cmp byte ptr [ebp + 0x8dc], bl */
    (void)lf_sub(&fl, U8((ebp + 0x8DCu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 15135F: je 0x151383 */
    if (CC_E(fl)) goto L_151383;
    /* 151361: mov esi, dword ptr [ebp + 0x884] */
    esi = U32((ebp + 0x884u), 0);
    /* 151367: movss dword ptr [ebp + 0x8a4], xmm1 */
    U32((ebp + 0x8A4u), 0) = xm1.u[0];
    /* 15136F: call 0x1cbcc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CBCC0)(esi);
    /* 151374: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 151377: mov byte ptr [ebp + 0x8e0], bl */
    U8((ebp + 0x8E0u), 0) = (uint8_t)(LO8(ebx));
    /* 15137D: mov byte ptr [ebp + 0x8dc], bl */
    U8((ebp + 0x8DCu), 0) = (uint8_t)(LO8(ebx));
L_151383: ;
    /* 151383: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15138B: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 151391: movss xmm0, dword ptr [ebp + 0x8a4] */
    xm0.u[0] = U32((ebp + 0x8A4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151399: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 15139F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1513A5: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1513AB: maxss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* 1513B1: minss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x34u), 0));
    /* 1513B7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1513BD: movss xmm0, dword ptr [ebp + 0x838] */
    xm0.u[0] = U32((ebp + 0x838u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1513C5: mov ecx, dword ptr [ebp + 0x884] */
    ecx = U32((ebp + 0x884u), 0);
    /* 1513CB: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x14u), 0);
    /* 1513D1: movss dword ptr [ecx + 0x15c], xmm0 */
    U32((ecx + 0x15Cu), 0) = xm0.u[0];
    /* 1513D9: mov edx, dword ptr [ebp + 0x884] */
    edx = U32((ebp + 0x884u), 0);
    /* 1513DF: movss dword ptr [edx + 0x160], xmm1 */
    U32((edx + 0x160u), 0) = xm1.u[0];
    /* 1513E7: jmp 0x151491 */
    goto L_151491;
L_1513EC: ;
    /* 1513EC: cmp dword ptr [ecx + 0x170], edi */
    (void)lf_sub(&fl, U32((ecx + 0x170u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1513F2: jne 0x151491 */
    if (CC_NE(fl)) goto L_151491;
    /* 1513F8: cmp byte ptr [ebp + 0x8de], bl */
    (void)lf_sub(&fl, U8((ebp + 0x8DEu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1513FE: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151406: jne 0x151439 */
    if (CC_NE(fl)) goto L_151439;
    /* 151408: movss dword ptr [ebp + 0x8b0], xmm0 */
    U32((ebp + 0x8B0u), 0) = xm0.u[0];
    /* 151410: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 151418: movss dword ptr [ebp + 0x8b4], xmm0 */
    U32((ebp + 0x8B4u), 0) = xm0.u[0];
    /* 151420: cmp dword ptr [0x60edc8], 1 */
    (void)lf_sub(&fl, U32(0x0060EDC8u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 151427: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 15142A: mov byte ptr [ebp + 0x8c0], al */
    U8((ebp + 0x8C0u), 0) = (uint8_t)(LO8(eax));
    /* 151430: mov byte ptr [ebp + 0x8de], 1 */
    U8((ebp + 0x8DEu), 0) = (uint8_t)(0x1u);
    /* 151437: jmp 0x151491 */
    goto L_151491;
L_151439: ;
    /* 151439: comiss xmm0, dword ptr [ebp + 0x8b4] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x8B4u), 0));
    /* 151440: jbe 0x151457 */
    if (CC_BE(fl)) goto L_151457;
    /* 151442: mov esi, ecx */
    esi = ecx;
    /* 151444: call 0x1cbcc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CBCC0)(esi);
    /* 151449: mov byte ptr [ebp + 0x8de], bl */
    U8((ebp + 0x8DEu), 0) = (uint8_t)(LO8(ebx));
    /* 15144F: mov byte ptr [ebp + 0x8dc], bl */
    U8((ebp + 0x8DCu), 0) = (uint8_t)(LO8(ebx));
    /* 151455: jmp 0x151491 */
    goto L_151491;
L_151457: ;
    /* 151457: movss xmm1, dword ptr [ebp + 0x8b4] */
    xm1.u[0] = U32((ebp + 0x8B4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15145F: movzx eax, byte ptr [ebp + 0x8c0] */
    eax = U8((ebp + 0x8C0u), 0);
    /* 151466: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 15146A: movss xmm0, dword ptr [ebp + 0x834] */
    xm0.u[0] = U32((ebp + 0x834u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151472: mulss xmm0, dword ptr [0x3ec7e8] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC7E8u, 0);
    /* 15147A: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 151482: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 151483: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 151487: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 15148C: call 0x1cbda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CBDA0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_151491: ;
    /* 151491: mov esi, dword ptr [ebp + 0x884] */
    esi = U32((ebp + 0x884u), 0);
    /* 151497: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 15149D: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1514A0: je 0x1515b8 */
    if (CC_E(fl)) goto L_1515B8;
    /* 1514A6: mov ecx, eax */
    ecx = eax;
    /* 1514A8: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1514AB: je 0x1515b8 */
    if (CC_E(fl)) goto L_1515B8;
    /* 1514B1: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1514B3: je 0x1515b8 */
    if (CC_E(fl)) goto L_1515B8;
    /* 1514B9: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1514BB: jne 0x1515eb */
    if (CC_NE(fl)) goto L_1515EB;
    /* 1514C1: cmp byte ptr [ebp + 0x8db], bl */
    (void)lf_sub(&fl, U8((ebp + 0x8DBu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1514C7: je 0x1515eb */
    if (CC_E(fl)) goto L_1515EB;
    /* 1514CD: mov cl, byte ptr [ebp + 0x891] */
    SET_LO8(ecx, U8((ebp + 0x891u), 0));
    /* 1514D3: movzx eax, cl */
    eax = LO8(ecx);
    /* 1514D6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1514D7: mov esi, 5 */
    esi = 0x5u;
    /* 1514DC: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1514DE: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1514E0: mov byte ptr [ebp + 0x891], cl */
    U8((ebp + 0x891u), 0) = (uint8_t)(LO8(ecx));
    /* 1514E6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1514E8: jne 0x151579 */
    if (CC_NE(fl)) goto L_151579;
    /* 1514EE: cmp byte ptr [0x73a548], bl */
    (void)lf_sub(&fl, U8(0x0073A548u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1514F4: jne 0x151579 */
    if (CC_NE(fl)) goto L_151579;
    /* 1514FA: cmp byte ptr [0x73a549], bl */
    (void)lf_sub(&fl, U8(0x0073A549u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 151500: jne 0x151579 */
    if (CC_NE(fl)) goto L_151579;
    /* 151502: mov al, byte ptr [ebp + 0x892] */
    SET_LO8(eax, U8((ebp + 0x892u), 0));
    /* 151508: movzx esi, al */
    esi = LO8(eax);
    /* 15150B: and esi, 0x80000001 */
    esi = lf_logic(&fl, esi & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 151511: jns 0x151518 */
    if (CC_NS(fl)) goto L_151518;
    /* 151513: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 151514: or esi, 0xfffffffe */
    esi = lf_logic(&fl, esi | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 151517: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_151518: ;
    /* 151518: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 151519: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 15151B: mov byte ptr [ebp + 0x892], al */
    U8((ebp + 0x892u), 0) = (uint8_t)(LO8(eax));
    /* 151521: lea edi, [ebp + 0x4b0] */
    edi = (ebp + 0x4B0u);
    /* 151527: mov eax, edi */
    eax = edi;
    /* 151529: call 0x151720 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00151720)(eax);
    /* 15152E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15152F: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 151533: push 0x3aefa4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AEFA4u;
    /* 151538: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 151539: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 15153E: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 151542: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 151545: mov ecx, eax */
    ecx = eax;
L_151547: ;
    /* 151547: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 151549: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15154A: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 15154C: jne 0x151547 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_151547; }
    /* 15154E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 151550: mov esi, ecx */
    esi = ecx;
    /* 151552: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_151553: ;
    /* 151553: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 151556: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 151557: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 151559: jne 0x151553 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_151553; }
    /* 15155B: mov ecx, eax */
    ecx = eax;
    /* 15155D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 151560: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 151562: mov ecx, eax */
    ecx = eax;
    /* 151564: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 151567: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 151569: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15156A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15156B: mov byte ptr [ebp + 0x8db], bl */
    U8((ebp + 0x8DBu), 0) = (uint8_t)(LO8(ebx));
    /* 151571: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 151572: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 151573: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 151576: ret 8 */
    goto Lret;
L_151579: ;
    /* 151579: mov cl, byte ptr [ebp + 0x890] */
    SET_LO8(ecx, U8((ebp + 0x890u), 0));
    /* 15157F: movzx eax, cl */
    eax = LO8(ecx);
    /* 151582: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 151583: mov esi, 0x14 */
    esi = 0x14u;
    /* 151588: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 15158A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15158B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15158C: lea edx, [ebp + 0x4b0] */
    edx = (ebp + 0x4B0u);
    /* 151592: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 151594: push 0x3af148 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AF148u;
    /* 151599: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15159A: mov byte ptr [ebp + 0x890], cl */
    U8((ebp + 0x890u), 0) = (uint8_t)(LO8(ecx));
    /* 1515A0: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1515A5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1515A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1515A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1515AA: mov byte ptr [ebp + 0x8db], bl */
    U8((ebp + 0x8DBu), 0) = (uint8_t)(LO8(ebx));
    /* 1515B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1515B1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1515B2: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1515B5: ret 8 */
    goto Lret;
L_1515B8: ;
    /* 1515B8: cmp byte ptr [ebp + 0x8db], bl */
    (void)lf_sub(&fl, U8((ebp + 0x8DBu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1515BE: jne 0x1515eb */
    if (CC_NE(fl)) goto L_1515EB;
    /* 1515C0: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1515C3: je 0x1515d3 */
    if (CC_E(fl)) goto L_1515D3;
    /* 1515C5: mov ecx, 0x40e4a4 */
    ecx = 0x40E4A4u;
    /* 1515CA: call 0x1cc4d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CC4D0)(ecx);
    /* 1515CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1515D1: jne 0x1515eb */
    if (CC_NE(fl)) goto L_1515EB;
L_1515D3: ;
    /* 1515D3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1515D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1515D6: lea ecx, [ebp + 0x4b0] */
    ecx = (ebp + 0x4B0u);
    /* 1515DC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1515DE: mov eax, esi */
    eax = esi;
    /* 1515E0: call 0x1cba80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001CBA80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), eax, ecx, edi);
    esp += 8;
    /* 1515E5: mov byte ptr [ebp + 0x8db], al */
    U8((ebp + 0x8DBu), 0) = (uint8_t)(LO8(eax));
L_1515EB: ;
    /* 1515EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1515EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1515ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1515EE: ;
    /* 1515EE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1515EF: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1515F2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
