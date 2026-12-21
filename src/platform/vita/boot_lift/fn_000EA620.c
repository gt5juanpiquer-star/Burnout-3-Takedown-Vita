/* 0x000EA620 — elevado automáticamente de 1024 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000629B0(void);
extern void fn_001427C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

float fn_000EA620(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2851);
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_EA620: ;
    /* EA620: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA621: mov ebp, esp */
    ebp = esp;
    /* EA623: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* EA626: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* EA629: mov eax, dword ptr [0x557d50] */
    eax = U32(0x00557D50u, 0);
    /* EA62E: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* EA634: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* EA638: mov eax, dword ptr [0x557d5c] */
    eax = U32(0x00557D5Cu, 0);
    /* EA63D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA63E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA63F: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* EA643: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* EA648: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* EA64B: mov esi, ecx */
    esi = ecx;
    /* EA64D: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* EA653: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA654: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* EA658: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* EA65C: ja 0xeaa08 */
    if (CC_A(fl)) goto L_EAA08;
    /* EA662: jmp dword ptr [eax*4 + 0xeaa20] */
    switch (eax) {
    case 0: goto L_EA669;
    case 1: goto L_EA669;
    case 2: goto L_EA677;
    case 3: goto L_EA677;
    case 4: goto L_EA677;
    case 5: goto L_EA68A;
    default: goto Lret;
    }
L_EA669: ;
    /* EA669: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EA66C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* EA672: jmp 0xeaa08 */
    goto L_EAA08;
L_EA677: ;
    /* EA677: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA67F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* EA685: jmp 0xeaa08 */
    goto L_EAA08;
L_EA68A: ;
    /* EA68A: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* EA68D: comiss xmm5, dword ptr [esi + 0x100] */
    lf_comiss(&fl, xm5.f[0], F32((esi + 0x100u), 0));
    /* EA694: ja 0xeaa08 */
    if (CC_A(fl)) goto L_EAA08;
    /* EA69A: movss xmm4, dword ptr [esi + 0x100] */
    xm4.u[0] = U32((esi + 0x100u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EA6A2: mov al, byte ptr [esi + 0x10d] */
    SET_LO8(eax, U8((esi + 0x10Du), 0));
    /* EA6A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EA6AA: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* EA6AD: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* EA6B2: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* EA6B5: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* EA6BB: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* EA6C3: jl 0xea8ea */
    if (CC_L(fl)) goto L_EA8EA;
    /* EA6C9: movsx eax, al */
    eax = SX8(LO8(eax));
    /* EA6CC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* EA6CD: mov ecx, 5 */
    ecx = 0x5u;
    /* EA6D2: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* EA6D4: movss xmm2, dword ptr [0x571f28] */
    xm2.u[0] = U32(0x00571F28u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EA6DC: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* EA6DF: mov ebx, edx */
    ebx = edx;
    /* EA6E1: ja 0xea855 */
    if (CC_A(fl)) goto L_EA855;
    /* EA6E7: movss xmm3, dword ptr [0x571f2c] */
    xm3.u[0] = U32(0x00571F2Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EA6EF: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* EA6F2: jbe 0xea759 */
    if (CC_BE(fl)) goto L_EA759;
    /* EA6F4: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* EA6F8: mulss xmm0, dword ptr [0x571eb0] */
    xm0.f[0] = xm0.f[0] * F32(0x00571EB0u, 0);
    /* EA700: mulss xmm0, dword ptr [0x3b1f1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1F1Cu, 0);
    /* EA708: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* EA710: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* EA716: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* EA71A: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* EA71C: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* EA720: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA728: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* EA72E: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* EA736: lea edx, [ebx + ebx*2 + 0x21] */
    edx = (ebx + ebx * 2 + 0x21u);
    /* EA73A: mov eax, dword ptr [esi + edx*4] */
    eax = U32((esi + edx * 4), 0);
    /* EA73D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* EA743: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* EA74A: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EA750: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EA754: jmp 0xea855 */
    goto L_EA855;
L_EA759: ;
    /* EA759: comiss xmm3, xmm4 */
    lf_comiss(&fl, xm3.f[0], xm4.f[0]);
    /* EA75C: jb 0xea771 */
    if (CC_B(fl)) goto L_EA771;
    /* EA75E: mov eax, 0x411930 */
    eax = 0x411930u;
    /* EA763: call 0x1427c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001427C0)(eax);
    /* EA768: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* EA76B: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_EA771: ;
    /* EA771: movsx ecx, byte ptr [esi + 0x10d] */
    ecx = SX8(U8((esi + 0x10Du), 0));
    /* EA778: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* EA77D: mov edi, dword ptr [esi + 0x64] */
    edi = U32((esi + 0x64u), 0);
    /* EA780: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EA781: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* EA786: call 0x629b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000629B0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* EA78B: mov byte ptr [esi + 0x10d], al */
    U8((esi + 0x10Du), 0) = (uint8_t)(LO8(eax));
    /* EA791: mov ecx, dword ptr [0x464a58] */
    ecx = U32(0x00464A58u, 0);
    /* EA797: lea edx, [ebx + ebx*2] */
    edx = (ebx + ebx * 2);
    /* EA79A: mov eax, dword ptr [esi + edx*4 + 0x80] */
    eax = U32((esi + edx * 4 + 0x80u), 0);
    /* EA7A1: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* EA7A4: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* EA7A7: mov dword ptr [eax + 0x14], 0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x0u);
    /* EA7AE: movaps xmm0, xmmword ptr [0x557c70] */
    lf_load_ps(&xm0, 0x00557C70u);
    /* EA7B5: lea edx, [ebx + ebx*2 + 0x21] */
    edx = (ebx + ebx * 2 + 0x21u);
    /* EA7B9: mov eax, dword ptr [esi + edx*4] */
    eax = U32((esi + edx * 4), 0);
    /* EA7BC: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EA7C0: mov cl, byte ptr [esi + 0x10d] */
    SET_LO8(ecx, U8((esi + 0x10Du), 0));
    /* EA7C6: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* EA7C9: movsx edi, cl */
    edi = SX8(LO8(ecx));
    /* EA7CC: lea edx, [eax + eax*4 + 5] */
    edx = (eax + eax * 4 + 0x5u);
    /* EA7D0: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EA7D2: movss dword ptr [esi + 0x100], xmm5 */
    U32((esi + 0x100u), 0) = xm5.u[0];
    /* EA7DA: jge 0xea7e0 */
    if (CC_GE(fl)) goto L_EA7E0;
    /* EA7DC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* EA7DE: jge 0xea855 */
    if (CC_GE(fl)) goto L_EA855;
L_EA7E0: ;
    /* EA7E0: mov byte ptr [esi + 0x10d], 0xff */
    U8((esi + 0x10Du), 0) = (uint8_t)(0xFFu);
    /* EA7E7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EA7E9: lea eax, [eax + eax*4 + 0x44d3cb] */
    eax = (eax + eax * 4 + 0x44D3CBu);
L_EA7F0: ;
    /* EA7F0: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* EA7F3: je 0xea8bf */
    if (CC_E(fl)) goto L_EA8BF;
    /* EA7F9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA7FA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EA7FB: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* EA7FE: jl 0xea7f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EA7F0; }
L_EA800: ;
    /* EA800: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* EA806: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* EA80D: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EA811: mov ecx, dword ptr [esi + 0x90] */
    ecx = U32((esi + 0x90u), 0);
    /* EA817: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* EA81E: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* EA822: mov edx, dword ptr [esi + 0x9c] */
    edx = U32((esi + 0x9Cu), 0);
    /* EA828: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* EA82F: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* EA833: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* EA839: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* EA840: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EA844: mov ecx, dword ptr [esi + 0xb4] */
    ecx = U32((esi + 0xB4u), 0);
    /* EA84A: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* EA851: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_EA855: ;
    /* EA855: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EA85D: mov edx, dword ptr [esi + ebx*4 + 0xd8] */
    edx = U32((esi + ebx * 4 + 0xD8u), 0);
    /* EA864: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* EA867: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* EA86F: mulss xmm1, dword ptr [0x3b1b7c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B7Cu, 0);
    /* EA877: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* EA87B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* EA881: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* EA885: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* EA888: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EA88E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* EA892: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* EA895: mov edx, dword ptr [esi + ebx*4 + 0xec] */
    edx = U32((esi + ebx * 4 + 0xECu), 0);
    /* EA89C: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* EA8A0: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* EA8A6: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* EA8AA: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* EA8B0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* EA8B4: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* EA8B7: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* EA8BA: jmp 0xeaa08 */
    goto L_EAA08;
L_EA8BF: ;
    /* EA8BF: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* EA8C2: jge 0xea800 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_EA800; }
    /* EA8C8: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* EA8CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* EA8CF: jne 0xea800 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EA800; }
    /* EA8D5: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA8DD: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* EA8E5: jmp 0xea855 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_EA855; }
L_EA8EA: ;
    /* EA8EA: movss xmm1, dword ptr [0x571e8c] */
    xm1.u[0] = U32(0x00571E8Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EA8F2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* EA8F5: jbe 0xea93a */
    if (CC_BE(fl)) goto L_EA93A;
    /* EA8F7: mulss xmm0, dword ptr [0x571ed0] */
    xm0.f[0] = xm0.f[0] * F32(0x00571ED0u, 0);
    /* EA8FF: mulss xmm0, dword ptr [0x3b1dc4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DC4u, 0);
    /* EA907: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* EA90F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* EA915: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* EA919: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* EA91B: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* EA91F: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EA927: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* EA92A: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* EA930: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* EA938: jmp 0xea9a7 */
    goto L_EA9A7;
L_EA93A: ;
    /* EA93A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* EA93E: movss xmm1, dword ptr [0x571f10] */
    xm1.u[0] = U32(0x00571F10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EA946: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* EA949: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* EA94D: cvttss2si edx, xmm2 */
    edx = (uint32_t)x86_cvtt(xm2.f[0]);
    /* EA951: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* EA955: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* EA959: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* EA95D: mulss xmm0, dword ptr [0x571f5c] */
    xm0.f[0] = xm0.f[0] * F32(0x00571F5Cu, 0);
    /* EA965: mulss xmm0, dword ptr [0x3b1f1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1F1Cu, 0);
    /* EA96D: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* EA975: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* EA97B: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* EA97F: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* EA981: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* EA985: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EA98B: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EA993: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* EA997: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* EA99F: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
L_EA9A7: ;
    /* EA9A7: mulss xmm0, dword ptr [0x3b1b7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B7Cu, 0);
    /* EA9AF: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* EA9B5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EA9B8: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* EA9BC: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* EA9C2: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* EA9C8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EA9CB: mulss xmm1, dword ptr [0x3b21a8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B21A8u, 0);
    /* EA9D3: mulss xmm0, dword ptr [0x3b21a4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B21A4u, 0);
    /* EA9DB: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* EA9E1: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* EA9E5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EA9E7: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* EA9EB: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* EA9F1: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* EA9F5: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* EA9F8: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* EA9FE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* EAA02: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* EAA05: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_EAA08: ;
    /* EAA08: mov eax, dword ptr [esi + 0xd0] */
    eax = U32((esi + 0xD0u), 0);
    /* EAA0E: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* EAA13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EAA14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EAA15: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* EAA19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EAA1A: mov esp, ebp */
    esp = ebp;
    /* EAA1C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EAA1D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
