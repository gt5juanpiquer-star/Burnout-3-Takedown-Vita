/* 0x000EC220 — elevado automáticamente de 1202 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000629B0(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000EC220(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2858);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_EC220: ;
    /* EC220: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC221: mov ebp, esp */
    ebp = esp;
    /* EC223: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EC226: sub esp, 0x94 */
    esp = lf_sub(&fl, esp, 0x94u, 0xFFFFFFFFu, 0x80000000u);
    /* EC22C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC22D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC22E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* EC231: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* EC237: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC239: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC23A: jne 0xec242 */
    if (CC_NE(fl)) goto L_EC242;
    /* EC23C: mov eax, dword ptr [esi + 0xd0] */
    eax = U32((esi + 0xD0u), 0);
L_EC242: ;
    /* EC242: movss xmm1, dword ptr [0x571edc] */
    xm1.u[0] = U32(0x00571EDCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC24A: addss xmm1, dword ptr [0x3a1dc0] */
    xm1.f[0] = xm1.f[0] + F32(0x003A1DC0u, 0);
    /* EC252: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* EC256: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* EC259: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC25B: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* EC261: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* EC269: jle 0xec6c9 */
    if (CC_LE(fl)) goto L_EC6C9;
    /* EC26F: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* EC272: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EC27A: movss xmm0, dword ptr [0x571f9c] */
    xm0.u[0] = U32(0x00571F9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC282: movss xmm7, dword ptr [0x571ed4] */
    xm7.u[0] = U32(0x00571ED4u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* EC28A: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EC292: lea eax, [ecx + ecx*4] */
    eax = (ecx + ecx * 4);
    /* EC295: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* EC299: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC29A: lea ecx, [esi + 0xec] */
    ecx = (esi + 0xECu);
    /* EC2A0: movss dword ptr [esp + 0x70], xmm5 */
    P_U32((esp + 0x70u), 0) = xm5.u[0];
    /* EC2A6: movss dword ptr [esp + 0x74], xmm5 */
    P_U32((esp + 0x74u), 0) = xm5.u[0];
    /* EC2AC: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* EC2B2: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* EC2B8: movss dword ptr [esp + 0x90], xmm4 */
    P_U32((esp + 0x90u), 0) = xm4.u[0];
    /* EC2C1: movss dword ptr [esp + 0x94], xmm4 */
    P_U32((esp + 0x94u), 0) = xm4.u[0];
    /* EC2CA: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* EC2D3: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* EC2D7: lea ebx, [esi + 0x84] */
    ebx = (esi + 0x84u);
    /* EC2DD: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* EC2E1: jmp 0xec2f0 */
    goto L_EC2F0;
L_EC2E3: ;
    /* EC2E3: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC2E9: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* EC2EC: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_EC2F0: ;
    /* EC2F0: mov dl, byte ptr [eax + 0x44d3cc] */
    SET_LO8(edx, U8((eax + 0x44D3CCu), 0));
    /* EC2F6: mov ecx, dword ptr [esi + 0xd4] */
    ecx = U32((esi + 0xD4u), 0);
    /* EC2FC: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* EC2FE: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EC300: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* EC303: add edx, 0xa */
    edx = lf_add(&fl, edx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* EC306: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EC308: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* EC30C: je 0xec334 */
    if (CC_E(fl)) goto L_EC334;
    /* EC30E: mov edi, dword ptr [esi + 0x64] */
    edi = U32((esi + 0x64u), 0);
    /* EC311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC312: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* EC317: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* EC31C: call 0x629b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000629B0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* EC321: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* EC325: movsx eax, al */
    eax = SX8(LO8(eax));
    /* EC328: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EC32A: jne 0xec334 */
    if (CC_NE(fl)) goto L_EC334;
    /* EC32C: mov dword ptr [esp + 0x2c], 0xa */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0xAu);
L_EC334: ;
    /* EC334: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* EC338: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* EC33C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC33D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC33E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EC343: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EC348: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* EC34C: mov dword ptr [ebx - 4], eax */
    U32((ebx + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* EC34F: mov edx, dword ptr [ecx*4 + 0x464a14] */
    edx = U32((ecx * 4 + 0x464A14u), 0);
    /* EC356: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* EC35A: cvtsi2ss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0xCu), 0);
    /* EC360: mulss xmm0, dword ptr [0x571f54] */
    xm0.f[0] = xm0.f[0] * F32(0x00571F54u, 0);
    /* EC368: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* EC36B: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* EC36F: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* EC372: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* EC376: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* EC379: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* EC37D: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* EC380: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* EC383: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* EC38A: movss xmm2, dword ptr [0x408898] */
    xm2.u[0] = U32(0x00408898u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EC392: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* EC396: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* EC39C: movss xmm2, dword ptr [0x40889c] */
    xm2.u[0] = U32(0x0040889Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EC3A4: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* EC3A8: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* EC3AC: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* EC3B0: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* EC3B6: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* EC3BA: mov dword ptr [esp + 0x88], ecx */
    P_U32((esp + 0x88u), 0) = (uint32_t)(ecx);
    /* EC3C1: mov dword ptr [esp + 0x8c], edx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(edx);
    /* EC3C8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EC3CB: addss xmm1, dword ptr [0x3b1a58] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A58u, 0);
    /* EC3D3: subss xmm1, dword ptr [esp + 0x8c] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x8Cu), 0);
    /* EC3DC: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* EC3DF: subss xmm2, dword ptr [esp + 0x88] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x88u), 0);
    /* EC3E8: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* EC3EE: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* EC3F2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* EC3F5: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* EC3FB: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* EC3FF: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EC401: mov ecx, dword ptr [0x408898] */
    ecx = U32(0x00408898u, 0);
    /* EC407: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* EC40A: mov edx, dword ptr [0x40889c] */
    edx = U32(0x0040889Cu, 0);
    /* EC410: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* EC413: movaps xmm1, xmmword ptr [0x557d50] */
    lf_load_ps(&xm1, 0x00557D50u);
    /* EC41A: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* EC41E: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* EC425: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* EC429: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC42A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC42B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EC430: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EC435: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* EC439: movss xmm2, dword ptr [0x3a7d10] */
    xm2.u[0] = U32(0x003A7D10u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EC441: mov esi, eax */
    esi = eax;
    /* EC443: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EC446: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* EC44B: mov dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(esi);
    /* EC44D: mov edx, dword ptr [eax + ecx*4] */
    edx = U32((eax + ecx * 4), 0);
    /* EC450: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC451: push 0x557c70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C70u;
    /* EC456: lea eax, [esp + 0x9c] */
    eax = (esp + 0x9Cu);
    /* EC45D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC45E: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* EC463: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* EC46A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC46B: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* EC474: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* EC479: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EC47C: mov ecx, dword ptr [edx + 0xd4] */
    ecx = U32((edx + 0xD4u), 0);
    /* EC482: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EC484: je 0xec695 */
    if (CC_E(fl)) goto L_EC695;
    /* EC48A: mov esi, dword ptr [ecx + 0x40] */
    esi = U32((ecx + 0x40u), 0);
    /* EC48D: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* EC490: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC492: je 0xec4b9 */
    if (CC_E(fl)) goto L_EC4B9;
    /* EC494: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EC496: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* EC499: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* EC49B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* EC49D: je 0xec4a6 */
    if (CC_E(fl)) goto L_EC4A6;
    /* EC49F: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
L_EC4A6: ;
    /* EC4A6: mov esi, dword ptr [ecx + 0x44] */
    esi = U32((ecx + 0x44u), 0);
    /* EC4A9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* EC4AB: jne 0xec4b1 */
    if (CC_NE(fl)) goto L_EC4B1;
    /* EC4AD: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EC4AF: jmp 0xec4b6 */
    goto L_EC4B6;
L_EC4B1: ;
    /* EC4B1: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EC4B3: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_EC4B6: ;
    /* EC4B6: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
L_EC4B9: ;
    /* EC4B9: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EC4BC: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* EC4BF: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* EC4C3: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* EC4C7: movss dword ptr [eax + 4], xmm4 */
    U32((eax + 0x4u), 0) = xm4.u[0];
    /* EC4CC: movss dword ptr [eax + 8], xmm5 */
    U32((eax + 0x8u), 0) = xm5.u[0];
    /* EC4D1: movss dword ptr [eax + 0xc], xmm5 */
    U32((eax + 0xCu), 0) = xm5.u[0];
    /* EC4D6: movss dword ptr [eax + 0x10], xmm5 */
    U32((eax + 0x10u), 0) = xm5.u[0];
    /* EC4DB: movss dword ptr [eax + 0x14], xmm5 */
    U32((eax + 0x14u), 0) = xm5.u[0];
    /* EC4E0: movss dword ptr [eax + 0x18], xmm5 */
    U32((eax + 0x18u), 0) = xm5.u[0];
    /* EC4E5: movss dword ptr [eax + 0x1c], xmm5 */
    U32((eax + 0x1Cu), 0) = xm5.u[0];
    /* EC4EA: mov dword ptr [ecx - 0x14], eax */
    U32((ecx + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* EC4ED: mov edx, dword ptr [edx + 0xd4] */
    edx = U32((edx + 0xD4u), 0);
    /* EC4F3: mov esi, dword ptr [edx + 0x40] */
    esi = U32((edx + 0x40u), 0);
    /* EC4F6: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* EC4F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC4FB: je 0xec522 */
    if (CC_E(fl)) goto L_EC522;
    /* EC4FD: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EC4FF: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* EC502: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* EC504: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* EC506: je 0xec50f */
    if (CC_E(fl)) goto L_EC50F;
    /* EC508: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
L_EC50F: ;
    /* EC50F: mov esi, dword ptr [edx + 0x44] */
    esi = U32((edx + 0x44u), 0);
    /* EC512: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* EC514: jne 0xec51a */
    if (CC_NE(fl)) goto L_EC51A;
    /* EC516: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EC518: jmp 0xec51f */
    goto L_EC51F;
L_EC51A: ;
    /* EC51A: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* EC51C: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_EC51F: ;
    /* EC51F: mov dword ptr [edx + 0x44], eax */
    U32((edx + 0x44u), 0) = (uint32_t)(eax);
L_EC522: ;
    /* EC522: mov dword ptr [eax + 0x50], edx */
    U32((eax + 0x50u), 0) = (uint32_t)(edx);
    /* EC525: movss dword ptr [eax + 8], xmm4 */
    U32((eax + 0x8u), 0) = xm4.u[0];
    /* EC52A: movss dword ptr [eax + 0xc], xmm4 */
    U32((eax + 0xCu), 0) = xm4.u[0];
    /* EC52F: movss dword ptr [eax + 0x10], xmm5 */
    U32((eax + 0x10u), 0) = xm5.u[0];
    /* EC534: movss dword ptr [eax + 0x14], xmm5 */
    U32((eax + 0x14u), 0) = xm5.u[0];
    /* EC539: movss dword ptr [eax + 0x18], xmm5 */
    U32((eax + 0x18u), 0) = xm5.u[0];
    /* EC53E: movss dword ptr [eax + 0x1c], xmm5 */
    U32((eax + 0x1Cu), 0) = xm5.u[0];
    /* EC543: movss dword ptr [eax + 0x20], xmm5 */
    U32((eax + 0x20u), 0) = xm5.u[0];
    /* EC548: movss dword ptr [eax + 0x24], xmm5 */
    U32((eax + 0x24u), 0) = xm5.u[0];
    /* EC54D: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EC550: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* EC552: mov eax, dword ptr [ebx - 4] */
    eax = U32((ebx + 0xFFFFFFFCu), 0);
    /* EC555: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC55A: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC55E: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EC563: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* EC567: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* EC570: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC575: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* EC57C: mov eax, dword ptr [ecx - 0x14] */
    eax = U32((ecx + 0xFFFFFFECu), 0);
    /* EC57F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EC583: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* EC587: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* EC590: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC596: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* EC59D: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* EC5A1: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* EC5A5: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* EC5AB: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC5B1: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* EC5B5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EC5B7: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* EC5BB: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* EC5C1: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* EC5C5: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* EC5C8: mov eax, dword ptr [ebx - 4] */
    eax = U32((ebx + 0xFFFFFFFCu), 0);
    /* EC5CB: mov edx, dword ptr [ecx - 0x14] */
    edx = U32((ecx + 0xFFFFFFECu), 0);
    /* EC5CE: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* EC5D1: mov eax, dword ptr [ebx - 4] */
    eax = U32((ebx + 0xFFFFFFFCu), 0);
    /* EC5D4: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* EC5D7: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* EC5DB: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* EC5E1: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* EC5E5: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EC5E7: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EC5EA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* EC5EE: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* EC5F4: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* EC5F8: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* EC5FB: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* EC5FD: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC602: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC606: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EC60B: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* EC60F: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* EC615: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC61A: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* EC61E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* EC620: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* EC624: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* EC628: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* EC62E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC634: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* EC638: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* EC63C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* EC640: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* EC646: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC64C: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* EC650: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EC652: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* EC656: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* EC65C: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* EC660: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* EC663: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* EC665: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* EC667: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* EC66A: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* EC66E: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EC671: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* EC674: movss dword ptr [esp + 0x78], xmm2 */
    P_U32((esp + 0x78u), 0) = xm2.u[0];
    /* EC67A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* EC67E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* EC680: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* EC684: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* EC686: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* EC68C: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* EC690: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* EC693: jmp 0xec699 */
    goto L_EC699;
L_EC695: ;
    /* EC695: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_EC699: ;
    /* EC699: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* EC69D: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* EC6A1: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* EC6A5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC6A8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC6A9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC6AA: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* EC6AE: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* EC6B1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC6B2: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* EC6B5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EC6B7: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* EC6BB: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* EC6BF: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* EC6C3: jl 0xec2e3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EC2E3; }
L_EC6C9: ;
    /* EC6C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EC6CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EC6CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EC6CC: mov esp, ebp */
    esp = ebp;
    /* EC6CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EC6CF: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
