/* 0x000AF400 — elevado automáticamente de 746 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AF6F0(void);
extern void fn_000ECF60(void);
extern void fn_000ED540(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AF400(uint32_t esi)
{
    XB_COV(2412);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_AF400: ;
    /* AF400: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF401: mov ebp, esp */
    ebp = esp;
    /* AF403: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* AF406: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* AF409: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF40A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF40B: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF413: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* AF416: movss xmm1, dword ptr [0x3a3984] */
    xm1.u[0] = U32(0x003A3984u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AF41E: mov eax, 2 */
    eax = 0x2u;
    /* AF423: mov byte ptr [esi + 0xc1c], al */
    U8((esi + 0xC1Cu), 0) = (uint8_t)(LO8(eax));
    /* AF429: mov dword ptr [esi + 0xabc], eax */
    U32((esi + 0xABCu), 0) = (uint32_t)(eax);
    /* AF42F: lea edx, [esi + 0xb3c] */
    edx = (esi + 0xB3Cu);
    /* AF435: lea eax, [esi + 0xad0] */
    eax = (esi + 0xAD0u);
    /* AF43B: mov dword ptr [esi + 0xac8], edx */
    U32((esi + 0xAC8u), 0) = (uint32_t)(edx);
    /* AF441: mov edx, dword ptr [esi + 0x440] */
    edx = U32((esi + 0x440u), 0);
    /* AF447: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* AF44D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* AF453: movss xmm0, dword ptr [0x3b234c] */
    xm0.u[0] = U32(0x003B234Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF45B: mov dword ptr [esi + 0xac0], eax */
    U32((esi + 0xAC0u), 0) = (uint32_t)(eax);
    /* AF461: lea eax, [esi + 0xb24] */
    eax = (esi + 0xB24u);
    /* AF467: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* AF46B: movss xmm0, dword ptr [0x3b242c] */
    xm0.u[0] = U32(0x003B242Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF473: mov dword ptr [esi + 0xacc], edx */
    U32((esi + 0xACCu), 0) = (uint32_t)(edx);
    /* AF479: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* AF47D: movss dword ptr [esi + 0xb28], xmm0 */
    U32((esi + 0xB28u), 0) = xm0.u[0];
    /* AF485: movss xmm0, dword ptr [0x3b2428] */
    xm0.u[0] = U32(0x003B2428u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF48D: mov dword ptr [esi + 0xab0], edx */
    U32((esi + 0xAB0u), 0) = (uint32_t)(edx);
    /* AF493: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* AF497: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AF499: mov ecx, 7 */
    ecx = 0x7u;
    /* AF49E: mov dword ptr [esi + 0xac4], eax */
    U32((esi + 0xAC4u), 0) = (uint32_t)(eax);
    /* AF4A4: movss dword ptr [esi + 0xb34], xmm0 */
    U32((esi + 0xB34u), 0) = xm0.u[0];
    /* AF4AC: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF4B4: mov dword ptr [esi + 0xab8], ecx */
    U32((esi + 0xAB8u), 0) = (uint32_t)(ecx);
    /* AF4BA: mov dword ptr [esi + 0xab4], edx */
    U32((esi + 0xAB4u), 0) = (uint32_t)(edx);
    /* AF4C0: mov byte ptr [esi + 0xb2c], bl */
    U8((esi + 0xB2Cu), 0) = (uint8_t)(LO8(ebx));
    /* AF4C6: movss dword ptr [esi + 0xb30], xmm4 */
    U32((esi + 0xB30u), 0) = xm4.u[0];
    /* AF4CE: mov byte ptr [esi + 0xb38], bl */
    U8((esi + 0xB38u), 0) = (uint8_t)(LO8(ebx));
    /* AF4D4: lea eax, [esi + 0xad4] */
    eax = (esi + 0xAD4u);
    /* AF4DA: lea ebx, [ebx] */
    ebx = (ebx);
L_AF4E0: ;
    /* AF4E0: movss dword ptr [eax - 4], xmm0 */
    U32((eax + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* AF4E5: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* AF4E9: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* AF4EC: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* AF4EF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AF4F0: jne 0xaf4e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_AF4E0; }
    /* AF4F2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF4FA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* AF502: movss xmm3, dword ptr [0x56f5e8] */
    xm3.u[0] = U32(0x0056F5E8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* AF50A: movss xmm2, dword ptr [0x56f5e0] */
    xm2.u[0] = U32(0x0056F5E0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* AF512: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AF514: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* AF51A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AF520: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* AF526: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AF52C: mov edi, 0x1c3b10 */
    edi = 0x1C3B10u;
L_AF531: ;
    /* AF531: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* AF534: jne 0xaf53f */
    if (CC_NE(fl)) goto L_AF53F;
    /* AF536: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
    /* AF53D: jmp 0xaf57b */
    goto L_AF57B;
L_AF53F: ;
    /* AF53F: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* AF546: lea eax, [ecx - 3] */
    eax = (ecx + 0xFFFFFFFDu);
    /* AF549: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* AF54E: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* AF552: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* AF556: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* AF557: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF559: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* AF55B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* AF55F: cvtsi2ss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x18u), 0);
    /* AF565: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* AF569: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* AF56C: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* AF570: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* AF576: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
L_AF57B: ;
    /* AF57B: lea edx, [ecx + ecx*4] */
    edx = (ecx + ecx * 4);
    /* AF57E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AF581: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* AF584: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* AF588: mov dword ptr [eax + 0x8b0], edx */
    U32((eax + 0x8B0u), 0) = (uint32_t)(edx);
    /* AF58E: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* AF592: mov dword ptr [eax + 0x8b4], edx */
    U32((eax + 0x8B4u), 0) = (uint32_t)(edx);
    /* AF598: movaps xmmword ptr [eax + 0x8a0], xmm0 */
    lf_store_ps((eax + 0x8A0u), &xm0);
    /* AF59F: mov edx, dword ptr [esi + ecx*4 + 0x860] */
    edx = U32((esi + ecx * 4 + 0x860u), 0);
    /* AF5A6: mov dword ptr [eax + 0x8c8], edx */
    U32((eax + 0x8C8u), 0) = (uint32_t)(edx);
    /* AF5AC: lea edx, [ecx + ecx*4 + 0x8c] */
    edx = (ecx + ecx * 4 + 0x8Cu);
    /* AF5B3: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AF5B6: movss dword ptr [edx + esi], xmm2 */
    U32((edx + esi), 0) = xm2.u[0];
    /* AF5BB: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AF5C1: mov dword ptr [eax + 0x8c4], edx */
    U32((eax + 0x8C4u), 0) = (uint32_t)(edx);
    /* AF5C7: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* AF5CB: mov dword ptr [eax + 0x660], edx */
    U32((eax + 0x660u), 0) = (uint32_t)(edx);
    /* AF5D1: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* AF5D5: mov dword ptr [eax + 0x664], edx */
    U32((eax + 0x664u), 0) = (uint32_t)(edx);
    /* AF5DB: mov dword ptr [eax + 0x8cc], ebx */
    U32((eax + 0x8CCu), 0) = (uint32_t)(ebx);
    /* AF5E1: movaps xmmword ptr [eax + 0x650], xmm0 */
    lf_store_ps((eax + 0x650u), &xm0);
    /* AF5E8: mov edx, dword ptr [esi + ecx*4 + 0x60c] */
    edx = U32((esi + ecx * 4 + 0x60Cu), 0);
    /* AF5EF: mov dword ptr [eax + 0x678], edx */
    U32((eax + 0x678u), 0) = (uint32_t)(edx);
    /* AF5F5: movss dword ptr [eax + 0x670], xmm2 */
    U32((eax + 0x670u), 0) = xm2.u[0];
    /* AF5FD: mov edx, dword ptr [0x4d6548] */
    edx = U32(0x004D6548u, 0);
    /* AF603: mov dword ptr [eax + 0x674], edx */
    U32((eax + 0x674u), 0) = (uint32_t)(edx);
    /* AF609: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* AF60C: lea edx, [esi + edx*8] */
    edx = (esi + edx * 8);
    /* AF60F: mov dword ptr [edx + 0xb3c], edi */
    U32((edx + 0xB3Cu), 0) = (uint32_t)(edi);
    /* AF615: lea edi, [ecx + ecx*2 + 0x168] */
    edi = (ecx + ecx * 2 + 0x168u);
    /* AF61C: mov dword ptr [esi + edi*8], 0x1c4b10 */
    U32((esi + edi * 8), 0) = (uint32_t)(0x1C4B10u);
    /* AF623: lea edi, [eax + 0x880] */
    edi = (eax + 0x880u);
    /* AF629: add eax, 0x630 */
    eax = lf_add(&fl, eax, 0x630u, 0xFFFFFFFFu, 0x80000000u);
    /* AF62E: mov dword ptr [eax + 0x4c], ebx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ebx);
    /* AF631: mov dword ptr [edx + 0xb44], edi */
    U32((edx + 0xB44u), 0) = (uint32_t)(edi);
    /* AF637: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AF638: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* AF63B: mov edi, 0x1c3b10 */
    edi = 0x1C3B10u;
    /* AF640: mov dword ptr [edx + 0xb48], edi */
    U32((edx + 0xB48u), 0) = (uint32_t)(edi);
    /* AF646: mov dword ptr [edx + 0xb4c], 0x1c4b10 */
    U32((edx + 0xB4Cu), 0) = (uint32_t)(0x1C4B10u);
    /* AF650: mov dword ptr [edx + 0xb50], eax */
    U32((edx + 0xB50u), 0) = (uint32_t)(eax);
    /* AF656: jl 0xaf531 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_AF531; }
    /* AF65C: cmp byte ptr [0x554cca], bl */
    (void)lf_sub(&fl, U8(0x00554CCAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AF662: je 0xaf66e */
    if (CC_E(fl)) goto L_AF66E;
    /* AF664: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AF669: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AF66E: ;
    /* AF66E: movss xmm0, dword ptr [0x3b2424] */
    xm0.u[0] = U32(0x003B2424u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF676: lea eax, [esi + 0xbe4] */
    eax = (esi + 0xBE4u);
    /* AF67C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF67D: lea eax, [esi + 0xab0] */
    eax = (esi + 0xAB0u);
    /* AF683: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF684: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AF686: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* AF68C: movss xmm0, dword ptr [0x399080] */
    xm0.u[0] = U32(0x00399080u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF694: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* AF698: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF699: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* AF69F: movss xmm0, dword ptr [0x3b1c44] */
    xm0.u[0] = U32(0x003B1C44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF6A7: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* AF6AB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF6AC: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* AF6B2: movss xmm0, dword ptr [0x395fa0] */
    xm0.u[0] = U32(0x00395FA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* AF6BA: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* AF6BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* AF6C1: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* AF6C5: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* AF6CB: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* AF6D1: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* AF6D7: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* AF6DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AF6DD: call 0xaf6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF6F0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* AF6E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AF6E3: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AF6E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AF6E6: mov esp, ebp */
    esp = ebp;
    /* AF6E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AF6E9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
