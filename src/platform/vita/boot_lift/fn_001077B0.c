/* 0x001077B0 — elevado automáticamente de 1370 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_001068D0(void);
extern void fn_00106960(void);
extern void fn_00106A70(void);
extern void fn_00106AF0(void);
extern void fn_001B13F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);

uint32_t fn_001077B0(uint32_t a_s0)
{
    XB_COV(3026);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1077B0: ;
    /* 1077B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1077B1: mov ebp, esp */
    ebp = esp;
    /* 1077B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1077B6: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 1077B9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1077BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1077BD: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1077C0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1077C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1077C3: mov esi, dword ptr [ebx + 0x200] */
    esi = U32((ebx + 0x200u), 0);
    /* 1077C9: mov byte ptr [ebx + 0x212], dl */
    U8((ebx + 0x212u), 0) = (uint8_t)(LO8(edx));
    /* 1077CF: mov dword ptr [ebx + 0x198], edx */
    U32((ebx + 0x198u), 0) = (uint32_t)(edx);
    /* 1077D5: movss dword ptr [ebx + 0x194], xmm0 */
    U32((ebx + 0x194u), 0) = xm0.u[0];
    /* 1077DD: mov byte ptr [ebx + 0x213], dl */
    U8((ebx + 0x213u), 0) = (uint8_t)(LO8(edx));
    /* 1077E3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1077E5: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1077E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1077E8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1077EE: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1077F4: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1077FA: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 107800: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 107806: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 10780C: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 107810: je 0x107d01 */
    if (CC_E(fl)) goto L_107D01;
    /* 107816: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 10781C: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107821: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 107824: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 107826: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 10782C: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107831: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 107837: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10783C: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 107842: movss xmm0, dword ptr [ebx + 0x1cc] */
    xm0.u[0] = U32((ebx + 0x1CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10784A: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 107850: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 107854: jle 0x1079df */
    if (CC_LE(fl)) goto L_1079DF;
    /* 10785A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10785C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_107860: ;
    /* 107860: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 107863: movaps xmm1, xmmword ptr [ecx + eax + 0x30] */
    lf_load_ps(&xm1, (ecx + eax + 0x30u));
    /* 107868: movaps xmm0, xmmword ptr [ebx + 0xc0] */
    lf_load_ps(&xm0, (ebx + 0xC0u));
    /* 10786F: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 107872: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 107875: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 107879: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10787C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 107880: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 107884: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 107888: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 10788C: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 107890: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107898: comiss xmm0, dword ptr [esp + 0x24] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 10789D: jbe 0x1079bb */
    if (CC_BE(fl)) goto L_1079BB;
    /* 1078A3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1078A5: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 1078A9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1078AA: lea edx, [eax + 0x20] */
    edx = (eax + 0x20u);
    /* 1078AD: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 1078B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1078B1: lea edi, [esp + 0x58] */
    edi = (esp + 0x58u);
    /* 1078B5: call 0x1b13f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001B13F0)(P_U32(esp, 0), ecx, edx, edi, P_U32(esp, 4));
    /* 1078BA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1078BD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1078BF: je 0x1079bb */
    if (CC_E(fl)) goto L_1079BB;
    /* 1078C5: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 1078CA: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1078CF: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1078D2: movss xmm3, dword ptr [esp + 0x5c] */
    xm3.u[0] = P_U32((esp + 0x5Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1078D8: movaps xmm5, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm5, (esp + 0x60u));
    /* 1078DD: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1078E1: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1078E4: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1078E9: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1078EC: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 1078F0: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1078F6: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 1078FA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1078FE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107902: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 107905: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 107908: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 10790D: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 107910: addps xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    xm5.f[1] = xm5.f[1] + xm2.f[1];
    xm5.f[2] = xm5.f[2] + xm2.f[2];
    xm5.f[3] = xm5.f[3] + xm2.f[3];
    /* 107913: mov byte ptr [ebx + 0x212], 1 */
    U8((ebx + 0x212u), 0) = (uint8_t)(0x1u);
    /* 10791A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 10791D: movaps xmm2, xmmword ptr [ecx + edx] */
    lf_load_ps(&xm2, (ecx + edx));
    /* 107921: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 107924: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 107927: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 10792A: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 10792E: movaps xmmword ptr [esp + 0x60], xmm5 */
    lf_store_ps_p((esp + 0x60u), &xm5);
    /* 107933: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 107936: shufps xmm5, xmm2, 0x39 */
    lf_shufps(&xm5, &xm2, 0x39);
    /* 10793A: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10793E: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 107942: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 107946: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10794A: subss xmm3, dword ptr [esp + 0x2c] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x2Cu), 0);
    /* 107950: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* 107956: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 10795C: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107962: maxss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* 107968: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 10796E: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107974: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 107978: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 10797E: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 107982: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107986: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10798A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10798D: movaps xmm0, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm0, (ebx + 0x130u));
    /* 107994: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 107997: movaps xmmword ptr [ebx + 0x130], xmm0 */
    lf_store_ps((ebx + 0x130u), &xm0);
    /* 10799E: mov esi, dword ptr [ebx + 0x200] */
    esi = U32((ebx + 0x200u), 0);
    /* 1079A4: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1079A7: mov cx, word ptr [edx + eax*2] */
    SET_LO16(ecx, U16((edx + eax * 2), 0));
    /* 1079AB: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1079AF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1079B0: mov word ptr [ebx + 0x190], cx */
    U16((ebx + 0x190u), 0) = (uint16_t)(LO16(ecx));
    /* 1079B7: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
L_1079BB: ;
    /* 1079BB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1079BF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1079C3: mov edx, dword ptr [ebx + 0x200] */
    edx = U32((ebx + 0x200u), 0);
    /* 1079C9: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1079CB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1079CC: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1079CF: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1079D1: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1079D5: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1079D9: jl 0x107860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_107860; }
L_1079DF: ;
    /* 1079DF: mov al, byte ptr [ebx + 0x212] */
    SET_LO8(eax, U8((ebx + 0x212u), 0));
    /* 1079E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1079E7: je 0x107d01 */
    if (CC_E(fl)) goto L_107D01;
    /* 1079ED: cvtsi2ss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x20u), 0);
    /* 1079F3: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1079FB: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 1079FF: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 107A05: movaps xmm1, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm1, (esp + 0x60u));
    /* 107A0A: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 107A0E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107A12: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107A16: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 107A19: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 107A1E: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 107A21: lea edi, [ebx + 0x160] */
    edi = (ebx + 0x160u);
    /* 107A27: mov dword ptr [ebx + 0x198], 1 */
    U32((ebx + 0x198u), 0) = (uint32_t)(0x1u);
    /* 107A31: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 107A34: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 107A37: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 107A3B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 107A3E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 107A42: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 107A46: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 107A4A: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 107A4E: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 107A52: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107A5A: comiss xmm0, dword ptr [esp + 0x3c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x3Cu), 0));
    /* 107A5F: jbe 0x107aab */
    if (CC_BE(fl)) goto L_107AAB;
    /* 107A61: lea edx, [ebx + 0xc0] */
    edx = (ebx + 0xC0u);
    /* 107A67: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 107A6B: mov dword ptr [esp + 0x3c], 0x80000000 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x80000000u);
    /* 107A73: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 107A77: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107A7D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107A81: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 107A84: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 107A89: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* 107A8D: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 107A91: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 107A95: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 107A99: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 107A9D: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 107AA1: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 107AA5: mov dword ptr [esp + 0x4c], eax */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 107AA9: jmp 0x107ab4 */
    goto L_107AB4;
L_107AAB: ;
    /* 107AAB: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 107AAF: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
L_107AB4: ;
    /* 107AB4: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 107AB9: lea esi, [ebx + 0x170] */
    esi = (ebx + 0x170u);
    /* 107ABF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107AC0: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 107AC4: mov ecx, ebx */
    ecx = ebx;
    /* 107AC6: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 107AC9: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 107ACE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 107AD1: mov edx, dword ptr [ebx + 0x1f8] */
    edx = U32((ebx + 0x1F8u), 0);
    /* 107AD7: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 107ADB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107ADC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107ADD: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 107AE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107AE2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107AE3: mov ecx, esi */
    ecx = esi;
    /* 107AE5: mov eax, ebx */
    eax = ebx;
    /* 107AE7: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 107AEC: call 0x106af0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t))fn_00106AF0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12)); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;      /* (16-nov) 106AF0 devuelve en XMM0 el impulso con signo */
    esp += 16;
    /* 107AF1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 107AF4: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 107AF7: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 107AFD: jbe 0x107b22 */
    if (CC_BE(fl)) goto L_107B22;
    /* 107AFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107B00: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 107B04: mov eax, ebx */
    eax = ebx;
    /* 107B06: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 107B0B: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107B11: movss dword ptr [ebx + 0x194], xmm0 */
    U32((ebx + 0x194u), 0) = xm0.u[0];
    /* 107B19: mov byte ptr [ebx + 0x213], 1 */
    U8((ebx + 0x213u), 0) = (uint8_t)(0x1u);
    /* 107B20: jmp 0x107b2a */
    goto L_107B2A;
L_107B22: ;
    /* 107B22: movss dword ptr [ebx + 0x194], xmm1 */
    U32((ebx + 0x194u), 0) = xm1.u[0];
L_107B2A: ;
    /* 107B2A: movaps xmm3, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm3, (esp + 0x60u));
    /* 107B2F: movaps xmm2, xmmword ptr [esi] */
    lf_load_ps(&xm2, (esi));
    /* 107B32: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 107B35: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 107B38: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 107B3B: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 107B3F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 107B43: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 107B46: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 107B4A: movss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.u[0] = U32((ebx + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107B52: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 107B56: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 107B5A: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 107B5E: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107B64: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 107B6A: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 107B6E: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107B72: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107B76: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 107B79: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 107B7F: subps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    xm3.f[1] = xm3.f[1] - xm2.f[1];
    xm3.f[2] = xm3.f[2] - xm2.f[2];
    xm3.f[3] = xm3.f[3] - xm2.f[3];
    /* 107B82: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 107B85: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 107B89: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107B8D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107B91: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 107B94: movss xmm1, dword ptr [0x3b1a64] */
    xm1.u[0] = U32(0x003B1A64u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107B9C: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 107BA2: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 107BA6: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107BAA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 107BAE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 107BB1: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 107BB4: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 107BB7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 107BBA: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 107BBE: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 107BC1: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 107BC5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 107BC9: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 107BCD: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 107BD5: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 107BD9: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 107BDD: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107BE3: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 107BE6: movaps xmmword ptr [esp + 0x70], xmm2 */
    lf_store_ps_p((esp + 0x70u), &xm2);
    /* 107BEB: jbe 0x107c30 */
    if (CC_BE(fl)) goto L_107C30;
    /* 107BED: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 107BF4: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 107BF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107BF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107BFA: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 107BFE: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 107C01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 107C02: mov eax, ebx */
    eax = ebx;
    /* 107C04: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 107C0B: call 0x106960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00106960)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 107C10: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 107C17: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 107C1C: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 107C24: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 107C27: movaps xmmword ptr [ebx + 0x100], xmm1 */
    lf_store_ps((ebx + 0x100u), &xm1);
    /* 107C2E: jmp 0x107c97 */
    goto L_107C97;
L_107C30: ;
    /* 107C30: movss xmm1, dword ptr [0x3a6d78] */
    xm1.u[0] = U32(0x003A6D78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 107C38: movaps xmm2, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm2, (ebx + 0xB0u));
    /* 107C3F: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 107C43: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 107C49: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107C4D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107C51: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 107C54: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps_p((esp + 0x60u), &xm2);
    /* 107C59: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = P_U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107C5F: movss dword ptr [ebx + 0xb0], xmm0 */
    U32((ebx + 0xB0u), 0) = xm0.u[0];
    /* 107C67: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107C6D: movss dword ptr [ebx + 0xb4], xmm0 */
    U32((ebx + 0xB4u), 0) = xm0.u[0];
    /* 107C75: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107C7B: movss dword ptr [ebx + 0xb8], xmm0 */
    U32((ebx + 0xB8u), 0) = xm0.u[0];
    /* 107C83: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107C8B: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 107C8F: movss dword ptr [ebx + 0xbc], xmm0 */
    U32((ebx + 0xBCu), 0) = xm0.u[0];
L_107C97: ;
    /* 107C97: movss xmm0, dword ptr [0x3b1b18] */
    xm0.u[0] = U32(0x003B1B18u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107C9F: movaps xmm1, xmmword ptr [ebx + 0xe0] */
    lf_load_ps(&xm1, (ebx + 0xE0u));
    /* 107CA6: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 107CAC: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 107CB0: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 107CB4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 107CB8: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 107CBB: movaps xmmword ptr [ebx + 0xe0], xmm1 */
    lf_store_ps((ebx + 0xE0u), &xm1);
    /* 107CC2: movaps xmm0, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm0, (ebx + 0xD0u));
    /* 107CC9: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 107CCC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 107CCF: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 107CD3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 107CD6: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 107CDA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 107CDE: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 107CE2: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 107CE6: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 107CEA: comiss xmm3, dword ptr [esp + 0x3c] */
    lf_comiss(&fl, xm3.f[0], P_F32((esp + 0x3Cu), 0));
    /* 107CEF: jbe 0x107d01 */
    if (CC_BE(fl)) goto L_107D01;
    /* 107CF1: comiss xmm3, dword ptr [ebx + 0xbc] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0xBCu), 0));
    /* 107CF8: jbe 0x107d01 */
    if (CC_BE(fl)) goto L_107D01;
    /* 107CFA: mov byte ptr [ebx + 0x20e], 1 */
    U8((ebx + 0x20Eu), 0) = (uint8_t)(0x1u);
L_107D01: ;
    /* 107D01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 107D02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 107D03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 107D04: mov esp, ebp */
    esp = ebp;
    /* 107D06: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 107D07: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
