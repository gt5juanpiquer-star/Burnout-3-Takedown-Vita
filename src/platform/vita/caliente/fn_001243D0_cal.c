/* 0x001243D0 — elevado automáticamente de 4382 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f)(float);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001243D0_elev(uint32_t ecx, uint32_t a_s0, float a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(976), esp;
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
    esp = lf_base + 976 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
L_1243D0: ;
    /* 1243D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1243D1: mov ebp, esp */
    ebp = esp;
    /* 1243D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1243D6: sub esp, 0x2e4 */
    esp = lf_sub(&fl, esp, 0x2E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1243DC: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1243DF: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1243E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1243E8: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1243EB: mov cl, byte ptr [ebx + 0x1169] */
    SET_LO8(ecx, U8((ebx + 0x1169u), 0));
    /* 1243F1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1243F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1243F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1243F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1243F7: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1243FB: movss dword ptr [esp + 0xc0], xmm4 */
    U32((esp + 0xC0u), 0) = xm4.u[0];
    /* 124404: movss dword ptr [esp + 0xc4], xmm4 */
    U32((esp + 0xC4u), 0) = xm4.u[0];
    /* 12440D: movss dword ptr [esp + 0xc8], xmm4 */
    U32((esp + 0xC8u), 0) = xm4.u[0];
    /* 124416: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 12441A: movss dword ptr [esp + 0x120], xmm4 */
    U32((esp + 0x120u), 0) = xm4.u[0];
    /* 124423: movss dword ptr [esp + 0x124], xmm4 */
    U32((esp + 0x124u), 0) = xm4.u[0];
    /* 12442C: movss dword ptr [esp + 0x128], xmm5 */
    U32((esp + 0x128u), 0) = xm5.u[0];
    /* 124435: jle 0x1254ed */
    if (CC_LE(fl)) goto L_1254ED;
    /* 12443B: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 124441: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 124444: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 124446: mov dword ptr [esp + 0xa4], eax */
    U32((esp + 0xA4u), 0) = (uint32_t)(eax);
    /* 12444D: mov dword ptr [esp + 0x24], edx */
    U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 124451: jle 0x125028 */
    if (CC_LE(fl)) goto L_125028;
    /* 124457: lea eax, [esp + 0x250] */
    eax = (esp + 0x250u);
    /* 12445E: lea ecx, [ebx + 0xcc8] */
    ecx = (ebx + 0xCC8u);
    /* 124464: lea edi, [ebx + 0x840] */
    edi = (ebx + 0x840u);
    /* 12446A: mov dword ptr [esp + 0x7c], eax */
    U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 12446E: mov dword ptr [esp + 0x20], ecx */
    U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 124472: mov dword ptr [esp + 0x2c], edi */
    U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 124476: jmp 0x124480 */
    goto L_124480;
L_124480: ;
    /* 124480: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 124484: mov byte ptr [edi + 0x92], 0 */
    U8((edi + 0x92u), 0) = (uint8_t)(0x0u);
    /* 12448B: mov byte ptr [edi + 0x94], 0 */
    U8((edi + 0x94u), 0) = (uint8_t)(0x0u);
    /* 124492: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 124498: cmp byte ptr [edx + eax + 0x4ac], 3 */
    (void)lf_sub(&fl, U8((edx + eax + 0x4ACu), 0), 0x3u, 0xFFu, 0x80u);
    /* 1244A0: je 0x124ed7 */
    if (CC_E(fl)) goto L_124ED7;
    /* 1244A6: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1244A9: movss xmm1, dword ptr [edi + 0x54] */
    xm1.u[0] = U32((edi + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1244AE: jge 0x1244d6 */
    if (CC_GE(fl)) goto L_1244D6;
    /* 1244B0: movss xmm0, dword ptr [ebx + 0xca8] */
    xm0.u[0] = U32((ebx + 0xCA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1244B8: movss xmm2, dword ptr [ebx + 0xcac] */
    xm2.u[0] = U32((ebx + 0xCACu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1244C0: movss dword ptr [esp + 0x6c], xmm0 */
    U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 1244C6: movss xmm0, dword ptr [ebx + 0xca4] */
    xm0.u[0] = U32((ebx + 0xCA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1244CE: movss dword ptr [esp + 0x70], xmm2 */
    U32((esp + 0x70u), 0) = xm2.u[0];
    /* 1244D4: jmp 0x124500 */
    goto L_124500;
L_1244D6: ;
    /* 1244D6: movss xmm0, dword ptr [ebx + 0xcbc] */
    xm0.u[0] = U32((ebx + 0xCBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1244DE: movss dword ptr [esp + 0x70], xmm0 */
    U32((esp + 0x70u), 0) = xm0.u[0];
    /* 1244E4: movss xmm0, dword ptr [ebx + 0xcb8] */
    xm0.u[0] = U32((ebx + 0xCB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1244EC: movss xmm2, dword ptr [esp + 0x70] */
    xm2.u[0] = U32((esp + 0x70u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1244F2: movss dword ptr [esp + 0x6c], xmm0 */
    U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 1244F8: movss xmm0, dword ptr [ebx + 0xcb4] */
    xm0.u[0] = U32((ebx + 0xCB4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_124500: ;
    /* 124500: mov al, byte ptr [edi + 0x93] */
    SET_LO8(eax, U8((edi + 0x93u), 0));
    /* 124506: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124508: movss dword ptr [esp + 0x84], xmm0 */
    U32((esp + 0x84u), 0) = xm0.u[0];
    /* 124511: je 0x124dee */
    if (CC_E(fl)) goto L_124DEE;
    /* 124517: movss xmm0, dword ptr [edi + 0x44] */
    xm0.u[0] = U32((edi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12451C: subss xmm0, dword ptr [edi + 0x40] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x40u), 0);
    /* 124521: comiss xmm0, dword ptr [0x3a5e04] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A5E04u, 0));
    /* 124528: mov dword ptr [esp + 0x34], 0 */
    U32((esp + 0x34u), 0) = (uint32_t)(0x0u);
    /* 124530: mov byte ptr [edi + 0x92], 0 */
    U8((edi + 0x92u), 0) = (uint8_t)(0x0u);
    /* 124537: jbe 0x124540 */
    if (CC_BE(fl)) goto L_124540;
    /* 124539: mov byte ptr [edi + 0x92], 1 */
    U8((edi + 0x92u), 0) = (uint8_t)(0x1u);
L_124540: ;
    /* 124540: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 124543: subss xmm3, dword ptr [edi + 0x44] */
    xm3.f[0] = xm3.f[0] - F32((edi + 0x44u), 0);
    /* 124548: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 12454B: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 124553: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 124556: movss dword ptr [esp + 0x30], xmm3 */
    U32((esp + 0x30u), 0) = xm3.u[0];
    /* 12455C: jbe 0x1245e7 */
    if (CC_BE(fl)) goto L_1245E7;
    /* 124562: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 124566: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 124569: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 12456F: movss dword ptr [edi + 0x44], xmm1 */
    U32((edi + 0x44u), 0) = xm1.u[0];
    /* 124574: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12457C: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 12457F: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 124583: ja 0x12458f */
    if (CC_A(fl)) goto L_12458F;
    /* 124585: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 12458B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12458D: jne 0x124597 */
    if (CC_NE(fl)) goto L_124597;
L_12458F: ;
    /* 12458F: mov dword ptr [esp + 0x34], 1 */
    U32((esp + 0x34u), 0) = (uint32_t)(0x1u);
L_124597: ;
    /* 124597: comiss xmm4, dword ptr [0x3b1a90] */
    lf_comiss(&fl, xm4.f[0], F32(0x003B1A90u, 0));
    /* 12459E: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1245A4: jbe 0x12460a */
    if (CC_BE(fl)) goto L_12460A;
    /* 1245A6: mov eax, dword ptr [esp + 0x28] */
    eax = U32((esp + 0x28u), 0);
    /* 1245AA: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 1245AD: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 1245B4: movss dword ptr [esp + 0x94], xmm4 */
    U32((esp + 0x94u), 0) = xm4.u[0];
    /* 1245BD: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1245C1: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1245C5: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1245C8: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps(&xm0, (esp + 0xC0u));
    /* 1245D0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1245D1: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1245D4: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps((esp + 0x50u), &xm1);
    /* 1245D9: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps((esp + 0xC0u), &xm0);
    /* 1245E1: mov dword ptr [esp + 0x28], eax */
    U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1245E5: jmp 0x12460a */
    goto L_12460A;
L_1245E7: ;
    /* 1245E7: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 1245ED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1245EF: je 0x12460a */
    if (CC_E(fl)) goto L_12460A;
    /* 1245F1: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1245F4: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 1245FC: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1245FF: jbe 0x12460a */
    if (CC_BE(fl)) goto L_12460A;
    /* 124601: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 124607: movaps xmm3, xmm0 */
    xm3 = xm0;
L_12460A: ;
    /* 12460A: mov al, byte ptr [0x4d653e] */
    SET_LO8(eax, U8(0x004D653Eu, 0));
    /* 12460F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124611: movss xmm0, dword ptr [edi + 0x44] */
    xm0.u[0] = U32((edi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124616: subss xmm0, dword ptr [edi + 0x40] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x40u), 0);
    /* 12461B: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 12461F: movss dword ptr [esp + 0x9c], xmm3 */
    U32((esp + 0x9Cu), 0) = xm3.u[0];
    /* 124628: je 0x12463d */
    if (CC_E(fl)) goto L_12463D;
    /* 12462A: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12462F: mulss xmm1, dword ptr [0x3b1b28] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B28u, 0);
    /* 124637: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 12463B: jmp 0x124642 */
    goto L_124642;
L_12463D: ;
    /* 12463D: divss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((ebp + 0xCu), 0);
L_124642: ;
    /* 124642: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 124644: movss dword ptr [esp + 0x80], xmm0 */
    U32((esp + 0x80u), 0) = xm0.u[0];
    /* 12464D: movss xmm0, dword ptr [edi + 0x44] */
    xm0.u[0] = U32((edi + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124652: movss dword ptr [edi + 0x40], xmm0 */
    U32((edi + 0x40u), 0) = xm0.u[0];
    /* 124657: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 12465B: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 124661: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 124665: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124666: movaps xmmword ptr [esp + 0x54], xmm1 */
    lf_store_ps((esp + 0x54u), &xm1);
    /* 12466B: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12466C: lea eax, [esp + 0x238] */
    eax = (esp + 0x238u);
    /* 124673: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 124679: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 12467E: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 124681: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 124684: movaps xmmword ptr [edi - 0x20], xmm0 */
    lf_store_ps((edi + 0xFFFFFFE0u), &xm0);
    /* 124688: movss xmm0, dword ptr [esp + 0xa4] */
    xm0.u[0] = U32((esp + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124691: mulss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x74u), 0);
    /* 124697: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 12469B: movss xmm0, dword ptr [esp + 0x88] */
    xm0.u[0] = U32((esp + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1246A4: mulss xmm0, dword ptr [esp + 0x8c] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x8Cu), 0);
    /* 1246AD: lea esi, [edi - 0x20] */
    esi = (edi + 0xFFFFFFE0u);
    /* 1246B0: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1246B4: movss dword ptr [esp + 0xa0], xmm1 */
    U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 1246BD: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 1246C0: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1246C7: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1246CB: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 1246D1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1246D4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1246D6: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1246DA: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1246DD: movaps xmmword ptr [esp + 0x130], xmm1 */
    lf_store_ps((esp + 0x130u), &xm1);
    /* 1246E5: je 0x124737 */
    if (CC_E(fl)) goto L_124737;
    /* 1246E7: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1246ED: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 1246F5: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1246FB: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 1246FF: comiss xmm2, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1A44u, 0));
    /* 124706: jbe 0x124737 */
    if (CC_BE(fl)) goto L_124737;
    /* 124708: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124710: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 124714: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 12471C: lea eax, [esp + 0x180] */
    eax = (esp + 0x180u);
    /* 124723: lea ecx, [esp + 0x130] */
    ecx = (esp + 0x130u);
    /* 12472A: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 12472F: movaps xmm1, xmmword ptr [esp + 0x130] */
    lf_load_ps(&xm1, (esp + 0x130u));
L_124737: ;
    /* 124737: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 12473E: lea ecx, [esp + 0x130] */
    ecx = (esp + 0x130u);
    /* 124745: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124746: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124747: lea edx, [esp + 0x1a8] */
    edx = (esp + 0x1A8u);
    /* 12474E: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 124751: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124752: mov eax, ebx */
    eax = ebx;
    /* 124754: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 12475B: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 124760: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 124767: movaps xmm0, xmmword ptr [esp + 0x1a0] */
    lf_load_ps(&xm0, (esp + 0x1A0u));
    /* 12476F: mov eax, dword ptr [esp + 0x34] */
    eax = U32((esp + 0x34u), 0);
    /* 124773: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 124775: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 124778: movaps xmmword ptr [ebx + 0x100], xmm1 */
    lf_store_ps((ebx + 0x100u), &xm1);
    /* 12477F: mov byte ptr [edi + 0x94], 0 */
    U8((edi + 0x94u), 0) = (uint8_t)(0x0u);
    /* 124786: je 0x124cce */
    if (CC_E(fl)) goto L_124CCE;
    /* 12478C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12478D: lea eax, [esp + 0x224] */
    eax = (esp + 0x224u);
    /* 124794: mov ecx, ebx */
    ecx = ebx;
    /* 124796: call 0x106a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00106A70)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 12479B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12479E: mov eax, dword ptr [esp + 0x7c] */
    eax = U32((esp + 0x7Cu), 0);
    /* 1247A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1247A3: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1247A5: lea ecx, [esp + 0x198] */
    ecx = (esp + 0x198u);
    /* 1247AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1247AD: mov ecx, dword ptr [esp + 0xb0] */
    ecx = U32((esp + 0xB0u), 0);
    /* 1247B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1247B5: mov eax, ebx */
    eax = ebx;
    /* 1247B7: movaps xmmword ptr [esp + 0x1a0], xmm0 */
    lf_store_ps((esp + 0x1A0u), &xm0);
    /* 1247BF: call 0x106af0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t))fn_00106AF0)(eax, ecx, U32(esp, 0), U32(esp, 4), F32(esp, 8), U32(esp, 12)); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;      /* (16-nov) 106AF0 devuelve en XMM0 el impulso con signo */
    esp += 16;
    /* 1247C4: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1247C7: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1247CA: jbe 0x124cce */
    if (CC_BE(fl)) goto L_124CCE;
    /* 1247D0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 1247D4: mov byte ptr [edi + 0x94], 1 */
    U8((edi + 0x94u), 0) = (uint8_t)(0x1u);
    /* 1247DB: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 1247E1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1247E2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1247E4: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1247E8: je 0x124cce */
    if (CC_E(fl)) goto L_124CCE;
    /* 1247EE: cmp byte ptr [ebx + 0x215], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x215u), 0), 0x1u, 0xFFu, 0x80u);
    /* 1247F5: jne 0x124cce */
    if (CC_NE(fl)) goto L_124CCE;
    /* 1247FB: cmp dword ptr [esp + 0x24], 2 */
    (void)lf_sub(&fl, U32((esp + 0x24u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 124800: jge 0x124cce */
    if (CC_GE(fl)) goto L_124CCE;
    /* 124806: comiss xmm0, dword ptr [0x3b1b00] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B00u, 0));
    /* 12480D: jbe 0x124cce */
    if (CC_BE(fl)) goto L_124CCE;
    /* 124813: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 124819: mov eax, dword ptr [edx + 0x1970] */
    eax = U32((edx + 0x1970u), 0);
    /* 12481F: mov ecx, dword ptr [edx + 0x1974] */
    ecx = U32((edx + 0x1974u), 0);
    /* 124825: mov edx, dword ptr [ebx + 0xcc0] */
    edx = U32((ebx + 0xCC0u), 0);
    /* 12482B: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 124833: mov dword ptr [esp + 0x88], eax */
    U32((esp + 0x88u), 0) = (uint32_t)(eax);
    /* 12483A: mov eax, dword ptr [ebx + 0xcc4] */
    eax = U32((ebx + 0xCC4u), 0);
    /* 124840: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 124842: lea esi, [eax + 0x300] */
    esi = (eax + 0x300u);
    /* 124848: mov dword ptr [esp + 0x8c], ecx */
    U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 12484F: movss dword ptr [esp + 0x68], xmm0 */
    U32((esp + 0x68u), 0) = xm0.u[0];
    /* 124855: mov dword ptr [esp + 0x34], edx */
    U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 124859: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 12485C: je 0x124cce */
    if (CC_E(fl)) goto L_124CCE;
    /* 124862: mov eax, edx */
    eax = edx;
    /* 124864: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 124866: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 124869: je 0x124cce */
    if (CC_E(fl)) goto L_124CCE;
    /* 12486F: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 124872: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 124874: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 124877: je 0x124cce */
    if (CC_E(fl)) goto L_124CCE;
    /* 12487D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 124880: jae 0x124cce */
    if (CC_AE(fl)) goto L_124CCE;
    /* 124886: mov al, byte ptr [esi + 0x46] */
    SET_LO8(eax, U8((esi + 0x46u), 0));
    /* 124889: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12488B: jne 0x124cce */
    if (CC_NE(fl)) goto L_124CCE;
    /* 124891: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 124894: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 124898: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 12489D: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1248A2: movss xmm1, dword ptr [0x3a39a0] */
    xm1.u[0] = U32(0x003A39A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1248AA: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1248B0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1248B3: jbe 0x124908 */
    if (CC_BE(fl)) goto L_124908;
    /* 1248B5: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1248BB: comiss xmm1, dword ptr [0x3a6d80] */
    lf_comiss(&fl, xm1.f[0], F32(0x003A6D80u, 0));
    /* 1248C2: jbe 0x124908 */
    if (CC_BE(fl)) goto L_124908;
    /* 1248C4: lea eax, [esp + 0x180] */
    eax = (esp + 0x180u);
    /* 1248CB: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 1248CF: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 1248D4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1248D7: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1248DB: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1248E1: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 1248E6: movss dword ptr [esp + 0x68], xmm0 */
    U32((esp + 0x68u), 0) = xm0.u[0];
    /* 1248EC: call 0x1a0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_0001A0C0)(xm0.f[0]);
    /* 1248F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1248F3: jne 0x124cce */
    if (CC_NE(fl)) goto L_124CCE;
    /* 1248F9: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1248FD: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 124902: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_124908: ;
    /* 124908: mov ecx, dword ptr [esp + 0x34] */
    ecx = U32((esp + 0x34u), 0);
    /* 12490C: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* 12490F: movss xmm1, dword ptr [eax + 0xe88] */
    xm1.u[0] = U32((eax + 0xE88u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 124917: subss xmm1, dword ptr [eax + 0xe98] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0xE98u), 0);
    /* 12491F: comiss xmm1, dword ptr [0x3b20f4] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B20F4u, 0));
    /* 124926: jbe 0x124931 */
    if (CC_BE(fl)) goto L_124931;
    /* 124928: mov dword ptr [esi + 0x38], 1 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x1u);
    /* 12492F: jmp 0x124938 */
    goto L_124938;
L_124931: ;
    /* 124931: mov dword ptr [esi + 0x38], 0 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x0u);
L_124938: ;
    /* 124938: mov ecx, dword ptr [esp + 0x88] */
    ecx = U32((esp + 0x88u), 0);
    /* 12493F: cmp ecx, 0x67d5a000 */
    (void)lf_sub(&fl, ecx, 0x67D5A000u, 0xFFFFFFFFu, 0x80000000u);
    /* 124945: mov eax, dword ptr [esp + 0x8c] */
    eax = U32((esp + 0x8Cu), 0);
    /* 12494C: jne 0x124955 */
    if (CC_NE(fl)) goto L_124955;
    /* 12494E: cmp eax, 0x77042838 */
    (void)lf_sub(&fl, eax, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 124953: je 0x1249a9 */
    if (CC_E(fl)) goto L_1249A9;
L_124955: ;
    /* 124955: cmp ecx, 0x67fcb000 */
    (void)lf_sub(&fl, ecx, 0x67FCB000u, 0xFFFFFFFFu, 0x80000000u);
    /* 12495B: jne 0x124964 */
    if (CC_NE(fl)) goto L_124964;
    /* 12495D: cmp eax, 0x77042838 */
    (void)lf_sub(&fl, eax, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 124962: je 0x1249a9 */
    if (CC_E(fl)) goto L_1249A9;
L_124964: ;
    /* 124964: cmp ecx, 0x6823c000 */
    (void)lf_sub(&fl, ecx, 0x6823C000u, 0xFFFFFFFFu, 0x80000000u);
    /* 12496A: jne 0x124973 */
    if (CC_NE(fl)) goto L_124973;
    /* 12496C: cmp eax, 0x77042838 */
    (void)lf_sub(&fl, eax, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 124971: je 0x1249a9 */
    if (CC_E(fl)) goto L_1249A9;
L_124973: ;
    /* 124973: cmp ecx, 0x66ee2e00 */
    (void)lf_sub(&fl, ecx, 0x66EE2E00u, 0xFFFFFFFFu, 0x80000000u);
    /* 124979: jne 0x124982 */
    if (CC_NE(fl)) goto L_124982;
    /* 12497B: cmp eax, 0x77042838 */
    (void)lf_sub(&fl, eax, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 124980: je 0x1249a9 */
    if (CC_E(fl)) goto L_1249A9;
L_124982: ;
    /* 124982: cmp ecx, 0xa1422a00 */
    (void)lf_sub(&fl, ecx, 0xA1422A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 124988: jne 0x124991 */
    if (CC_NE(fl)) goto L_124991;
    /* 12498A: cmp eax, 0x790798fb */
    (void)lf_sub(&fl, eax, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 12498F: je 0x1249a9 */
    if (CC_E(fl)) goto L_1249A9;
L_124991: ;
    /* 124991: cmp ecx, 0x671e0800 */
    (void)lf_sub(&fl, ecx, 0x671E0800u, 0xFFFFFFFFu, 0x80000000u);
    /* 124997: jne 0x1249b0 */
    if (CC_NE(fl)) goto L_1249B0;
    /* 124999: cmp eax, 0x77042838 */
    (void)lf_sub(&fl, eax, 0x77042838u, 0xFFFFFFFFu, 0x80000000u);
    /* 12499E: jne 0x1249b0 */
    if (CC_NE(fl)) goto L_1249B0;
    /* 1249A0: mov dword ptr [esi + 0x38], 2 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x2u);
    /* 1249A7: jmp 0x1249b0 */
    goto L_1249B0;
L_1249A9: ;
    /* 1249A9: mov dword ptr [esi + 0x38], 1 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x1u);
L_1249B0: ;
    /* 1249B0: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1249B3: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1249B6: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1249B9: mov edx, 2 */
    edx = 0x2u;
    /* 1249BE: mov dword ptr [esi + 0x3c], edx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1249C1: mov dword ptr [esi + 0x40], edx */
    U32((esi + 0x40u), 0) = (uint32_t)(edx);
    /* 1249C4: movss dword ptr [esi + 0x17c], xmm0 */
    U32((esi + 0x17Cu), 0) = xm0.u[0];
    /* 1249CC: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1249CF: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 1249D2: mov dword ptr [esi + 0x188], 0 */
    U32((esi + 0x188u), 0) = (uint32_t)(0x0u);
    /* 1249DC: je 0x1249f8 */
    if (CC_E(fl)) goto L_1249F8;
    /* 1249DE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1249DF: je 0x1249e4 */
    if (CC_E(fl)) goto L_1249E4;
    /* 1249E1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1249E2: je 0x1249ee */
    if (CC_E(fl)) goto L_1249EE;
L_1249E4: ;
    /* 1249E4: mulss xmm0, dword ptr [0x3b2238] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2238u, 0);
    /* 1249EC: jmp 0x124a00 */
    goto L_124A00;
L_1249EE: ;
    /* 1249EE: mulss xmm0, dword ptr [0x3b2234] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2234u, 0);
    /* 1249F6: jmp 0x124a00 */
    goto L_124A00;
L_1249F8: ;
    /* 1249F8: mulss xmm0, dword ptr [0x3b2230] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2230u, 0);
L_124A00: ;
    /* 124A00: mov al, byte ptr [esi + 0x46] */
    SET_LO8(eax, U8((esi + 0x46u), 0));
    /* 124A03: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124A05: movss dword ptr [esi + 0x17c], xmm0 */
    U32((esi + 0x17Cu), 0) = xm0.u[0];
    /* 124A0D: je 0x124a1f */
    if (CC_E(fl)) goto L_124A1F;
    /* 124A0F: mulss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C30u, 0);
    /* 124A17: movss dword ptr [esi + 0x17c], xmm0 */
    U32((esi + 0x17Cu), 0) = xm0.u[0];
L_124A1F: ;
    /* 124A1F: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 124A22: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 124A25: movaps xmmword ptr [esp + 0x140], xmm0 */
    lf_store_ps((esp + 0x140u), &xm0);
    /* 124A2D: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 124A31: movaps xmmword ptr [esp + 0x150], xmm0 */
    lf_store_ps((esp + 0x150u), &xm0);
    /* 124A39: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 124A3D: lea edx, [esp + 0x140] */
    edx = (esp + 0x140u);
    /* 124A44: movaps xmmword ptr [esp + 0x160], xmm0 */
    lf_store_ps((esp + 0x160u), &xm0);
    /* 124A4C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 124A50: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124A51: movaps xmmword ptr [esp + 0x174], xmm0 */
    lf_store_ps((esp + 0x174u), &xm0);
    /* 124A59: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(U32(esp, 0));
    esp += 4;
    /* 124A5E: lea eax, [edi - 0x20] */
    eax = (edi + 0xFFFFFFE0u);
    /* 124A61: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124A62: lea eax, [esp + 0x144] */
    eax = (esp + 0x144u);
    /* 124A69: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124A6A: lea eax, [esp + 0x1f8] */
    eax = (esp + 0x1F8u);
    /* 124A71: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 124A76: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 124A79: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124A7A: lea eax, [esp + 0x184] */
    eax = (esp + 0x184u);
    /* 124A81: lea ecx, [esi + 0x140] */
    ecx = (esi + 0x140u);
    /* 124A87: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 124A8C: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 124A90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124A91: lea edx, [esp + 0x144] */
    edx = (esp + 0x144u);
    /* 124A98: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124A99: lea eax, [esp + 0x208] */
    eax = (esp + 0x208u);
    /* 124AA0: call 0x31540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 124AA5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 124AA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124AA9: lea eax, [esp + 0x114] */
    eax = (esp + 0x114u);
    /* 124AB0: lea ecx, [esi + 0x150] */
    ecx = (esi + 0x150u);
    /* 124AB6: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 124ABB: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 124ABE: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 124AC1: mov al, byte ptr [edx + 0xc] */
    SET_LO8(eax, U8((edx + 0xCu), 0));
    /* 124AC4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 124AC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124AC8: jle 0x124aef */
    if (CC_LE(fl)) goto L_124AEF;
    /* 124ACA: mov eax, 0xf90 */
    eax = 0xF90u;
    /* 124ACF: nop  */
L_124AD0: ;
    /* 124AD0: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 124AD3: mov edx, dword ptr [eax + edx] */
    edx = U32((eax + edx), 0);
    /* 124AD6: mov dword ptr [esi + eax - 0xe30], edx */
    U32((esi + eax + 0xFFFFF1D0u), 0) = (uint32_t)(edx);
    /* 124ADD: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 124AE0: mov edx, dword ptr [edx + 0x40] */
    edx = U32((edx + 0x40u), 0);
    /* 124AE3: movsx edx, byte ptr [edx + 0xc] */
    edx = SX8(U8((edx + 0xCu), 0));
    /* 124AE7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 124AE8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 124AEB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 124AED: jl 0x124ad0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_124AD0; }
L_124AEF: ;
    /* 124AEF: movss xmm0, dword ptr [esi + 0x17c] */
    xm0.u[0] = U32((esi + 0x17Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124AF7: comiss xmm0, dword ptr [0x3b1a54] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A54u, 0));
    /* 124AFE: jbe 0x124b0e */
    if (CC_BE(fl)) goto L_124B0E;
    /* 124B00: mov eax, dword ptr [esi + 0x17c] */
    eax = U32((esi + 0x17Cu), 0);
    /* 124B06: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124B07: mov eax, esi */
    eax = esi;
    /* 124B09: call 0x12ca70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0012CA70)(eax, F32(esp, 0));
    esp += 4;
L_124B0E: ;
    /* 124B0E: call 0x12e850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0012E850)(esi);
    /* 124B13: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124B15: je 0x124b31 */
    if (CC_E(fl)) goto L_124B31;
    /* 124B17: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124B1C: mulss xmm0, dword ptr [esi + 0x17c] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x17Cu), 0);
    /* 124B24: movss dword ptr [esi + 0x17c], xmm0 */
    U32((esi + 0x17Cu), 0) = xm0.u[0];
    /* 124B2C: jmp 0x124c08 */
    goto L_124C08;
L_124B31: ;
    /* 124B31: movss xmm0, dword ptr [esi + 0x17c] */
    xm0.u[0] = U32((esi + 0x17Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124B39: movaps xmm1, xmmword ptr [esi + 0x150] */
    lf_load_ps(&xm1, (esi + 0x150u));
    /* 124B40: lea ecx, [esp + 0xac] */
    ecx = (esp + 0xACu);
    /* 124B47: movss dword ptr [esp + 0xac], xmm0 */
    U32((esp + 0xACu), 0) = xm0.u[0];
    /* 124B50: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124B54: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 124B58: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 124B5B: movaps xmmword ptr [esi + 0x150], xmm1 */
    lf_store_ps((esi + 0x150u), &xm1);
    /* 124B62: mov al, byte ptr [esi + 0x46] */
    SET_LO8(eax, U8((esi + 0x46u), 0));
    /* 124B65: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124B67: lea ecx, [esi + 0x150] */
    ecx = (esi + 0x150u);
    /* 124B6D: lea eax, [esp + 0x110] */
    eax = (esp + 0x110u);
    /* 124B74: je 0x124b7d */
    if (CC_E(fl)) goto L_124B7D;
    /* 124B76: push 0x40b320 */
    esp -= 4;
    U32(esp, 0) = 0x40B320u;
    /* 124B7B: jmp 0x124b82 */
    goto L_124B82;
L_124B7D: ;
    /* 124B7D: push 0x40b310 */
    esp -= 4;
    U32(esp, 0) = 0x40B310u;
L_124B82: ;
    /* 124B82: call 0x32ac0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032AC0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 124B87: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124B8F: comiss xmm0, dword ptr [esi + 0x17c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x17Cu), 0));
    /* 124B96: ja 0x124cce */
    if (CC_A(fl)) goto L_124CCE;
    /* 124B9C: lea eax, [esi + 0x150] */
    eax = (esi + 0x150u);
    /* 124BA2: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 124BA7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124BA9: jne 0x124cce */
    if (CC_NE(fl)) goto L_124CCE;
    /* 124BAF: lea eax, [esi + 0x150] */
    eax = (esi + 0x150u);
    /* 124BB5: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 124BBA: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 124BBD: mov eax, dword ptr [edx + 0xac0] */
    eax = U32((edx + 0xAC0u), 0);
    /* 124BC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 124BC5: je 0x124c08 */
    if (CC_E(fl)) goto L_124C08;
    /* 124BC7: lea edx, [esi + 0x178] */
    edx = (esi + 0x178u);
    /* 124BCD: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124BCE: lea eax, [esi + 0x185] */
    eax = (esi + 0x185u);
    /* 124BD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124BD5: lea ecx, [esi + 0x184] */
    ecx = (esi + 0x184u);
    /* 124BDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124BDC: lea eax, [esi + 0x140] */
    eax = (esi + 0x140u);
    /* 124BE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124BE3: mov edi, esi */
    edi = esi;
    /* 124BE5: call 0x128e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_00128E20)(edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 124BEA: movsx eax, byte ptr [esi + 0x184] */
    eax = SX8(U8((esi + 0x184u), 0));
    /* 124BF1: mov ecx, esi */
    ecx = esi;
    /* 124BF3: call 0x12fce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0012FCE0)(ecx, eax);
    /* 124BF8: movsx eax, byte ptr [esi + 0x185] */
    eax = SX8(U8((esi + 0x185u), 0));
    /* 124BFF: call 0x12fce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0012FCE0)(ecx, eax);
    /* 124C04: mov edi, dword ptr [esp + 0x2c] */
    edi = U32((esp + 0x2Cu), 0);
L_124C08: ;
    /* 124C08: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 124C10: comiss xmm1, dword ptr [esi + 0x24] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x24u), 0));
    /* 124C14: jb 0x124c23 */
    if (CC_B(fl)) goto L_124C23;
    /* 124C16: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124C1E: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
L_124C23: ;
    /* 124C23: movss xmm0, dword ptr [esi + 0x17c] */
    xm0.u[0] = U32((esi + 0x17Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124C2B: mulss xmm0, dword ptr [0x39baac] */
    xm0.f[0] = xm0.f[0] * F32(0x0039BAACu, 0);
    /* 124C33: movss dword ptr [esp + 0xa8], xmm1 */
    U32((esp + 0xA8u), 0) = xm1.u[0];
    /* 124C3C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 124C3F: movss dword ptr [esi + 0x17c], xmm0 */
    U32((esi + 0x17Cu), 0) = xm0.u[0];
    /* 124C47: movss dword ptr [esp + 0xa0], xmm1 */
    U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 124C50: movss dword ptr [esp + 0x78], xmm0 */
    U32((esp + 0x78u), 0) = xm0.u[0];
    /* 124C56: movss xmm0, dword ptr [esp + 0x78] */
    xm0.u[0] = U32((esp + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124C5C: maxss xmm0, dword ptr [esp + 0xa0] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0xA0u), 0));
    /* 124C65: minss xmm0, dword ptr [esp + 0xa8] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0xA8u), 0));
    /* 124C6E: movss dword ptr [esp + 0x64], xmm0 */
    U32((esp + 0x64u), 0) = xm0.u[0];
    /* 124C74: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124C7A: movss dword ptr [esi + 0x17c], xmm0 */
    U32((esi + 0x17Cu), 0) = xm0.u[0];
    /* 124C82: movss dword ptr [esi + 0x180], xmm0 */
    U32((esi + 0x180u), 0) = xm0.u[0];
    /* 124C8A: movss xmm2, dword ptr [0x60edcc] */
    xm2.u[0] = U32(0x0060EDCCu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 124C92: mulss xmm2, dword ptr [0x3a7d10] */
    xm2.f[0] = xm2.f[0] * F32(0x003A7D10u, 0);
    /* 124C9A: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 124C9D: jbe 0x124cc7 */
    if (CC_BE(fl)) goto L_124CC7;
    /* 124C9F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124CA0: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 124CA4: lea eax, [esi + 0x140] */
    eax = (esi + 0x140u);
    /* 124CAA: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 124CAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124CB0: lea edi, [esi + 0x150] */
    edi = (esi + 0x150u);
    /* 124CB6: call 0x12fdb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0012FDB0)(esi, edi, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 124CBB: mov edi, dword ptr [esp + 0x2c] */
    edi = U32((esp + 0x2Cu), 0);
    /* 124CBF: movss dword ptr [esi + 0x17c], xmm2 */
    U32((esi + 0x17Cu), 0) = xm2.u[0];
L_124CC7: ;
    /* 124CC7: mov eax, esi */
    eax = esi;
    /* 124CC9: call 0x12e8d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0012E8D0)(eax, xm0.f[0]);
L_124CCE: ;
    /* 124CCE: mov al, byte ptr [ebx + 0x215] */
    SET_LO8(eax, U8((ebx + 0x215u), 0));
    /* 124CD4: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 124CD6: je 0x124ce5 */
    if (CC_E(fl)) goto L_124CE5;
    /* 124CD8: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 124CDA: je 0x124ce5 */
    if (CC_E(fl)) goto L_124CE5;
    /* 124CDC: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 124CDE: mov byte ptr [esp + 0x1b], 0 */
    U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 124CE3: jne 0x124cea */
    if (CC_NE(fl)) goto L_124CEA;
L_124CE5: ;
    /* 124CE5: mov byte ptr [esp + 0x1b], 1 */
    U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
L_124CEA: ;
    /* 124CEA: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 124CF0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124CF2: je 0x124ecc */
    if (CC_E(fl)) goto L_124ECC;
    /* 124CF8: mov al, byte ptr [ebx + 0x116b] */
    SET_LO8(eax, U8((ebx + 0x116Bu), 0));
    /* 124CFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124D00: jne 0x124ecc */
    if (CC_NE(fl)) goto L_124ECC;
    /* 124D06: mov dword ptr [edi + 0x58], 5 */
    U32((edi + 0x58u), 0) = (uint32_t)(0x5u);
    /* 124D0D: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124D15: comiss xmm0, dword ptr [0x3a6d84] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D84u, 0));
    /* 124D1C: jbe 0x124ecc */
    if (CC_BE(fl)) goto L_124ECC;
    /* 124D22: lea esi, [edi - 0x10] */
    esi = (edi + 0xFFFFFFF0u);
    /* 124D25: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124D26: lea eax, [esp + 0x214] */
    eax = (esp + 0x214u);
    /* 124D2D: mov ecx, ebx */
    ecx = ebx;
    /* 124D2F: call 0x106a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00106A70)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 124D34: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 124D37: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 124D3E: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps((esp + 0xB0u), &xm0);
    /* 124D46: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 124D4B: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 124D51: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* 124D58: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 124D5D: movsx eax, byte ptr [ebx + 0x1169] */
    eax = SX8(U8((ebx + 0x1169u), 0));
    /* 124D64: movss dword ptr [esp + 0x74], xmm0 */
    U32((esp + 0x74u), 0) = xm0.u[0];
    /* 124D6A: mov dword ptr [esp + 0x2c], eax */
    U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 124D6E: fld dword ptr [esp + 0x74] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x74u), 0)));
    /* 124D72: fabs  */
    fp[0] = fabs(fp[0]);
    /* 124D74: lea eax, [esp + 0x110] */
    eax = (esp + 0x110u);
    /* 124D7B: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 124D81: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* 124D88: fmul dword ptr [ebx + 0x1f0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx + 0x1F0u), 0))));
    /* 124D8E: fimul dword ptr [esp + 0x2c] */
    fp[0] = x87_mul(fp[0], x87_ild((int32_t)U32((esp + 0x2Cu), 0)));
    /* 124D92: fmul dword ptr [0x3b1bac] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BACu, 0))));
    /* 124D98: fstp dword ptr [esp + 0x2c] */
    U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 124D9C: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124DA2: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 124DA7: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, U8((esp + 0x1Bu), 0));
    /* 124DAB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124DAD: jne 0x124dda */
    if (CC_NE(fl)) goto L_124DDA;
    /* 124DAF: mov ecx, dword ptr [ebx + 0xcc4] */
    ecx = U32((ebx + 0xCC4u), 0);
    /* 124DB5: mov al, byte ptr [ecx + 0x101b] */
    SET_LO8(eax, U8((ecx + 0x101Bu), 0));
    /* 124DBB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124DBD: jne 0x124dda */
    if (CC_NE(fl)) goto L_124DDA;
    /* 124DBF: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124DC7: lea eax, [esp + 0x110] */
    eax = (esp + 0x110u);
    /* 124DCE: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* 124DD5: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
L_124DDA: ;
    /* 124DDA: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124DDB: lea eax, [esp + 0xb4] */
    eax = (esp + 0xB4u);
    /* 124DE2: mov esi, ebx */
    esi = ebx;
    /* 124DE4: call 0x106880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106880)(esi, eax, U32(esp, 0));
    esp += 4;
    /* 124DE9: jmp 0x124ecc */
    goto L_124ECC;
L_124DEE: ;
    /* 124DEE: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 124DF1: mulss xmm3, dword ptr [0x3a59b8] */
    xm3.f[0] = xm3.f[0] * F32(0x003A59B8u, 0);
    /* 124DF9: movss dword ptr [esp + 0x38], xmm4 */
    U32((esp + 0x38u), 0) = xm4.u[0];
    /* 124DFF: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 124E02: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 124E06: movss dword ptr [edi + 0x40], xmm0 */
    U32((edi + 0x40u), 0) = xm0.u[0];
    /* 124E0B: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 124E0E: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 124E12: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 124E15: movss dword ptr [esp + 0x60], xmm5 */
    U32((esp + 0x60u), 0) = xm5.u[0];
    /* 124E1B: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 124E1F: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 124E23: movss dword ptr [esp + 0x3c], xmm5 */
    U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* 124E29: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124E2F: maxss xmm0, dword ptr [esp + 0x38] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x38u), 0));
    /* 124E35: minss xmm0, dword ptr [esp + 0x60] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x60u), 0));
    /* 124E3B: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 124E41: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124E46: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 124E4C: mulss xmm4, dword ptr [esp + 0x6c] */
    xm4.f[0] = xm4.f[0] * F32((esp + 0x6Cu), 0);
    /* 124E52: mulss xmm2, dword ptr [0x3b1af0] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AF0u, 0);
    /* 124E5A: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 124E5E: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 124E62: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 124E66: movss xmm0, dword ptr [edi + 0x40] */
    xm0.u[0] = U32((edi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124E6B: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 124E6F: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 124E72: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 124E76: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 124E79: movss dword ptr [edi + 0x40], xmm0 */
    U32((edi + 0x40u), 0) = xm0.u[0];
    /* 124E7E: jbe 0x124e86 */
    if (CC_BE(fl)) goto L_124E86;
    /* 124E80: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 124E84: jmp 0x124e8f */
    goto L_124E8F;
L_124E86: ;
    /* 124E86: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 124E89: jbe 0x124e94 */
    if (CC_BE(fl)) goto L_124E94;
    /* 124E8B: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
L_124E8F: ;
    /* 124E8F: movss dword ptr [edi + 0x40], xmm1 */
    U32((edi + 0x40u), 0) = xm1.u[0];
L_124E94: ;
    /* 124E94: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 124E96: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 124E9A: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 124EA0: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 124EA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124EA5: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 124EAA: movss xmm0, dword ptr [edi + 0x40] */
    xm0.u[0] = U32((edi + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124EAF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124EB0: lea eax, [esp + 0x248] */
    eax = (esp + 0x248u);
    /* 124EB7: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 124EBD: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 124EC2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 124EC5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 124EC8: movaps xmmword ptr [edi - 0x20], xmm0 */
    lf_store_ps((edi + 0xFFFFFFE0u), &xm0);
L_124ECC: ;
    /* 124ECC: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 124ECF: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_124ED7: ;
    /* 124ED7: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 124EDB: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 124EDF: mov esi, dword ptr [esp + 0x7c] */
    esi = U32((esp + 0x7Cu), 0);
    /* 124EE3: movsx edx, byte ptr [ebx + 0x1169] */
    edx = SX8(U8((ebx + 0x1169u), 0));
    /* 124EEA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 124EEB: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 124EEE: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 124EF1: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 124EF7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 124EF9: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 124EFD: mov dword ptr [esp + 0x20], ecx */
    U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 124F01: mov dword ptr [esp + 0x7c], esi */
    U32((esp + 0x7Cu), 0) = (uint32_t)(esi);
    /* 124F05: mov dword ptr [esp + 0x2c], edi */
    U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 124F09: jl 0x124480 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_124480; }
    /* 124F0F: mov eax, dword ptr [esp + 0x28] */
    eax = U32((esp + 0x28u), 0);
    /* 124F13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 124F15: jle 0x124f50 */
    if (CC_LE(fl)) goto L_124F50;
    /* 124F17: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 124F1B: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 124F1E: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 124F22: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 124F28: movaps xmm1, xmmword ptr [esp + 0xc0] */
    lf_load_ps(&xm1, (esp + 0xC0u));
    /* 124F30: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 124F34: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124F38: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 124F3C: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 124F3F: movaps xmm0, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm0, (ebx + 0x130u));
    /* 124F46: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 124F49: movaps xmmword ptr [ebx + 0x130], xmm0 */
    lf_store_ps((ebx + 0x130u), &xm0);
L_124F50: ;
    /* 124F50: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 124F54: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 124F56: jle 0x125028 */
    if (CC_LE(fl)) goto L_125028;
    /* 124F5C: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 124F62: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 124F66: movaps xmm0, xmmword ptr [ebx + 0x110] */
    lf_load_ps(&xm0, (ebx + 0x110u));
    /* 124F6D: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 124F70: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 124F73: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 124F77: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 124F7B: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 124F7E: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 124F82: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 124F86: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 124F8A: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 124F8E: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124F94: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 124F9A: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 124F9E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124FA2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 124FA6: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 124FA9: movaps xmm0, xmmword ptr [ebx + 0x110] */
    lf_load_ps(&xm0, (ebx + 0x110u));
    /* 124FB0: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 124FB3: movaps xmmword ptr [ebx + 0x110], xmm0 */
    lf_store_ps((ebx + 0x110u), &xm0);
    /* 124FBA: lea esi, [esp + 0x250] */
    esi = (esp + 0x250u);
    /* 124FC1: lea edi, [ebx + 0x820] */
    edi = (ebx + 0x820u);
    /* 124FC7: mov dword ptr [esp + 0x20], 4 */
    U32((esp + 0x20u), 0) = (uint32_t)(0x4u);
    /* 124FCF: nop  */
L_124FD0: ;
    /* 124FD0: mov al, byte ptr [edi + 0xb4] */
    SET_LO8(eax, U8((edi + 0xB4u), 0));
    /* 124FD6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 124FD8: je 0x125014 */
    if (CC_E(fl)) goto L_125014;
    /* 124FDA: cvtsi2ss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = (float)(int32_t)U32((esp + 0x1Cu), 0);
    /* 124FE0: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 124FE3: divss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] / xm0.f[0];
    /* 124FE7: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 124FEB: movss dword ptr [esp + 0x14], xmm5 */
    U32((esp + 0x14u), 0) = xm5.u[0];
    /* 124FF1: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 124FF5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 124FF9: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 124FFC: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 124FFD: mov ecx, esi */
    ecx = esi;
    /* 124FFF: mov eax, ebx */
    eax = ebx;
    /* 125001: movaps xmmword ptr [esi], xmm1 */
    lf_store_ps((esi), &xm1);
    /* 125004: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 125009: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 12500C: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_125014: ;
    /* 125014: mov eax, dword ptr [esp + 0x20] */
    eax = U32((esp + 0x20u), 0);
    /* 125018: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 12501B: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 125021: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 125022: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 125026: jne 0x124fd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_124FD0; }
L_125028: ;
    /* 125028: movss xmm1, dword ptr [ebx + 0x1164] */
    xm1.u[0] = U32((ebx + 0x1164u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125030: mulss xmm1, dword ptr [0x3b223c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B223Cu, 0);
    /* 125038: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 12503B: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 12503F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 125042: mulss xmm2, dword ptr [0x3b1dbc] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1DBCu, 0);
    /* 12504A: subss xmm2, dword ptr [0x3b1db8] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1DB8u, 0);
    /* 125052: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 125056: addss xmm2, dword ptr [0x3b1db0] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DB0u, 0);
    /* 12505E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 125062: subss xmm2, dword ptr [0x3b1dac] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1DACu, 0);
    /* 12506A: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 12506E: addss xmm2, dword ptr [0x3b1da8] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1DA8u, 0);
    /* 125076: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 12507A: subss xmm2, dword ptr [0x3b1db4] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1DB4u, 0);
    /* 125082: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 125086: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 12508A: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 12508E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 125091: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 125095: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 125098: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 12509C: movss dword ptr [esp + 0x78], xmm2 */
    U32((esp + 0x78u), 0) = xm2.u[0];
    /* 1250A2: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1250A8: movss dword ptr [esp + 0x3c], xmm4 */
    U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 1250AE: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1250B4: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x14u), 0));
    /* 1250BA: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 1250C0: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1250C6: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1250CC: sqrtss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = sse_sqrt(F32((esp + 0x14u), 0));
    /* 1250D2: movss dword ptr [esp + 0x64], xmm0 */
    U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1250D8: mov cl, byte ptr [ebx + 0x1169] */
    SET_LO8(ecx, U8((ebx + 0x1169u), 0));
    /* 1250DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1250E0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1250E2: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1250E6: jle 0x1254ed */
    if (CC_LE(fl)) goto L_1254ED;
    /* 1250EC: lea edx, [ebx + 0xcc8] */
    edx = (ebx + 0xCC8u);
    /* 1250F2: mov dword ptr [esp + 0x1c], 0x4e8 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x4E8u);
    /* 1250FA: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1250FE: lea edi, [ebx + 0x878] */
    edi = (ebx + 0x878u);
    /* 125104: mov ecx, 4 */
    ecx = 0x4u;
    /* 125109: lea esp, [esp] */
    esp = (esp);
L_125110: ;
    /* 125110: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 125116: cmp byte ptr [edx + eax + 0x4ac], 3 */
    (void)lf_sub(&fl, U8((edx + eax + 0x4ACu), 0), 0x3u, 0xFFu, 0x80u);
    /* 12511E: je 0x1254bf */
    if (CC_E(fl)) goto L_1254BF;
    /* 125124: mov cl, byte ptr [ebx + 0x215] */
    SET_LO8(ecx, U8((ebx + 0x215u), 0));
    /* 12512A: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 12512D: je 0x12513d */
    if (CC_E(fl)) goto L_12513D;
    /* 12512F: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 125132: je 0x12513d */
    if (CC_E(fl)) goto L_12513D;
    /* 125134: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 125137: je 0x12513d */
    if (CC_E(fl)) goto L_12513D;
    /* 125139: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 12513B: jmp 0x12513f */
    goto L_12513F;
L_12513D: ;
    /* 12513D: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_12513F: ;
    /* 12513F: mov dl, byte ptr [ebx + 0x210] */
    SET_LO8(edx, U8((ebx + 0x210u), 0));
    /* 125145: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 125147: jne 0x12514d */
    if (CC_NE(fl)) goto L_12514D;
    /* 125149: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 12514B: jne 0x125173 */
    if (CC_NE(fl)) goto L_125173;
L_12514D: ;
    /* 12514D: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125152: mov cl, byte ptr [edi + 0x5b] */
    SET_LO8(ecx, U8((edi + 0x5Bu), 0));
    /* 125155: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 125157: mulss xmm0, dword ptr [0x3b1b18] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B18u, 0);
    /* 12515F: movss dword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0];
    /* 125164: je 0x125173 */
    if (CC_E(fl)) goto L_125173;
    /* 125166: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 12516E: movss dword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0];
L_125173: ;
    /* 125173: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125178: mulss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x4u), 0);
    /* 12517D: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 125181: movss xmm1, dword ptr [0x3b1ed0] */
    xm1.u[0] = U32(0x003B1ED0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 125189: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 12518C: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 125190: jbe 0x125198 */
    if (CC_BE(fl)) goto L_125198;
    /* 125192: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 125196: jmp 0x1251a9 */
    goto L_1251A9;
L_125198: ;
    /* 125198: movss xmm3, dword ptr [0x3b1ecc] */
    xm3.u[0] = U32(0x003B1ECCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1251A0: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1251A3: jbe 0x1251ad */
    if (CC_BE(fl)) goto L_1251AD;
    /* 1251A5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
L_1251A9: ;
    /* 1251A9: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
L_1251AD: ;
    /* 1251AD: movss xmm3, dword ptr [edi] */
    xm3.u[0] = U32((edi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1251B1: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1251B4: mulss xmm0, dword ptr [0x3b1af4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF4u, 0);
    /* 1251BC: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 1251C0: movss xmm0, dword ptr [0x3b1af8] */
    xm0.u[0] = U32(0x003B1AF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1251C8: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 1251CC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1251D0: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 1251D4: comiss xmm3, dword ptr [0x39c2e4] */
    lf_comiss(&fl, xm3.f[0], F32(0x0039C2E4u, 0));
    /* 1251DB: movss dword ptr [esp + 0x20], xmm3 */
    U32((esp + 0x20u), 0) = xm3.u[0];
    /* 1251E1: jbe 0x1251ed */
    if (CC_BE(fl)) goto L_1251ED;
    /* 1251E3: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 1251E7: movss dword ptr [esp + 0x20], xmm3 */
    U32((esp + 0x20u), 0) = xm3.u[0];
L_1251ED: ;
    /* 1251ED: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1251F0: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1251F4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1251F7: mulss xmm1, dword ptr [0x3b1dbc] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1DBCu, 0);
    /* 1251FF: subss xmm1, dword ptr [0x3b1db8] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1DB8u, 0);
    /* 125207: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12520B: addss xmm1, dword ptr [0x3b1db0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1DB0u, 0);
    /* 125213: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 125217: subss xmm1, dword ptr [0x3b1dac] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1DACu, 0);
    /* 12521F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 125223: addss xmm1, dword ptr [0x3b1da8] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1DA8u, 0);
    /* 12522B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12522F: subss xmm1, dword ptr [0x3b1db4] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1DB4u, 0);
    /* 125237: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 12523B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 12523F: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 125243: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 125246: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 12524A: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* 12524D: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 125251: movss dword ptr [esp + 0x14], xmm3 */
    U32((esp + 0x14u), 0) = xm3.u[0];
    /* 125257: movss dword ptr [esp + 0x3c], xmm4 */
    U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 12525D: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125263: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x14u), 0));
    /* 125269: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 12526F: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125275: movss dword ptr [esp + 0x60], xmm0 */
    U32((esp + 0x60u), 0) = xm0.u[0];
    /* 12527B: sqrtss xmm0, dword ptr [esp + 0x60] */
    xm0.f[0] = sse_sqrt(F32((esp + 0x60u), 0));
    /* 125281: movss dword ptr [esp + 0x74], xmm0 */
    U32((esp + 0x74u), 0) = xm0.u[0];
    /* 125287: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x20u), 0)));
    /* 12528B: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125291: fabs  */
    fp[0] = fabs(fp[0]);
    /* 125293: fld dword ptr [0x39a61c] */
    fp[1] = x87_ld(xb_u2f(U32(0x0039A61Cu, 0)));
    /* 125299: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 12529B: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 12529D: fstp st(0) */
    /* 12529F: jbe 0x1252a9 */
    if (CC_BE(fl)) goto L_1252A9;
    /* 1252A1: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
L_1252A9: ;
    /* 1252A9: cmp dword ptr [esp + 0x1c], 0x4f0 */
    (void)lf_sub(&fl, U32((esp + 0x1Cu), 0), 0x4F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1252B1: jge 0x1252bb */
    if (CC_GE(fl)) goto L_1252BB;
    /* 1252B3: movss xmm5, dword ptr [esp + 0x64] */
    xm5.u[0] = U32((esp + 0x64u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1252B9: jmp 0x1252be */
    goto L_1252BE;
L_1252BB: ;
    /* 1252BB: movaps xmm2, xmm4 */
    xm2 = xm4;
L_1252BE: ;
    /* 1252BE: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1252C0: movss xmm3, dword ptr [edi + 0x18] */
    xm3.u[0] = U32((edi + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1252C5: mov edx, dword ptr [esp + 0x28] */
    edx = U32((esp + 0x28u), 0);
    /* 1252C9: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1252CB: movss dword ptr [esp + 0x40], xmm3 */
    U32((esp + 0x40u), 0) = xm3.u[0];
    /* 1252D1: movss xmm3, dword ptr [edi + 0x14] */
    xm3.u[0] = U32((edi + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1252D6: movss dword ptr [esp + 0x44], xmm3 */
    U32((esp + 0x44u), 0) = xm3.u[0];
    /* 1252DC: je 0x1252ee */
    if (CC_E(fl)) goto L_1252EE;
    /* 1252DE: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 1252E1: subss xmm3, dword ptr [edi + 0x14] */
    xm3.f[0] = xm3.f[0] - F32((edi + 0x14u), 0);
    /* 1252E6: movss dword ptr [esp + 0x48], xmm3 */
    U32((esp + 0x48u), 0) = xm3.u[0];
    /* 1252EC: jmp 0x1252f9 */
    goto L_1252F9;
L_1252EE: ;
    /* 1252EE: movss xmm3, dword ptr [edi + 0x14] */
    xm3.u[0] = U32((edi + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1252F3: movss dword ptr [esp + 0x48], xmm3 */
    U32((esp + 0x48u), 0) = xm3.u[0];
L_1252F9: ;
    /* 1252F9: movss dword ptr [esi], xmm5 */
    U32((esi), 0) = xm5.u[0];
    /* 1252FD: movss dword ptr [esi + 4], xmm4 */
    U32((esi + 0x4u), 0) = xm4.u[0];
    /* 125302: movss dword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0];
    /* 125307: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 12530A: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 12530E: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 125311: subss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    /* 125315: movss dword ptr [esi + 0x10], xmm7 */
    U32((esi + 0x10u), 0) = xm7.u[0];
    /* 12531A: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 12531F: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 125322: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 125326: movss dword ptr [esi + 0x18], xmm6 */
    U32((esi + 0x18u), 0) = xm6.u[0];
    /* 12532B: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 12532E: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 125332: subss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] - xm2.f[0];
    /* 125336: movss dword ptr [esi + 0x20], xmm6 */
    U32((esi + 0x20u), 0) = xm6.u[0];
    /* 12533B: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 12533F: movss dword ptr [esi + 0x24], xmm4 */
    U32((esi + 0x24u), 0) = xm4.u[0];
    /* 125344: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 125348: movss dword ptr [esi + 0x28], xmm5 */
    U32((esi + 0x28u), 0) = xm5.u[0];
    /* 12534D: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 125350: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 125353: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 125359: cmp byte ptr [edx + eax + 0x4ac], 2 */
    (void)lf_sub(&fl, U8((edx + eax + 0x4ACu), 0), 0x2u, 0xFFu, 0x80u);
    /* 125361: jne 0x1253ee */
    if (CC_NE(fl)) goto L_1253EE;
    /* 125367: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12536F: lea eax, [esp + 0x2b0] */
    eax = (esp + 0x2B0u);
    /* 125376: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125377: lea eax, [esp + 0x124] */
    eax = (esp + 0x124u);
    /* 12537E: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, U32(esp, 0));
    /* 125383: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 125386: movaps xmmword ptr [esp + 0x144], xmm0 */
    lf_store_ps((esp + 0x144u), &xm0);
    /* 12538E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 125392: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 125395: movaps xmmword ptr [esp + 0x150], xmm0 */
    lf_store_ps((esp + 0x150u), &xm0);
    /* 12539D: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1253A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1253A2: lea ecx, [esp + 0x254] */
    ecx = (esp + 0x254u);
    /* 1253A9: movaps xmmword ptr [esp + 0x164], xmm0 */
    lf_store_ps((esp + 0x164u), &xm0);
    /* 1253B1: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1253B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1253B6: lea ecx, [esp + 0x148] */
    ecx = (esp + 0x148u);
    /* 1253BD: movaps xmmword ptr [esp + 0x178], xmm0 */
    lf_store_ps((esp + 0x178u), &xm0);
    /* 1253C5: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1253CA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1253CD: movss xmm3, dword ptr [esp + 0x48] */
    xm3.u[0] = U32((esp + 0x48u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1253D3: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 1253D6: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 1253DA: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1253DE: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1253E2: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 1253E6: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 1253EA: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
L_1253EE: ;
    /* 1253EE: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 1253F5: movaps xmmword ptr [esp + 0xd0], xmm0 */
    lf_store_ps((esp + 0xD0u), &xm0);
    /* 1253FD: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 125404: movaps xmmword ptr [esp + 0xe0], xmm0 */
    lf_store_ps((esp + 0xE0u), &xm0);
    /* 12540C: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 125413: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps((esp + 0xF0u), &xm0);
    /* 12541B: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 125422: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps((esp + 0x100u), &xm0);
    /* 12542A: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125430: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125431: lea edx, [esp + 0x1b4] */
    edx = (esp + 0x1B4u);
    /* 125438: movss dword ptr [esp + 0xd4], xmm0 */
    U32((esp + 0xD4u), 0) = xm0.u[0];
    /* 125441: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 125447: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 125448: lea ecx, [esp + 0xd8] */
    ecx = (esp + 0xD8u);
    /* 12544F: movss dword ptr [esp + 0xec], xmm0 */
    U32((esp + 0xECu), 0) = xm0.u[0];
    /* 125458: movss dword ptr [esp + 0x100], xmm3 */
    U32((esp + 0x100u), 0) = xm3.u[0];
    /* 125461: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 125466: movaps xmm0, xmmword ptr [esp + 0x1b0] */
    lf_load_ps(&xm0, (esp + 0x1B0u));
    /* 12546E: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 125472: movss xmm2, dword ptr [esp + 0x78] */
    xm2.u[0] = U32((esp + 0x78u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 125478: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 12547B: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 125483: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 125486: movaps xmm0, xmmword ptr [esp + 0x1c0] */
    lf_load_ps(&xm0, (esp + 0x1C0u));
    /* 12548E: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 125492: movaps xmm0, xmmword ptr [esp + 0x1d0] */
    lf_load_ps(&xm0, (esp + 0x1D0u));
    /* 12549A: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 12549E: movaps xmm0, xmmword ptr [esp + 0x1e0] */
    lf_load_ps(&xm0, (esp + 0x1E0u));
    /* 1254A6: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 1254AA: mov eax, dword ptr [ebx + 0xcc4] */
    eax = U32((ebx + 0xCC4u), 0);
    /* 1254B0: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 1254B3: mov dword ptr [edx + eax], ecx */
    U32((edx + eax), 0) = (uint32_t)(ecx);
    /* 1254B6: mov eax, dword ptr [esp + 0x24] */
    eax = U32((esp + 0x24u), 0);
    /* 1254BA: mov ecx, 4 */
    ecx = 0x4u;
L_1254BF: ;
    /* 1254BF: mov edx, dword ptr [esp + 0x28] */
    edx = U32((esp + 0x28u), 0);
    /* 1254C3: mov esi, dword ptr [esp + 0x1c] */
    esi = U32((esp + 0x1Cu), 0);
    /* 1254C7: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1254C9: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1254CD: movsx edx, byte ptr [ebx + 0x1169] */
    edx = SX8(U8((ebx + 0x1169u), 0));
    /* 1254D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1254D5: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1254D7: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1254DD: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1254DF: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1254E3: mov dword ptr [esp + 0x1c], esi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1254E7: jl 0x125110 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_125110; }
L_1254ED: ;
    /* 1254ED: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1254EE: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1254EF: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1254F0: mov esp, ebp */
    esp = ebp;
    /* 1254F2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1254F3: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_001243D0_nat(uint32_t ecx, uint32_t a_s0, float a_s1);
void fn_001243D0(uint32_t ecx, uint32_t a_s0, float a_s1) { if (xk_elev_cal(0x001243D0U)) { fn_001243D0_elev((uint32_t)ecx, (uint32_t)a_s0, (uint32_t)a_s1); return; } fn_001243D0_nat(ecx, a_s0, a_s1); }
