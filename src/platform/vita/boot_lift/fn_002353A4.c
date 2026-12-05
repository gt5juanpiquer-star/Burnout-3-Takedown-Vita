/* 0x002353A4 — elevado automáticamente de 556 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00236A24(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002353A4(void)
{
    XB_COV(6232);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_2353A4: ;
    /* 2353A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2353A5: mov ebx, esp */
    ebx = esp;
    /* 2353A7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2353AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2353AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2353AC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2353AD: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 2353B0: mov ebp, dword ptr [ebx + 8] */
    ebp = U32((ebx + 0x8u), 0);
    /* 2353B3: mov edi, dword ptr [ebx + 0xc] */
    edi = U32((ebx + 0xCu), 0);
    /* 2353B6: mov esi, dword ptr [ebx + 0x10] */
    esi = U32((ebx + 0x10u), 0);
    /* 2353B9: mov eax, 1 */
    eax = 0x1u;
    /* 2353BE: mov ecx, ebp */
    ecx = ebp;
    /* 2353C0: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2353C2: add eax, 0x80000000 */
    eax = lf_add(&fl, eax, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2353C7: adc eax, 0x80000000 */
    eax = lf_adc(&fl, eax, 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2353CC: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2353CE: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2353D0: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2353D2: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2353D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2353D5: call 0x236a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00236A24)(P_U32(esp, 0));
    esp += 4;
    /* 2353DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2353DC: je 0x2355c4 */
    if (CC_E(fl)) goto L_2355C4;
    /* 2353E2: mov edx, eax */
    edx = eax;
    /* 2353E4: cmp ebp, 0xa */
    (void)lf_sub(&fl, ebp, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2353E7: jle 0x2355b0 */
    if (CC_LE(fl)) goto L_2355B0;
    /* 2353ED: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2353F1: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
    /* 2353F5: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_2353F9: ;
    /* 2353F9: mov ebp, 1 */
    ebp = 0x1u;
    /* 2353FE: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 235402: mov ecx, edx */
    ecx = edx;
    /* 235404: mov eax, 1 */
    eax = 0x1u;
    /* 235409: shl ebp, cl */
    ebp = lf_shl(&fl, ebp, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 23540B: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 23540E: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235410: mov edx, ebp */
    edx = ebp;
    /* 235412: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 235414: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235416: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 235418: shr edx, 0x1e */
    edx = lf_shr(&fl, edx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 23541B: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23541D: sar edx, 2 */
    edx = lf_sar(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 235420: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235422: jle 0x23554a */
    if (CC_LE(fl)) goto L_23554A;
    /* 235428: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23542B: jl 0x2355ba */
    if (CC_L(fl)) goto L_2355BA;
    /* 235431: lea ebp, [edx - 4] */
    ebp = (edx + 0xFFFFFFFCu);
    /* 235434: lea edi, [eax + eax] */
    edi = (eax + eax);
    /* 235437: add edi, edi */
    edi = lf_add(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 235439: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 23543D: lea ebp, [eax + eax] */
    ebp = (eax + eax);
    /* 235440: add ebp, ebp */
    ebp = lf_add(&fl, ebp, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235442: neg ebp */
    ebp = lf_neg(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 235444: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 235447: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235449: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 23544C: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 235450: lea esi, [eax + eax] */
    esi = (eax + eax);
    /* 235453: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235455: add esi, esi */
    esi = lf_add(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235457: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 235459: add esi, dword ptr [ebx + 0xc] */
    esi = lf_add(&fl, esi, U32((ebx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 23545C: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 235460: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 235463: lea esi, [esi + eax*8] */
    esi = (esi + eax * 8);
    /* 235466: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 23546A: mov esi, edi */
    esi = edi;
    /* 23546C: imul esi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23546F: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 235473: lea eax, [edi + eax*8] */
    eax = (edi + eax * 8);
    /* 235476: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 235479: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 23547D: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 235481: mov dword ptr [esp + 0x30], ebp */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebp);
    /* 235485: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 235489: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 23548D: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 235491: lea esi, [esi] */
    esi = (esi);
L_235494: ;
    /* 235494: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 235498: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23549A: imul eax, dword ptr [esp + 0x20] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x20u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23549F: mov edi, dword ptr [eax + esi] */
    edi = U32((eax + esi), 0);
    /* 2354A2: mov dword ptr [ebp + ecx*8], edi */
    U32((ebp + ecx * 8), 0) = (uint32_t)(edi);
    /* 2354A6: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 2354AA: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 2354AD: subss xmm1, dword ptr [edx + esi] */
    xm1.f[0] = xm1.f[0] - F32((edx + esi), 0);
    /* 2354B2: movss dword ptr [ebp + ecx*8 + 4], xmm1 */
    U32((ebp + ecx * 8 + 0x4u), 0) = xm1.u[0];
    /* 2354B8: mov edi, dword ptr [edi + eax] */
    edi = U32((edi + eax), 0);
    /* 2354BB: mov dword ptr [ebp + ecx*8 + 8], edi */
    U32((ebp + ecx * 8 + 0x8u), 0) = (uint32_t)(edi);
    /* 2354BF: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2354C3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 2354C6: subss xmm2, dword ptr [edi + edx] */
    xm2.f[0] = xm2.f[0] - F32((edi + edx), 0);
    /* 2354CB: movss dword ptr [ebp + ecx*8 + 0xc], xmm2 */
    U32((ebp + ecx * 8 + 0xCu), 0) = xm2.u[0];
    /* 2354D1: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 2354D5: mov eax, dword ptr [edi + eax] */
    eax = U32((edi + eax), 0);
    /* 2354D8: mov dword ptr [ebp + ecx*8 + 0x10], eax */
    U32((ebp + ecx * 8 + 0x10u), 0) = (uint32_t)(eax);
    /* 2354DC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2354E0: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 2354E3: subss xmm3, dword ptr [eax + edx] */
    xm3.f[0] = xm3.f[0] - F32((eax + edx), 0);
    /* 2354E8: movss dword ptr [ebp + ecx*8 + 0x14], xmm3 */
    U32((ebp + ecx * 8 + 0x14u), 0) = xm3.u[0];
    /* 2354EE: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2354F1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2354F5: add edx, dword ptr [esp + 0x2c] */
    edx = lf_add(&fl, edx, P_U32((esp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2354F9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2354FB: jle 0x235494 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_235494; }
    /* 2354FD: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 235501: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 235505: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
L_235509: ;
    /* 235509: mov esi, edi */
    esi = edi;
    /* 23550B: imul esi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23550E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 235512: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 235516: mov ebp, dword ptr [ebx + 0xc] */
    ebp = U32((ebx + 0xCu), 0);
    /* 235519: lea esi, [esi] */
    esi = (esi);
    /* 23551D: lea edi, [edi] */
    edi = (edi);
L_235524: ;
    /* 235524: mov edi, edx */
    edi = edx;
    /* 235526: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 235528: imul edi, dword ptr [esp + 0x20] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)P_U32((esp + 0x20u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 23552D: mov edi, dword ptr [edi + ebp] */
    edi = U32((edi + ebp), 0);
    /* 235530: mov dword ptr [eax + ecx*8], edi */
    U32((eax + ecx * 8), 0) = (uint32_t)(edi);
    /* 235533: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 235536: subss xmm0, dword ptr [esi + ebp] */
    xm0.f[0] = xm0.f[0] - F32((esi + ebp), 0);
    /* 23553B: movss dword ptr [eax + ecx*8 + 4], xmm0 */
    U32((eax + ecx * 8 + 0x4u), 0) = xm0.u[0];
    /* 235541: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 235542: add esi, dword ptr [esp + 0x20] */
    esi = lf_add(&fl, esi, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 235546: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 235548: jl 0x235524 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235524; }
L_23554A: ;
    /* 23554A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23554C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23554E: jle 0x23559a */
    if (CC_LE(fl)) goto L_23559A;
    /* 235550: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 235554: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 235558: lea esi, [esi] */
    esi = (esi);
    /* 23555E: lea edi, [edi] */
    edi = (edi);
L_235564: ;
    /* 235564: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 235567: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 23556A: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 23556D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 235570: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 235573: mov dword ptr [ebp + 4], edi */
    U32((ebp + 0x4u), 0) = (uint32_t)(edi);
    /* 235576: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 235579: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 23557C: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 23557F: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 235582: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 235586: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 235589: mov dword ptr [ebp + 0x14], edx */
    U32((ebp + 0x14u), 0) = (uint32_t)(edx);
    /* 23558C: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 23558F: add ebp, 0x20 */
    ebp = lf_add(&fl, ebp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 235592: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 235594: jl 0x235564 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_235564; }
    /* 235596: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
L_23559A: ;
    /* 23559A: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 23559E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23559F: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2355A2: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 2355A6: jg 0x2353f9 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2353F9; }
    /* 2355AC: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
L_2355B0: ;
    /* 2355B0: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 2355B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2355B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2355B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2355B6: mov esp, ebx */
    esp = ebx;
    /* 2355B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2355B9: ret  */
    goto Lret;
L_2355BA: ;
    /* 2355BA: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2355BC: lea edi, [eax + eax] */
    edi = (eax + eax);
    /* 2355BF: jmp 0x235509 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_235509; }
L_2355C4: ;
    /* 2355C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2355C6: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 2355C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2355CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2355CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2355CC: mov esp, ebx */
    esp = ebx;
    /* 2355CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2355CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
