/* 0x000F12A0 — elevado automáticamente de 695 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_000F0EA0(84.0f, 240.0f, 30.0f, 40.0f, ...)` after resolving */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000F1560(void);
extern void fn_000F1720(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000F12A0(uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(2894);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_F12A0: ;
    /* F12A0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F12A3: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* F12A7: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F12AF: lea edx, [eax + 2] */
    edx = (eax + 0x2u);
    /* F12B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F12B3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F12B5: movss dword ptr [esi + 0xcc], xmm0 */
    U32((esi + 0xCCu), 0) = xm0.u[0];
    /* F12BD: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F12C3: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* F12C7: lea edx, [eax + 3] */
    edx = (eax + 0x3u);
    /* F12CA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F12CB: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* F12CD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F12CE: movss dword ptr [esi + 0xc0], xmm0 */
    U32((esi + 0xC0u), 0) = xm0.u[0];
    /* F12D6: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F12DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F12DD: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* F12E1: mov byte ptr [esi + 0xb], bl */
    U8((esi + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* F12E4: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* F12E8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* F12EC: mov byte ptr [esi + 0xd0], bl */
    U8((esi + 0xD0u), 0) = (uint8_t)(LO8(ebx));
    /* F12F2: mov byte ptr [esi + 0xd1], cl */
    U8((esi + 0xD1u), 0) = (uint8_t)(LO8(ecx));
    /* F12F8: movss dword ptr [esi + 0xbc], xmm0 */
    U32((esi + 0xBCu), 0) = xm0.u[0];
    /* F1300: je 0xf130c */
    if (CC_E(fl)) goto L_F130C;
    /* F1302: addss xmm0, dword ptr [0x397270] */
    xm0.f[0] = xm0.f[0] + F32(0x00397270u, 0);
    /* F130A: jmp 0xf1314 */
    goto L_F1314;
L_F130C: ;
    /* F130C: subss xmm0, dword ptr [0x397270] */
    xm0.f[0] = xm0.f[0] - F32(0x00397270u, 0);
L_F1314: ;
    /* F1314: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* F1318: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* F131C: movss dword ptr [esi + 0xac], xmm0 */
    U32((esi + 0xACu), 0) = xm0.u[0];
    /* F1324: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F132C: movss dword ptr [esi + 0xc8], xmm0 */
    U32((esi + 0xC8u), 0) = xm0.u[0];
    /* F1334: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F133A: movss dword ptr [esi + 0xb0], xmm0 */
    U32((esi + 0xB0u), 0) = xm0.u[0];
    /* F1342: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1348: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* F134B: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* F134E: mov dword ptr [esi + 0xa4], 0xffffffff */
    U32((esi + 0xA4u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* F1358: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* F1360: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* F1365: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* F1368: lea edx, [eax + 0x40] */
    edx = (eax + 0x40u);
    /* F136B: mov edi, eax */
    edi = eax;
    /* F136D: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* F1370: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1372: jne 0xf1378 */
    if (CC_NE(fl)) goto L_F1378;
    /* F1374: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1376: jmp 0xf1399 */
    goto L_F1399;
L_F1378: ;
    /* F1378: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* F137A: mov dword ptr [ecx + 0x10], ebp */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebp);
    /* F137D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F137F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1381: je 0xf1386 */
    if (CC_E(fl)) goto L_F1386;
    /* F1383: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_F1386: ;
    /* F1386: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* F1389: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F138B: jne 0xf1391 */
    if (CC_NE(fl)) goto L_F1391;
    /* F138D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F138F: jmp 0xf1396 */
    goto L_F1396;
L_F1391: ;
    /* F1391: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F1393: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F1396: ;
    /* F1396: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_F1399: ;
    /* F1399: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F13A1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* F13A4: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* F13A9: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* F13AE: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F13B1: mov dword ptr [eax + 0x48], edi */
    U32((eax + 0x48u), 0) = (uint32_t)(edi);
    /* F13B4: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F13B9: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* F13BE: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* F13C3: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* F13C8: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* F13CD: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* F13D2: mov dword ptr [esi + 0xa8], eax */
    U32((esi + 0xA8u), 0) = (uint32_t)(eax);
    /* F13D8: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* F13DC: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* F13E1: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* F13E6: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* F13EB: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* F13F0: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* F13F5: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* F13FA: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* F13FF: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F1402: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* F1406: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F140A: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F140E: movss xmm0, dword ptr [esi + 0xb0] */
    xm0.u[0] = U32((esi + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1416: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* F141E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F1422: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* F142A: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1430: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F1434: movss dword ptr [esi + 0xb8], xmm0 */
    U32((esi + 0xB8u), 0) = xm0.u[0];
    /* F143C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* F143E: cmp word ptr [eax + 2], bx */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* F1442: jbe 0xf1504 */
    if (CC_BE(fl)) goto L_F1504;
    /* F1448: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* F144B: jmp 0xf1450 */
    goto L_F1450;
L_F1450: ;
    /* F1450: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* F1456: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1457: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* F145B: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* F1460: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F1465: mov dword ptr [edi - 0x24], eax */
    U32((edi + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* F1468: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F146B: cmp byte ptr [ecx + ebp*8 + 5], bl */
    (void)lf_sub(&fl, U8((ecx + ebp * 8 + 0x5u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* F146F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* F1471: je 0xf1490 */
    if (CC_E(fl)) goto L_F1490;
    /* F1473: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1475: jne 0xf1494 */
    if (CC_NE(fl)) goto L_F1494;
    /* F1477: mov edx, dword ptr [esi + 0xa8] */
    edx = U32((esi + 0xA8u), 0);
    /* F147D: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* F1481: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1482: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* F1487: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F148C: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* F148E: jmp 0xf14e0 */
    goto L_F14E0;
L_F1490: ;
    /* F1490: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F1492: je 0xf14e0 */
    if (CC_E(fl)) goto L_F14E0;
L_F1494: ;
    /* F1494: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* F1498: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* F149E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F14A1: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* F14A4: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* F14A8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F14AA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F14AC: je 0xf14b6 */
    if (CC_E(fl)) goto L_F14B6;
    /* F14AE: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* F14B1: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* F14B4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_F14B6: ;
    /* F14B6: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F14B9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F14BB: je 0xf14c8 */
    if (CC_E(fl)) goto L_F14C8;
    /* F14BD: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* F14BF: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* F14C1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F14C3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F14C6: jmp 0xf14cd */
    goto L_F14CD;
L_F14C8: ;
    /* F14C8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F14CA: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_F14CD: ;
    /* F14CD: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* F14CF: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* F14D2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F14D4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F14D6: je 0xf14db */
    if (CC_E(fl)) goto L_F14DB;
    /* F14D8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_F14DB: ;
    /* F14DB: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* F14DD: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
L_F14E0: ;
    /* F14E0: movss xmm5, dword ptr [esi + 0xac] */
    xm5.u[0] = U32((esi + 0xACu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F14E8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F14E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F14EA: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* F14EC: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F14F1: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F14F4: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* F14F8: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F14F9: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F14FC: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F14FE: jl 0xf1450 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F1450; }
L_F1504: ;
    /* F1504: mov edx, dword ptr [esi + 0xa8] */
    edx = U32((esi + 0xA8u), 0);
    /* F150A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F150E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F150F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* F1514: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F1519: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* F151C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F151D: mov eax, esi */
    eax = esi;
    /* F151F: call 0xf1720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1720)(eax, P_U32(esp, 0));
    esp += 4;
    /* F1524: mov al, byte ptr [esp + 0x38] */
    SET_LO8(eax, P_U8((esp + 0x38u), 0));
    /* F1528: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1530: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F1531: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F1532: mov byte ptr [esi + 0xd4], al */
    U8((esi + 0xD4u), 0) = (uint8_t)(LO8(eax));
    /* F1538: mov dword ptr [esi + 0x60], ebx */
    U32((esi + 0x60u), 0) = (uint32_t)(ebx);
    /* F153B: mov byte ptr [esi + 0xd2], 1 */
    U8((esi + 0xD2u), 0) = (uint8_t)(0x1u);
    /* F1542: mov byte ptr [esi + 0xd3], 1 */
    U8((esi + 0xD3u), 0) = (uint8_t)(0x1u);
    /* F1549: movss dword ptr [esi + 0xc4], xmm0 */
    U32((esi + 0xC4u), 0) = xm0.u[0];
    /* F1551: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* F1553: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F1554: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F1557: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
