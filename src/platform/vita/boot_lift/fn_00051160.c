/* 0x00051160 — elevado automáticamente de 603 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0004E510(void);
extern void fn_00050C70(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

float fn_00051160(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1629);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_51160: ;
    /* 51160: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51161: mov ebp, esp */
    ebp = esp;
    /* 51163: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 51166: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 51169: movss xmm3, dword ptr [ebp + 8] */
    xm3.u[0] = U32((ebp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5116E: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 51176: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 51177: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 5117A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5117B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5117C: mov edi, ecx */
    edi = ecx;
    /* 5117E: movsx eax, byte ptr [edi + 0x1c] */
    eax = SX8(U8((edi + 0x1Cu), 0));
    /* 51182: movsx esi, word ptr [edi + 0x10] */
    esi = SX16(U16((edi + 0x10u), 0));
    /* 51186: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 51189: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 5118C: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5118F: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* 51193: ucomiss xmm3, xmm5 */
    lf_comiss(&fl, xm3.f[0], xm5.f[0]);
    /* 51196: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 51197: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 5119A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5119E: jp 0x511a4 */
    if (CC_P(fl)) goto L_511A4;
    /* 511A0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 511A2: je 0x511b5 */
    if (CC_E(fl)) goto L_511B5;
L_511A4: ;
    /* 511A4: ucomiss xmm3, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm3.f[0], F32(0x003B1AA0u, 0));
    /* 511AB: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 511AC: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 511AF: jp 0x511d7 */
    if (CC_P(fl)) goto L_511D7;
    /* 511B1: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 511B3: je 0x511ea */
    if (CC_E(fl)) goto L_511EA;
L_511B5: ;
    /* 511B5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 511B8: cmp eax, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 511BB: je 0x511d1 */
    if (CC_E(fl)) goto L_511D1;
    /* 511BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 511BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 511BF: call 0x50c70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00050C70)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 511C4: movss xmm3, dword ptr [ebp + 8] */
    xm3.u[0] = U32((ebp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 511C9: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_511D1: ;
    /* 511D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 511D2: call 0x4e510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0004E510)(edi, P_U32(esp, 0));
    esp += 4;
L_511D7: ;
    /* 511D7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 511D9: je 0x511ea */
    if (CC_E(fl)) goto L_511EA;
    /* 511DB: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 511DE: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 511E2: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 511E7: movaps xmm3, xmm0 */
    xm3 = xm0;
L_511EA: ;
    /* 511EA: mov eax, dword ptr [0x4a2930] */
    eax = U32(0x004A2930u, 0);
    /* 511EF: mov ecx, dword ptr [0x4a2934] */
    ecx = U32(0x004A2934u, 0);
    /* 511F5: movss xmm1, dword ptr [0x54fb8c] */
    xm1.u[0] = U32(0x0054FB8Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 511FD: mov edx, dword ptr [edi + 0x20] */
    edx = U32((edi + 0x20u), 0);
    /* 51200: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 51204: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5120A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 5120E: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 51211: mulss xmm2, dword ptr [0x3b1aa0] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AA0u, 0);
    /* 51219: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 5121D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 51220: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 51224: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5122A: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 5122E: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 51234: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 51238: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 5123A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 51240: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 51244: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 51247: movss xmm1, dword ptr [0x4a2930] */
    xm1.u[0] = U32(0x004A2930u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5124F: addss xmm0, dword ptr [0x54fb8c] */
    xm0.f[0] = xm0.f[0] + F32(0x0054FB8Cu, 0);
    /* 51257: mov edx, dword ptr [edi + 0x24] */
    edx = U32((edi + 0x24u), 0);
    /* 5125A: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 51260: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 51264: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 51266: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 5126C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 51270: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 51273: mov edx, dword ptr [0x4a2940] */
    edx = U32(0x004A2940u, 0);
    /* 51279: mov eax, dword ptr [0x4a2944] */
    eax = U32(0x004A2944u, 0);
    /* 5127E: movss xmm4, dword ptr [0x54fb74] */
    xm4.u[0] = U32(0x0054FB74u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 51286: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 51289: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 5128D: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 51293: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 51297: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5129D: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 512A1: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 512A5: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 512AB: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 512AF: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 512B1: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 512B5: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 512BB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 512BF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 512C2: movss xmm6, dword ptr [0x4a2940] */
    xm6.u[0] = U32(0x004A2940u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 512CA: mov ecx, dword ptr [edi + 0x2c] */
    ecx = U32((edi + 0x2Cu), 0);
    /* 512CD: movss dword ptr [esp + 0x20], xmm6 */
    P_U32((esp + 0x20u), 0) = xm6.u[0];
    /* 512D3: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 512D7: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 512D9: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 512DC: subss xmm6, dword ptr [0x3b1a48] */
    xm6.f[0] = xm6.f[0] - F32(0x003B1A48u, 0);
    /* 512E4: movss dword ptr [esp + 0x24], xmm6 */
    P_U32((esp + 0x24u), 0) = xm6.u[0];
    /* 512EA: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 512EE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 512F1: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 512F4: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 512F8: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 512FE: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 51302: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 51304: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 51308: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 5130E: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 51312: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 51315: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 51319: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* 5131C: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5131F: test byte ptr [esi + edx], 1 */
    (void)lf_logic(&fl, U8((esi + edx), 0) & 0x1u, 0xFFu, 0x80u);
    /* 51323: jne 0x513b2 */
    if (CC_NE(fl)) goto L_513B2;
    /* 51329: mov eax, dword ptr [0x54fb60] */
    eax = U32(0x0054FB60u, 0);
    /* 5132E: mov ecx, dword ptr [0x54fb64] */
    ecx = U32(0x0054FB64u, 0);
    /* 51334: movss xmm0, dword ptr [0x54fb40] */
    xm0.u[0] = U32(0x0054FB40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5133C: subss xmm0, dword ptr [0x54fb64] */
    xm0.f[0] = xm0.f[0] - F32(0x0054FB64u, 0);
    /* 51344: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 51348: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 5134B: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 51351: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 51355: subss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x8u), 0);
    /* 5135A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 5135E: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 51364: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 51368: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 5136C: subss xmm2, dword ptr [eax + 0xc] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0xCu), 0);
    /* 51371: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 51377: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 5137B: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 51381: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 51385: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* 5138B: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* 51391: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* 51397: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 51399: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 5139C: mov edx, dword ptr [edi + 0x34] */
    edx = U32((edi + 0x34u), 0);
    /* 5139F: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 513A3: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* 513A9: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 513AE: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_513B2: ;
    /* 513B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 513B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 513B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 513B5: mov esp, ebp */
    esp = ebp;
    /* 513B7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 513B8: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
