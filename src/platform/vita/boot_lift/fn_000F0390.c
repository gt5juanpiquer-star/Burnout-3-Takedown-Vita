/* 0x000F0390 — elevado automáticamente de 2400 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF850(void);
extern void fn_000F0060(void);
extern void fn_000F02D0(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F0390(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2888);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_F0390: ;
    /* F0390: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0391: mov ebp, esp */
    ebp = esp;
    /* F0393: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F0396: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* F0399: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F039A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F039B: mov esi, ecx */
    esi = ecx;
    /* F039D: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* F03A3: lea eax, [ecx - 2] */
    eax = (ecx + 0xFFFFFFFEu);
    /* F03A6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F03A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F03AA: ja 0xf0cf2 */
    if (CC_A(fl)) goto L_F0CF2;
    /* F03B0: jmp dword ptr [eax*4 + 0xf0cfc] */
    switch (eax) {
    case 0: goto L_F03B7;
    case 1: goto L_F09C6;
    case 2: goto L_F09C6;
    case 3: goto L_F0615;
    default: goto Lret;
    }
L_F03B7: ;
    /* F03B7: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F03BA: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* F03BE: movss xmm3, dword ptr [0x3a6d80] */
    xm3.u[0] = U32(0x003A6D80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F03C6: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* F03CA: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* F03CE: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F03D6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F03D8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F03DA: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* F03E0: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* F03E6: jle 0xf0600 */
    if (CC_LE(fl)) goto L_F0600;
    /* F03EC: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F03F4: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* F03F8: mulss xmm2, dword ptr [0x397270] */
    xm2.f[0] = xm2.f[0] * F32(0x00397270u, 0);
    /* F0400: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F0406: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* F040C: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* F0410: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* F0413: jmp 0xf0420 */
    goto L_F0420;
L_F0420: ;
    /* F0420: movss xmm0, dword ptr [0x5724ac] */
    xm0.u[0] = U32(0x005724ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0428: cvtsi2ss xmm1, ebx */
    xm1.f[0] = (float)(int32_t)ebx;
    /* F042C: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* F0430: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* F0434: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F043A: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* F0440: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0446: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* F044C: minss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* F0452: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F0458: mov eax, dword ptr [edi - 0x24] */
    eax = U32((edi + 0xFFFFFFDCu), 0);
    /* F045B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F045D: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0463: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F0467: mulss xmm0, dword ptr [0x572410] */
    xm0.f[0] = xm0.f[0] * F32(0x00572410u, 0);
    /* F046F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F0477: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F047B: mulss xmm1, dword ptr [0x397270] */
    xm1.f[0] = xm1.f[0] * F32(0x00397270u, 0);
    /* F0483: movss xmm0, dword ptr [0x3991a0] */
    xm0.u[0] = U32(0x003991A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F048B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F048F: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* F0493: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0496: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F049C: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F04A0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F04A2: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* F04A5: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* F04AB: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* F04AE: addss xmm0, dword ptr [0x5724b4] */
    xm0.f[0] = xm0.f[0] + F32(0x005724B4u, 0);
    /* F04B6: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F04BC: movss xmm0, dword ptr [esi + 0xe4] */
    xm0.u[0] = U32((esi + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F04C4: subss xmm0, dword ptr [0x3b234c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B234Cu, 0);
    /* F04CC: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* F04D0: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* F04D6: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* F04DA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F04DC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F04DF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* F04E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F04E3: je 0xf05e8 */
    if (CC_E(fl)) goto L_F05E8;
    /* F04E9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F04EB: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F04EE: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* F04F2: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F04F5: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F04F9: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* F04FD: movzx ecx, byte ptr [edx + ecx + 0xd] */
    ecx = U8((edx + ecx + 0xDu), 0);
    /* F0502: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F050B: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* F050F: addss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] + xm2.f[0];
    /* F0513: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* F0519: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F051D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F051F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* F0522: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F0525: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* F0528: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F052A: jne 0xf0546 */
    if (CC_NE(fl)) goto L_F0546;
    /* F052C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F052D: mov eax, esi */
    eax = esi;
    /* F052F: call 0xf0060 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F0060 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000F0060)(eax, P_U32(esp, 0), xm5.f[0]);
    esp += 4;
    /* F0534: movss xmm2, dword ptr [esp + 0x2c] */
    xm2.u[0] = P_U32((esp + 0x2Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F053A: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = P_U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F0540: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_F0546: ;
    /* F0546: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* F0549: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F054B: je 0xf05e8 */
    if (CC_E(fl)) goto L_F05E8;
    /* F0551: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* F0554: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F0558: cmp byte ptr [ecx + edx + 0xd], 6 */
    (void)lf_sub(&fl, U8((ecx + edx + 0xDu), 0), 0x6u, 0xFFu, 0x80u);
    /* F055D: jne 0xf0586 */
    if (CC_NE(fl)) goto L_F0586;
    /* F055F: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F0567: movss xmm0, dword ptr [0x408e10] */
    xm0.u[0] = U32(0x00408E10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F056F: movss xmm4, dword ptr [eax + 8] */
    xm4.u[0] = U32((eax + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F0574: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* F0578: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* F057C: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* F0580: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* F0584: jmp 0xf0591 */
    goto L_F0591;
L_F0586: ;
    /* F0586: addss xmm5, dword ptr [0x3b1a54] */
    xm5.f[0] = xm5.f[0] + F32(0x003B1A54u, 0);
    /* F058E: movaps xmm0, xmm5 */
    xm0 = xm5;
L_F0591: ;
    /* F0591: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F0596: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F059C: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F05A0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F05A2: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* F05A8: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* F05AC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F05AF: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* F05B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F05B4: je 0xf05e8 */
    if (CC_E(fl)) goto L_F05E8;
    /* F05B6: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* F05B9: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F05BB: cmp byte ptr [ecx + 0xd], 8 */
    (void)lf_sub(&fl, U8((ecx + 0xDu), 0), 0x8u, 0xFFu, 0x80u);
    /* F05BF: jne 0xf05db */
    if (CC_NE(fl)) goto L_F05DB;
    /* F05C1: movzx ecx, byte ptr [ecx + 0xc] */
    ecx = U8((ecx + 0xCu), 0);
    /* F05C5: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* F05C9: mulss xmm1, dword ptr [0x572454] */
    xm1.f[0] = xm1.f[0] * F32(0x00572454u, 0);
    /* F05D1: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* F05D5: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
L_F05DB: ;
    /* F05DB: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F05DF: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* F05E3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F05E5: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_F05E8: ;
    /* F05E8: add dword ptr [esp + 0x18], 0x14 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x18u), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u));
    /* F05ED: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F05F0: movzx eax, word ptr [edx + 2] */
    eax = U16((edx + 0x2u), 0);
    /* F05F4: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F05F5: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F05F8: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F05FA: jl 0xf0420 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F0420; }
L_F0600: ;
    /* F0600: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* F0604: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0605: mov eax, esi */
    eax = esi;
    /* F0607: call 0xf02d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F02D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* F060C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F060D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F060E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F060F: mov esp, ebp */
    esp = ebp;
    /* F0611: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F0612: ret 4 */
    goto Lret;
L_F0615: ;
    /* F0615: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F0618: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* F061B: cmp eax, dword ptr [esi + 0xdc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F0621: je 0xf08a2 */
    if (CC_E(fl)) goto L_F08A2;
    /* F0627: mov eax, 0x411930 */
    eax = 0x411930u;
    /* F062C: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* F0631: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* F0637: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0639: jge 0xf0774 */
    if (CC_GE(fl)) goto L_F0774;
    /* F063F: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F0642: cmp word ptr [ecx + 2], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* F0647: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* F064F: jbe 0xf0782 */
    if (CC_BE(fl)) goto L_F0782;
    /* F0655: movss xmm5, dword ptr [0x3991a0] */
    xm5.u[0] = U32(0x003991A0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F065D: movss xmm4, dword ptr [0x572454] */
    xm4.u[0] = U32(0x00572454u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F0665: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F066D: movss xmm3, dword ptr [0x3b1a54] */
    xm3.u[0] = U32(0x003B1A54u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F0675: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F0677: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
    /* F067A: lea ebx, [ebx] */
    ebx = (ebx);
L_F0680: ;
    /* F0680: mov eax, dword ptr [ecx - 0x24] */
    eax = U32((ecx + 0xFFFFFFDCu), 0);
    /* F0683: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F0685: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* F0689: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F068C: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* F0692: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* F0696: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F0698: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F069B: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* F069D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F069F: je 0xf0754 */
    if (CC_E(fl)) goto L_F0754;
    /* F06A5: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* F06A8: movzx ebx, byte ptr [edi + ebx + 0xd] */
    ebx = U8((edi + ebx + 0xDu), 0);
    /* F06AD: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F06AF: movss xmm1, dword ptr [ebx*4 + 0x5724b4] */
    xm1.u[0] = U32((ebx * 4 + 0x5724B4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F06B8: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* F06BC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F06BF: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F06C5: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* F06C9: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F06CB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F06CE: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* F06D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F06D3: je 0xf0754 */
    if (CC_E(fl)) goto L_F0754;
    /* F06D5: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* F06D8: cmp byte ptr [edi + edx + 0xd], 6 */
    (void)lf_sub(&fl, U8((edi + edx + 0xDu), 0), 0x6u, 0xFFu, 0x80u);
    /* F06DD: jne 0xf06fe */
    if (CC_NE(fl)) goto L_F06FE;
    /* F06DF: movss xmm0, dword ptr [0x408e10] */
    xm0.u[0] = U32(0x00408E10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F06E7: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F06EB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* F06EF: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F06F4: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* F06F8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F06FC: jmp 0xf0705 */
    goto L_F0705;
L_F06FE: ;
    /* F06FE: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* F0702: movaps xmm0, xmm1 */
    xm0 = xm1;
L_F0705: ;
    /* F0705: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F070A: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F0710: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F0714: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* F071A: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* F071E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F0720: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* F0723: mov eax, dword ptr [ecx + 0x48] */
    eax = U32((ecx + 0x48u), 0);
    /* F0726: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0728: je 0xf0754 */
    if (CC_E(fl)) goto L_F0754;
    /* F072A: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* F072D: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* F072F: cmp byte ptr [edx + 0xd], 8 */
    (void)lf_sub(&fl, U8((edx + 0xDu), 0), 0x8u, 0xFFu, 0x80u);
    /* F0733: jne 0xf074b */
    if (CC_NE(fl)) goto L_F074B;
    /* F0735: movzx edx, byte ptr [edx + 0xc] */
    edx = U8((edx + 0xCu), 0);
    /* F0739: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F073D: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* F0741: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* F0745: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
L_F074B: ;
    /* F074B: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F074F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F0751: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
L_F0754: ;
    /* F0754: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F0757: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F075B: movzx edx, word ptr [edx + 2] */
    edx = U16((edx + 0x2u), 0);
    /* F075F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F0760: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0763: add edi, 0x14 */
    edi = lf_add(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* F0766: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F0768: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* F076C: jl 0xf0680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F0680; }
    /* F0772: jmp 0xf0782 */
    goto L_F0782;
L_F0774: ;
    /* F0774: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F0776: push 0x42880000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42880000u;
    /* F077B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F077C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F077D: call 0xef850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EF850)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_F0782: ;
    /* F0782: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* F0788: mov edx, dword ptr [esi + eax*4 + 0x5c] */
    edx = U32((esi + eax * 4 + 0x5Cu), 0);
    /* F078C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* F078E: je 0xf07bd */
    if (CC_E(fl)) goto L_F07BD;
    /* F0790: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F0793: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* F0796: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* F0799: mov al, byte ptr [ecx + 0xd] */
    SET_LO8(eax, U8((ecx + 0xDu), 0));
    /* F079C: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* F079E: je 0xf07bd */
    if (CC_E(fl)) goto L_F07BD;
    /* F07A0: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* F07A2: je 0xf07bd */
    if (CC_E(fl)) goto L_F07BD;
    /* F07A4: mov al, byte ptr [ecx + 0xe] */
    SET_LO8(eax, U8((ecx + 0xEu), 0));
    /* F07A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F07A9: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* F07B0: jne 0xf07b9 */
    if (CC_NE(fl)) goto L_F07B9;
    /* F07B2: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
L_F07B9: ;
    /* F07B9: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_F07BD: ;
    /* F07BD: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* F07C3: mov ecx, dword ptr [esi + eax*4 + 0x80] */
    ecx = U32((esi + eax * 4 + 0x80u), 0);
    /* F07CA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F07CC: je 0xf07ee */
    if (CC_E(fl)) goto L_F07EE;
    /* F07CE: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* F07D5: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* F07D8: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* F07DB: mov bl, byte ptr [eax + edx*4 + 0xe] */
    SET_LO8(ebx, U8((eax + edx * 4 + 0xEu), 0));
    /* F07DF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F07E1: jne 0xf07ea */
    if (CC_NE(fl)) goto L_F07EA;
    /* F07E3: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
L_F07EA: ;
    /* F07EA: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_F07EE: ;
    /* F07EE: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F07F1: movzx eax, word ptr [ecx] */
    eax = U16((ecx), 0);
    /* F07F4: mov dword ptr [esi + 0xdc], eax */
    U32((esi + 0xDCu), 0) = (uint32_t)(eax);
    /* F07FA: mov edx, dword ptr [esi + eax*4 + 0x5c] */
    edx = U32((esi + eax * 4 + 0x5Cu), 0);
    /* F07FE: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* F0800: je 0xf082f */
    if (CC_E(fl)) goto L_F082F;
    /* F0802: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F0805: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* F0808: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* F080B: mov al, byte ptr [ecx + 0xd] */
    SET_LO8(eax, U8((ecx + 0xDu), 0));
    /* F080E: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* F0810: je 0xf082f */
    if (CC_E(fl)) goto L_F082F;
    /* F0812: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* F0814: je 0xf082f */
    if (CC_E(fl)) goto L_F082F;
    /* F0816: mov al, byte ptr [ecx + 0xe] */
    SET_LO8(eax, U8((ecx + 0xEu), 0));
    /* F0819: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F081B: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* F0822: jne 0xf082b */
    if (CC_NE(fl)) goto L_F082B;
    /* F0824: movaps xmm0, xmmword ptr [0x557c50] */
    lf_load_ps(&xm0, 0x00557C50u);
L_F082B: ;
    /* F082B: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_F082F: ;
    /* F082F: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* F0835: mov ecx, dword ptr [esi + eax*4 + 0x80] */
    ecx = U32((esi + eax * 4 + 0x80u), 0);
    /* F083C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F083E: je 0xf0860 */
    if (CC_E(fl)) goto L_F0860;
    /* F0840: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* F0847: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* F084A: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* F084D: mov bl, byte ptr [eax + edx*4 + 0xe] */
    SET_LO8(ebx, U8((eax + edx * 4 + 0xEu), 0));
    /* F0851: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F0853: jne 0xf085c */
    if (CC_NE(fl)) goto L_F085C;
    /* F0855: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
L_F085C: ;
    /* F085C: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
L_F0860: ;
    /* F0860: mov ecx, dword ptr [esi + 0xdc] */
    ecx = U32((esi + 0xDCu), 0);
    /* F0866: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F0868: push 0x42880000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42880000u;
    /* F086D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F086E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F086F: call 0xef850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EF850)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* F0874: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* F087A: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F087D: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* F0880: movzx edx, byte ptr [ecx + edx*4 + 0xd] */
    edx = U8((ecx + edx * 4 + 0xDu), 0);
    /* F0885: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F088E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F088F: mov eax, esi */
    eax = esi;
    /* F0891: call 0xf0060 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F0060 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000F0060)(eax, P_U32(esp, 0), xm5.f[0]);
    esp += 4;
    /* F0896: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* F089B: mov eax, esi */
    eax = esi;
    /* F089D: call 0xf02d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F02D0)(eax, P_U32(esp, 0));
    esp += 4;
L_F08A2: ;
    /* F08A2: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* F08A5: comiss xmm4, dword ptr [esi + 0xe0] */
    lf_comiss(&fl, xm4.f[0], F32((esi + 0xE0u), 0));
    /* F08AC: ja 0xf0cf2 */
    if (CC_A(fl)) goto L_F0CF2;
    /* F08B2: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F08B7: movss xmm2, dword ptr [0x3b1aa8] */
    xm2.u[0] = U32(0x003B1AA8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F08BF: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F08C7: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* F08CA: addss xmm0, dword ptr [esi + 0xe0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xE0u), 0);
    /* F08D2: movss dword ptr [esi + 0xe0], xmm0 */
    U32((esi + 0xE0u), 0) = xm0.u[0];
    /* F08DA: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* F08DD: mulss xmm0, dword ptr [0x572440] */
    xm0.f[0] = xm0.f[0] * F32(0x00572440u, 0);
    /* F08E5: ja 0xf08ea */
    if (CC_A(fl)) goto L_F08EA;
    /* F08E7: movaps xmm0, xmm3 */
    xm0 = xm3;
L_F08EA: ;
    /* F08EA: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* F08F0: mov ecx, dword ptr [esi + eax*4 + 0x14] */
    ecx = U32((esi + eax * 4 + 0x14u), 0);
    /* F08F4: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* F08F9: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* F08FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0901: je 0xf0cf2 */
    if (CC_E(fl)) goto L_F0CF2;
    /* F0907: movss xmm0, dword ptr [esi + 0xec] */
    xm0.u[0] = U32((esi + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F090F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* F0913: addss xmm0, dword ptr [esi + 0xe8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xE8u), 0);
    /* F091B: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* F091E: movss dword ptr [esi + 0xe8], xmm0 */
    U32((esi + 0xE8u), 0) = xm0.u[0];
    /* F0926: jbe 0xf0932 */
    if (CC_BE(fl)) goto L_F0932;
    /* F0928: movss dword ptr [esi + 0xe8], xmm2 */
    U32((esi + 0xE8u), 0) = xm2.u[0];
    /* F0930: jmp 0xf093f */
    goto L_F093F;
L_F0932: ;
    /* F0932: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* F0935: jbe 0xf0953 */
    if (CC_BE(fl)) goto L_F0953;
    /* F0937: movss dword ptr [esi + 0xe8], xmm4 */
    U32((esi + 0xE8u), 0) = xm4.u[0];
L_F093F: ;
    /* F093F: movss xmm0, dword ptr [esi + 0xec] */
    xm0.u[0] = U32((esi + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0947: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* F094B: movss dword ptr [esi + 0xec], xmm0 */
    U32((esi + 0xECu), 0) = xm0.u[0];
L_F0953: ;
    /* F0953: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0957: mulss xmm1, dword ptr [0x3a3110] */
    xm1.f[0] = xm1.f[0] * F32(0x003A3110u, 0);
    /* F095F: mulss xmm1, dword ptr [esi + 0xec] */
    xm1.f[0] = xm1.f[0] * F32((esi + 0xECu), 0);
    /* F0967: mulss xmm1, dword ptr [0x3b1a58] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A58u, 0);
    /* F096F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F0973: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F0979: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F097E: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* F0982: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* F0988: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* F098C: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F098E: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* F0991: mov esi, dword ptr [esi + 0xa8] */
    esi = U32((esi + 0xA8u), 0);
    /* F0997: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F099B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* F099F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F09A5: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F09AA: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* F09AE: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* F09B4: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* F09B8: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* F09BA: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* F09BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F09BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F09BF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F09C0: mov esp, ebp */
    esp = ebp;
    /* F09C2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F09C3: ret 4 */
    goto Lret;
L_F09C6: ;
    /* F09C6: movss xmm3, dword ptr [0x557e20] */
    xm3.u[0] = U32(0x00557E20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F09CE: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F09D1: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F09D4: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* F09DA: jne 0xf09e8 */
    if (CC_NE(fl)) goto L_F09E8;
    /* F09DC: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F09DF: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* F09E2: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* F09E6: jmp 0xf09ec */
    goto L_F09EC;
L_F09E8: ;
    /* F09E8: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_F09EC: ;
    /* F09EC: mov ecx, dword ptr [esi + 0xdc] */
    ecx = U32((esi + 0xDCu), 0);
    /* F09F2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F09F4: jl 0xf0a58 */
    if (CC_L(fl)) goto L_F0A58;
    /* F09F6: mov dword ptr [esi + 0xdc], eax */
    U32((esi + 0xDCu), 0) = (uint32_t)(eax);
    /* F09FC: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F09FF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F0A01: cmp word ptr [eax + 2], di */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F0A05: jbe 0xf0a58 */
    if (CC_BE(fl)) goto L_F0A58;
    /* F0A07: lea ebx, [esi + 0x14] */
    ebx = (esi + 0x14u);
    /* F0A0A: lea ebx, [ebx] */
    ebx = (ebx);
L_F0A10: ;
    /* F0A10: cmp edi, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F0A14: jne 0xf0a35 */
    if (CC_NE(fl)) goto L_F0A35;
    /* F0A16: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F0A18: push 0x42880000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42880000u;
    /* F0A1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0A1E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0A1F: call 0xef850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EF850)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* F0A24: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* F0A26: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0A2E: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* F0A33: jmp 0xf0a43 */
    goto L_F0A43;
L_F0A35: ;
    /* F0A35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F0A37: push 0x42880000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42880000u;
    /* F0A3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0A3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0A3E: call 0xef850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000EF850)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_F0A43: ;
    /* F0A43: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F0A46: movzx eax, word ptr [edx + 2] */
    eax = U16((edx + 0x2u), 0);
    /* F0A4A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F0A4B: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0A4E: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0A50: jl 0xf0a10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F0A10; }
    /* F0A52: movss xmm3, dword ptr [esp + 0x28] */
    xm3.u[0] = P_U32((esp + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_F0A58: ;
    /* F0A58: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F0A60: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* F0A63: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0A6B: jbe 0xf0a8d */
    if (CC_BE(fl)) goto L_F0A8D;
    /* F0A6D: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* F0A70: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* F0A78: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F0A7B: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* F0A7F: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* F0A85: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* F0A8B: jmp 0xf0aa7 */
    goto L_F0AA7;
L_F0A8D: ;
    /* F0A8D: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F0A95: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* F0A9B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* F0A9E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* F0AA4: movaps xmm1, xmm0 */
    xm1 = xm0;
L_F0AA7: ;
    /* F0AA7: mov ecx, dword ptr [esi + 0xd4] */
    ecx = U32((esi + 0xD4u), 0);
    /* F0AAD: movss xmm4, dword ptr [0x3991a0] */
    xm4.u[0] = U32(0x003991A0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F0AB5: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F0AB9: mulss xmm0, dword ptr [0x397270] */
    xm0.f[0] = xm0.f[0] * F32(0x00397270u, 0);
    /* F0AC1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* F0AC4: addss xmm0, dword ptr [0x5724b4] */
    xm0.f[0] = xm0.f[0] + F32(0x005724B4u, 0);
    /* F0ACC: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F0AD2: movss xmm0, dword ptr [esi + 0xe4] */
    xm0.u[0] = U32((esi + 0xE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0ADA: subss xmm0, dword ptr [0x3b234c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B234Cu, 0);
    /* F0AE2: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* F0AE6: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* F0AE8: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* F0AEE: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* F0AF2: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* F0AF5: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F0AF8: cmp word ptr [ecx + 2], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* F0AFD: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* F0B01: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* F0B07: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* F0B0D: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* F0B15: jbe 0xf0c6e */
    if (CC_BE(fl)) goto L_F0C6E;
    /* F0B1B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0B1D: lea edi, [esi + 0x5c] */
    edi = (esi + 0x5Cu);
L_F0B20: ;
    /* F0B20: mov eax, dword ptr [edi - 0x24] */
    eax = U32((edi + 0xFFFFFFDCu), 0);
    /* F0B23: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0B25: je 0xf0c2b */
    if (CC_E(fl)) goto L_F0C2B;
    /* F0B2B: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* F0B2E: movzx ecx, byte ptr [edx + ebx + 0xd] */
    ecx = U8((edx + ebx + 0xDu), 0);
    /* F0B33: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F0B35: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F0B3E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0B41: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* F0B45: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* F0B49: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* F0B4F: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F0B53: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* F0B56: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F0B5A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F0B5C: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F0B5F: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* F0B62: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F0B64: movss dword ptr [esp + 0x30], xmm5 */
    P_U32((esp + 0x30u), 0) = xm5.u[0];
    /* F0B6A: jne 0xf0b9a */
    if (CC_NE(fl)) goto L_F0B9A;
    /* F0B6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0B6D: mov eax, esi */
    eax = esi;
    /* F0B6F: call 0xf0060 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F0060 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000F0060)(eax, P_U32(esp, 0), xm5.f[0]);
    esp += 4;
    /* F0B74: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F0B7A: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F0B82: movss xmm5, dword ptr [esp + 0x30] */
    xm5.u[0] = P_U32((esp + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F0B88: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F0B8E: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F0B94: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_F0B9A: ;
    /* F0B9A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* F0B9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0B9E: je 0xf0c2b */
    if (CC_E(fl)) goto L_F0C2B;
    /* F0BA4: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F0BA7: cmp byte ptr [ecx + ebx + 0xd], 6 */
    (void)lf_sub(&fl, U8((ecx + ebx + 0xDu), 0), 0x6u, 0xFFu, 0x80u);
    /* F0BAC: jne 0xf0bcd */
    if (CC_NE(fl)) goto L_F0BCD;
    /* F0BAE: movss xmm0, dword ptr [0x408e10] */
    xm0.u[0] = U32(0x00408E10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0BB6: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* F0BBA: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* F0BBE: movss xmm5, dword ptr [eax + 8] */
    xm5.u[0] = U32((eax + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F0BC3: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* F0BC7: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* F0BCB: jmp 0xf0bd8 */
    goto L_F0BD8;
L_F0BCD: ;
    /* F0BCD: addss xmm5, dword ptr [0x3b1a54] */
    xm5.f[0] = xm5.f[0] + F32(0x003B1A54u, 0);
    /* F0BD5: movaps xmm0, xmm5 */
    xm0 = xm5;
L_F0BD8: ;
    /* F0BD8: movss xmm5, dword ptr [eax + 4] */
    xm5.u[0] = U32((eax + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F0BDD: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F0BE3: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F0BE7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F0BE9: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* F0BEF: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* F0BF3: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F0BF6: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* F0BF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0BFB: je 0xf0c2b */
    if (CC_E(fl)) goto L_F0C2B;
    /* F0BFD: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F0C00: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0C02: cmp byte ptr [ecx + 0xd], 8 */
    (void)lf_sub(&fl, U8((ecx + 0xDu), 0), 0x8u, 0xFFu, 0x80u);
    /* F0C06: jne 0xf0c22 */
    if (CC_NE(fl)) goto L_F0C22;
    /* F0C08: movzx ecx, byte ptr [ecx + 0xc] */
    ecx = U8((ecx + 0xCu), 0);
    /* F0C0C: cvtsi2ss xmm5, ecx */
    xm5.f[0] = (float)(int32_t)ecx;
    /* F0C10: mulss xmm5, dword ptr [0x572454] */
    xm5.f[0] = xm5.f[0] * F32(0x00572454u, 0);
    /* F0C18: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* F0C1C: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
L_F0C22: ;
    /* F0C22: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* F0C26: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* F0C28: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_F0C2B: ;
    /* F0C2B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* F0C2F: cmp dword ptr [esp + 0x18], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* F0C33: je 0xf0c50 */
    if (CC_E(fl)) goto L_F0C50;
    /* F0C35: mov eax, dword ptr [edi - 0x48] */
    eax = U32((edi + 0xFFFFFFB8u), 0);
    /* F0C38: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* F0C3A: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* F0C3E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* F0C41: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* F0C47: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F0C4B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F0C4D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_F0C50: ;
    /* F0C50: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F0C53: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F0C57: movzx edx, word ptr [ecx + 2] */
    edx = U16((ecx + 0x2u), 0);
    /* F0C5B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F0C5C: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0C5F: add ebx, 0x14 */
    ebx = lf_add(&fl, ebx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* F0C62: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F0C64: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* F0C68: jl 0xf0b20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F0B20; }
L_F0C6E: ;
    /* F0C6E: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* F0C72: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F0C74: jl 0xf0ce6 */
    if (CC_L(fl)) goto L_F0CE6;
    /* F0C76: mov eax, dword ptr [esi + ecx*4 + 0x14] */
    eax = U32((esi + ecx * 4 + 0x14u), 0);
    /* F0C7A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F0C7D: mov edx, eax */
    edx = eax;
    /* F0C7F: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* F0C81: mov dword ptr [esp + 0x40], edi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edi);
    /* F0C85: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* F0C88: mov dword ptr [esp + 0x44], edi */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edi);
    /* F0C8C: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* F0C8F: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* F0C92: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* F0C96: mov dword ptr [esp + 0x48], edi */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edi);
    /* F0C9A: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* F0CA0: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* F0CA5: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* F0CA8: mov eax, dword ptr [esi + ecx*4 + 0x14] */
    eax = U32((esi + ecx * 4 + 0x14u), 0);
    /* F0CAC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F0CAF: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F0CB2: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* F0CB5: jbe 0xf0cd9 */
    if (CC_BE(fl)) goto L_F0CD9;
    /* F0CB7: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0CBF: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* F0CC4: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* F0CC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0CC9: mov eax, esi */
    eax = esi;
    /* F0CCB: call 0xf02d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F02D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* F0CD0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F0CD1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F0CD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F0CD3: mov esp, ebp */
    esp = ebp;
    /* F0CD5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F0CD6: ret 4 */
    goto Lret;
L_F0CD9: ;
    /* F0CD9: addss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1A48u, 0);
    /* F0CE1: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
L_F0CE6: ;
    /* F0CE6: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* F0CEA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0CEB: mov eax, esi */
    eax = esi;
    /* F0CED: call 0xf02d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F02D0)(eax, P_U32(esp, 0));
    esp += 4;
L_F0CF2: ;
    /* F0CF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F0CF3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F0CF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F0CF5: mov esp, ebp */
    esp = ebp;
    /* F0CF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F0CF8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
