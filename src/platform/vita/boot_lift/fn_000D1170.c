/* 0x000D1170 — elevado automáticamente de 1692 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D1C20(void);
extern void fn_000D1D20(void);
extern void fn_00141740(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D1170(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2693);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_D1170: ;
    /* D1170: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1171: mov ebp, esp */
    ebp = esp;
    /* D1173: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D1176: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* D1179: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D117A: mov ebx, ecx */
    ebx = ecx;
    /* D117C: mov al, byte ptr [ebx + 0x90] */
    SET_LO8(eax, U8((ebx + 0x90u), 0));
    /* D1182: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D1184: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1185: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1186: je 0xd1812 */
    if (CC_E(fl)) goto L_D1812;
    /* D118C: movzx edx, word ptr [ebx + 0xe] */
    edx = U16((ebx + 0xEu), 0);
    /* D1190: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D1192: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* D1196: je 0xd1812 */
    if (CC_E(fl)) goto L_D1812;
    /* D119C: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* D11A2: lea eax, [ecx - 2] */
    eax = (ecx + 0xFFFFFFFEu);
    /* D11A5: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D11A8: ja 0xd1812 */
    if (CC_A(fl)) goto L_D1812;
    /* D11AE: jmp dword ptr [eax*4 + 0xd181c] */
    switch (eax) {
    case 0: goto L_D11B5;
    case 1: goto L_D1489;
    case 2: goto L_D1489;
    case 3: goto L_D12B4;
    default: goto Lret;
    }
L_D11B5: ;
    /* D11B5: movss xmm2, dword ptr [0x3b1aac] */
    xm2.u[0] = U32(0x003B1AACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D11BD: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* D11C1: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* D11C5: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D11CD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D11CF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D11D1: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* D11D7: jle 0xd1806 */
    if (CC_LE(fl)) goto L_D1806;
    /* D11DD: movss xmm3, dword ptr [0x5714dc] */
    xm3.u[0] = U32(0x005714DCu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D11E5: movss xmm4, dword ptr [0x5714a8] */
    xm4.u[0] = U32(0x005714A8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D11ED: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D11F5: movss xmm6, dword ptr [0x3b1dd0] */
    xm6.u[0] = U32(0x003B1DD0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D11FD: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* D1205: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* D120B: lea edx, [ebx + 0x38] */
    edx = (ebx + 0x38u);
    /* D120E: mov edi, edi */
    edi = edi;
L_D1210: ;
    /* D1210: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* D1214: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* D1218: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* D121B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D121F: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* D1225: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* D122B: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D1231: maxss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* D1237: minss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* D123D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* D1243: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* D1245: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D124B: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D124D: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* D1250: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D1254: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* D1258: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* D125B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D125F: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D1267: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* D126B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D126F: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D1274: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* D1278: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* D127C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D1280: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* D1286: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* D128A: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* D128C: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* D128F: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D1293: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D1294: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D1297: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D1299: jl 0xd1210 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D1210; }
    /* D129F: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* D12A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D12A4: mov eax, ebx */
    eax = ebx;
    /* D12A6: call 0xd1d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D1D20)(eax, P_U32(esp, 0));
    esp += 4;
    /* D12AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D12AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D12AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D12AE: mov esp, ebp */
    esp = ebp;
    /* D12B0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D12B1: ret 4 */
    goto Lret;
L_D12B4: ;
    /* D12B4: movzx ecx, word ptr [ebx + 0xc] */
    ecx = U16((ebx + 0xCu), 0);
    /* D12B8: mov edi, dword ptr [ebx + 0x50] */
    edi = U32((ebx + 0x50u), 0);
    /* D12BB: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D12BD: je 0xd143b */
    if (CC_E(fl)) goto L_D143B;
    /* D12C3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D12C5: jge 0xd1402 */
    if (CC_GE(fl)) goto L_D1402;
    /* D12CB: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D12D3: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D12DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D12DD: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D12E0: jl 0xd13bd */
    if (CC_L(fl)) goto L_D13BD;
    /* D12E6: add edx, -4 */
    edx = lf_add(&fl, edx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* D12E9: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D12EC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D12ED: lea eax, [edx*4] */
    eax = (edx * 4);
    /* D12F4: lea ecx, [ebx + 0x3c] */
    ecx = (ebx + 0x3Cu);
    /* D12F7: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* D12FB: jmp 0xd1300 */
    goto L_D1300;
L_D1300: ;
    /* D1300: mov eax, dword ptr [ecx - 4] */
    eax = U32((ecx + 0xFFFFFFFCu), 0);
    /* D1303: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D1305: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D130A: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* D130E: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D1311: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D1315: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D1318: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D131B: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D131F: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* D1325: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* D1329: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D132B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* D132D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D132F: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D1334: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* D1338: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D133B: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D133F: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D1342: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D1345: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D1349: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* D134F: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* D1353: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D1355: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* D1358: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D135A: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D135F: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* D1363: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D1366: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D136A: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D136D: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D1371: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* D1377: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* D137B: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D137D: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D1380: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* D1383: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* D1385: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D138A: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* D138E: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* D1391: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D1395: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D1398: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D139C: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* D13A2: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* D13A6: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D13A9: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D13AA: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D13AC: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* D13AF: jne 0xd1300 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D1300; }
    /* D13B5: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* D13B9: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_D13BD: ;
    /* D13BD: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D13BF: jge 0xd1410 */
    if (CC_GE(fl)) goto L_D1410;
    /* D13C1: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D13C3: lea ecx, [ebx + eax*4 + 0x38] */
    ecx = (ebx + eax * 4 + 0x38u);
    /* D13C7: mov esi, edx */
    esi = edx;
    /* D13C9: lea esp, [esp] */
    esp = (esp);
L_D13D0: ;
    /* D13D0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* D13D2: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* D13D4: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D13D9: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* D13DD: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* D13E0: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* D13E4: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D13E7: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* D13EB: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* D13F1: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* D13F5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D13F8: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D13F9: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* D13FB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* D13FE: jne 0xd13d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D13D0; }
    /* D1400: jmp 0xd1410 */
    goto L_D1410;
L_D1402: ;
    /* D1402: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* D1407: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* D1409: mov eax, ebx */
    eax = ebx;
    /* D140B: call 0xd1c20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D1C20)(eax, edx, edi, P_U32(esp, 0));
    esp += 4;
L_D1410: ;
    /* D1410: mov eax, 0x411930 */
    eax = 0x411930u;
    /* D1415: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* D141A: movzx edi, word ptr [ebx + 0xc] */
    edi = U16((ebx + 0xCu), 0);
    /* D141E: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* D1423: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* D1425: mov eax, ebx */
    eax = ebx;
    /* D1427: mov dword ptr [ebx + 0x50], edi */
    U32((ebx + 0x50u), 0) = (uint32_t)(edi);
    /* D142A: call 0xd1c20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D1C20)(eax, edx, edi, P_U32(esp, 0));
    esp += 4;
    /* D142F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* D1434: mov eax, ebx */
    eax = ebx;
    /* D1436: call 0xd1d20 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000D1D20)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
L_D143B: ;
    /* D143B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D143E: comiss xmm0, dword ptr [ebx + 0x64] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x64u), 0));
    /* D1442: ja 0xd1812 */
    if (CC_A(fl)) goto L_D1812;
    /* D1448: movss xmm0, dword ptr [ebx + 0x64] */
    xm0.u[0] = U32((ebx + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D144D: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* D1452: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D145A: movss dword ptr [ebx + 0x64], xmm0 */
    U32((ebx + 0x64u), 0) = xm0.u[0];
    /* D145F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* D1462: mulss xmm0, dword ptr [0x571454] */
    xm0.f[0] = xm0.f[0] * F32(0x00571454u, 0);
    /* D146A: ja 0xd1474 */
    if (CC_A(fl)) goto L_D1474;
    /* D146C: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_D1474: ;
    /* D1474: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* D1477: mov ecx, dword ptr [ebx + eax*4 + 0x38] */
    ecx = U32((ebx + eax * 4 + 0x38u), 0);
    /* D147B: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* D1480: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D1481: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1482: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1483: mov esp, ebp */
    esp = ebp;
    /* D1485: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D1486: ret 4 */
    goto Lret;
L_D1489: ;
    /* D1489: movss xmm4, dword ptr [0x557e20] */
    xm4.u[0] = U32(0x00557E20u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D1491: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* D1494: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D1497: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* D149D: jne 0xd14a9 */
    if (CC_NE(fl)) goto L_D14A9;
    /* D149F: movzx ecx, word ptr [ebx + 0xc] */
    ecx = U16((ebx + 0xCu), 0);
    /* D14A3: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* D14A7: jmp 0xd14ad */
    goto L_D14AD;
L_D14A9: ;
    /* D14A9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_D14AD: ;
    /* D14AD: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* D14B0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D14B2: movss xmm5, dword ptr [0x3b1a80] */
    xm5.u[0] = U32(0x003B1A80u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D14BA: jl 0xd1502 */
    if (CC_L(fl)) goto L_D1502;
    /* D14BC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D14BE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D14C0: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* D14C3: jle 0xd1502 */
    if (CC_LE(fl)) goto L_D1502;
    /* D14C5: lea esi, [ebx + 0x38] */
    esi = (ebx + 0x38u);
    /* D14C8: jmp 0xd14d0 */
    goto L_D14D0;
L_D14D0: ;
    /* D14D0: cmp edi, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D14D4: push 0x43a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43A00000u;
    /* D14D9: mov eax, ebx */
    eax = ebx;
    /* D14DB: jne 0xd14ed */
    if (CC_NE(fl)) goto L_D14ED;
    /* D14DD: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* D14DF: call 0xd1c20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D1C20)(eax, edx, edi, P_U32(esp, 0));
    esp += 4;
    /* D14E4: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* D14E6: movss dword ptr [edx + 0x2c], xmm5 */
    U32((edx + 0x2Cu), 0) = xm5.u[0];
    /* D14EB: jmp 0xd14f4 */
    goto L_D14F4;
L_D14ED: ;
    /* D14ED: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* D14EF: call 0xd1c20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D1C20)(eax, edx, edi, P_U32(esp, 0));
    esp += 4;
L_D14F4: ;
    /* D14F4: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D14F8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D14F9: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D14FC: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D14FE: jl 0xd14d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D14D0; }
    /* D1500: mov edx, eax */
    edx = eax;
L_D1502: ;
    /* D1502: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D150A: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* D150D: movss xmm1, dword ptr [0x3b1a48] */
    xm1.u[0] = U32(0x003B1A48u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D1515: jbe 0xd1529 */
    if (CC_BE(fl)) goto L_D1529;
    /* D1517: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D151F: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* D1523: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* D1527: jmp 0xd1534 */
    goto L_D1534;
L_D1529: ;
    /* D1529: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D1531: movaps xmm0, xmm5 */
    xm0 = xm5;
L_D1534: ;
    /* D1534: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* D1537: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* D1539: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D153C: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* D1540: jl 0xd176f */
    if (CC_L(fl)) goto L_D176F;
    /* D1546: lea ecx, [ebx + 0x1c] */
    ecx = (ebx + 0x1Cu);
    /* D1549: mov dword ptr [esp + 0x24], 2 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x2u);
    /* D1551: lea eax, [ebx + 0x3c] */
    eax = (ebx + 0x3Cu);
    /* D1554: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* D1558: jmp 0xd1560 */
    goto L_D1560;
L_D1560: ;
    /* D1560: cmp esi, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D1564: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* D1567: jne 0xd1586 */
    if (CC_NE(fl)) goto L_D1586;
    /* D1569: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D156C: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* D156F: jbe 0xd1578 */
    if (CC_BE(fl)) goto L_D1578;
    /* D1571: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* D1576: jmp 0xd15d5 */
    goto L_D15D5;
L_D1578: ;
    /* D1578: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D157B: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* D157F: movss dword ptr [ecx + 0xc], xmm3 */
    U32((ecx + 0xCu), 0) = xm3.u[0];
    /* D1584: jmp 0xd15d5 */
    goto L_D15D5;
L_D1586: ;
    /* D1586: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D1589: mov edx, ecx */
    edx = ecx;
    /* D158B: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* D158D: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* D1591: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* D1594: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* D1598: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* D159B: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* D159E: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* D15A2: mov dl, byte ptr [ebx + 0x6c] */
    SET_LO8(edx, U8((ebx + 0x6Cu), 0));
    /* D15A5: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D15A7: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* D15AB: je 0xd15c3 */
    if (CC_E(fl)) goto L_D15C3;
    /* D15AD: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D15B1: cmp byte ptr [edx - 8], 0 */
    (void)lf_sub(&fl, U8((edx + 0xFFFFFFF8u), 0), 0x0u, 0xFFu, 0x80u);
    /* D15B5: je 0xd15c3 */
    if (CC_E(fl)) goto L_D15C3;
    /* D15B7: movaps xmm3, xmmword ptr [0x557c60] */
    lf_load_ps(&xm3, 0x00557C60u);
    /* D15BE: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps((esp + 0x30u), &xm3);
L_D15C3: ;
    /* D15C3: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D15C7: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* D15CD: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
    /* D15D2: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
L_D15D5: ;
    /* D15D5: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D15D9: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* D15DD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D15DE: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D15E0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D15E2: jne 0xd1601 */
    if (CC_NE(fl)) goto L_D1601;
    /* D15E4: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D15E7: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* D15EA: jbe 0xd15f3 */
    if (CC_BE(fl)) goto L_D15F3;
    /* D15EC: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* D15F1: jmp 0xd164f */
    goto L_D164F;
L_D15F3: ;
    /* D15F3: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D15F6: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* D15FA: movss dword ptr [ecx + 0xc], xmm3 */
    U32((ecx + 0xCu), 0) = xm3.u[0];
    /* D15FF: jmp 0xd164f */
    goto L_D164F;
L_D1601: ;
    /* D1601: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D1604: mov edx, ecx */
    edx = ecx;
    /* D1606: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* D1608: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* D160C: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* D160F: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* D1613: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* D1616: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* D1619: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* D161D: mov dl, byte ptr [ebx + 0x6c] */
    SET_LO8(edx, U8((ebx + 0x6Cu), 0));
    /* D1620: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D1622: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* D1626: je 0xd163d */
    if (CC_E(fl)) goto L_D163D;
    /* D1628: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D162C: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* D162F: je 0xd163d */
    if (CC_E(fl)) goto L_D163D;
    /* D1631: movaps xmm3, xmmword ptr [0x557c60] */
    lf_load_ps(&xm3, 0x00557C60u);
    /* D1638: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps((esp + 0x30u), &xm3);
L_D163D: ;
    /* D163D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D1641: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* D1647: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
    /* D164C: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
L_D164F: ;
    /* D164F: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* D1653: cmp dword ptr [esp + 0x24], ecx */
    (void)lf_sub(&fl, P_U32((esp + 0x24u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D1657: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* D165A: jne 0xd1679 */
    if (CC_NE(fl)) goto L_D1679;
    /* D165C: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D165F: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* D1662: jbe 0xd166b */
    if (CC_BE(fl)) goto L_D166B;
    /* D1664: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* D1669: jmp 0xd16c8 */
    goto L_D16C8;
L_D166B: ;
    /* D166B: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D166E: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* D1672: movss dword ptr [ecx + 0xc], xmm3 */
    U32((ecx + 0xCu), 0) = xm3.u[0];
    /* D1677: jmp 0xd16c8 */
    goto L_D16C8;
L_D1679: ;
    /* D1679: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D167C: mov edx, ecx */
    edx = ecx;
    /* D167E: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* D1680: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* D1684: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* D1687: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* D168B: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* D168E: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* D1691: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* D1695: mov dl, byte ptr [ebx + 0x6c] */
    SET_LO8(edx, U8((ebx + 0x6Cu), 0));
    /* D1698: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D169A: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* D169E: je 0xd16b6 */
    if (CC_E(fl)) goto L_D16B6;
    /* D16A0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D16A4: cmp byte ptr [edx + 8], 0 */
    (void)lf_sub(&fl, U8((edx + 0x8u), 0), 0x0u, 0xFFu, 0x80u);
    /* D16A8: je 0xd16b6 */
    if (CC_E(fl)) goto L_D16B6;
    /* D16AA: movaps xmm3, xmmword ptr [0x557c60] */
    lf_load_ps(&xm3, 0x00557C60u);
    /* D16B1: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps((esp + 0x30u), &xm3);
L_D16B6: ;
    /* D16B6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D16BA: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* D16C0: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
    /* D16C5: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
L_D16C8: ;
    /* D16C8: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* D16CC: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* D16D0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D16D1: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D16D3: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* D16D6: jne 0xd16f5 */
    if (CC_NE(fl)) goto L_D16F5;
    /* D16D8: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D16DB: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* D16DE: jbe 0xd16e7 */
    if (CC_BE(fl)) goto L_D16E7;
    /* D16E0: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* D16E5: jmp 0xd1744 */
    goto L_D1744;
L_D16E7: ;
    /* D16E7: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D16EA: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* D16EE: movss dword ptr [ecx + 0xc], xmm3 */
    U32((ecx + 0xCu), 0) = xm3.u[0];
    /* D16F3: jmp 0xd1744 */
    goto L_D1744;
L_D16F5: ;
    /* D16F5: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D16F8: mov edx, ecx */
    edx = ecx;
    /* D16FA: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* D16FC: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* D1700: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* D1703: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* D1707: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* D170A: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* D170D: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* D1711: mov dl, byte ptr [ebx + 0x6c] */
    SET_LO8(edx, U8((ebx + 0x6Cu), 0));
    /* D1714: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D1716: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* D171A: je 0xd1732 */
    if (CC_E(fl)) goto L_D1732;
    /* D171C: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* D1720: cmp byte ptr [edx + 0x10], 0 */
    (void)lf_sub(&fl, U8((edx + 0x10u), 0), 0x0u, 0xFFu, 0x80u);
    /* D1724: je 0xd1732 */
    if (CC_E(fl)) goto L_D1732;
    /* D1726: movaps xmm3, xmmword ptr [0x557c60] */
    lf_load_ps(&xm3, 0x00557C60u);
    /* D172D: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps((esp + 0x30u), &xm3);
L_D1732: ;
    /* D1732: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D1736: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* D173C: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
    /* D1741: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
L_D1744: ;
    /* D1744: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* D1748: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* D174C: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D174F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* D1753: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D1756: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D1759: lea ecx, [edx - 3] */
    ecx = (edx + 0xFFFFFFFDu);
    /* D175C: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D175F: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D1761: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* D1765: jl 0xd1560 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D1560; }
    /* D176B: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
L_D176F: ;
    /* D176F: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D1771: jge 0xd1806 */
    if (CC_GE(fl)) goto L_D1806;
    /* D1777: lea eax, [ebx + esi*4 + 0x38] */
    eax = (ebx + esi * 4 + 0x38u);
    /* D177B: lea edi, [ebx + esi*8 + 0x14] */
    edi = (ebx + esi * 8 + 0x14u);
    /* D177F: nop  */
L_D1780: ;
    /* D1780: cmp esi, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* D1784: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D1786: jne 0xd17a5 */
    if (CC_NE(fl)) goto L_D17A5;
    /* D1788: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D178B: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* D178E: jbe 0xd1797 */
    if (CC_BE(fl)) goto L_D1797;
    /* D1790: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* D1795: jmp 0xd17f3 */
    goto L_D17F3;
L_D1797: ;
    /* D1797: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* D179A: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* D179E: movss dword ptr [ecx + 0xc], xmm3 */
    U32((ecx + 0xCu), 0) = xm3.u[0];
    /* D17A3: jmp 0xd17f3 */
    goto L_D17F3;
L_D17A5: ;
    /* D17A5: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D17A8: mov edx, ecx */
    edx = ecx;
    /* D17AA: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* D17AC: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* D17B0: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* D17B3: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* D17B7: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* D17BA: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* D17BD: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* D17C1: mov dl, byte ptr [ebx + 0x6c] */
    SET_LO8(edx, U8((ebx + 0x6Cu), 0));
    /* D17C4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D17C6: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* D17CA: je 0xd17dd */
    if (CC_E(fl)) goto L_D17DD;
    /* D17CC: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* D17CF: je 0xd17dd */
    if (CC_E(fl)) goto L_D17DD;
    /* D17D1: movaps xmm3, xmmword ptr [0x557c60] */
    lf_load_ps(&xm3, 0x00557C60u);
    /* D17D8: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps((esp + 0x30u), &xm3);
L_D17DD: ;
    /* D17DD: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* D17E1: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* D17E5: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* D17EB: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
    /* D17F0: movaps xmmword ptr [ecx], xmm3 */
    lf_store_ps((ecx), &xm3);
L_D17F3: ;
    /* D17F3: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D17F4: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D17F7: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D17FA: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D17FC: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* D1800: jl 0xd1780 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D1780; }
L_D1806: ;
    /* D1806: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* D180A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D180B: mov eax, ebx */
    eax = ebx;
    /* D180D: call 0xd1d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D1D20)(eax, P_U32(esp, 0));
    esp += 4;
L_D1812: ;
    /* D1812: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D1813: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1814: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1815: mov esp, ebp */
    esp = ebp;
    /* D1817: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D1818: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
