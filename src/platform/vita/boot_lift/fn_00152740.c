/* 0x00152740 — elevado automáticamente de 657 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CC7A0(void);
extern void fn_001CD540(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

void fn_00152740(uint32_t esi, uint32_t edx)
{
    XB_COV(3263);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_152740: ;
    /* 152740: movss xmm0, dword ptr [edx*4 + 0x40fb70] */
    xm0.u[0] = U32((edx * 4 + 0x40FB70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152749: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 15274C: comiss xmm0, dword ptr [esi + 0x2c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x2Cu), 0));
    /* 152750: ja 0x15299a */
    if (CC_A(fl)) goto L_15299A;
    /* 152756: movss xmm0, dword ptr [edx*4 + 0x40fb80] */
    xm0.u[0] = U32((edx * 4 + 0x40FB80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15275F: comiss xmm0, dword ptr [esi + 0x2c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x2Cu), 0));
    /* 152763: ja 0x15299a */
    if (CC_A(fl)) goto L_15299A;
    /* 152769: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 15276C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15276E: jle 0x15299a */
    if (CC_LE(fl)) goto L_15299A;
    /* 152774: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 152778: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 15277D: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152781: movss xmm1, dword ptr [edx*4 + 0x40fb68] */
    xm1.u[0] = U32((edx * 4 + 0x40FB68u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15278A: subss xmm1, dword ptr [edx*4 + 0x40fb70] */
    xm1.f[0] = xm1.f[0] - F32((edx * 4 + 0x40FB70u), 0);
    /* 152793: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15279B: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 15279E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1527A4: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1527A9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1527AD: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1527B3: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1527B8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1527BC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1527C2: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1527C7: subss xmm0, dword ptr [edx*4 + 0x40fb70] */
    xm0.f[0] = xm0.f[0] - F32((edx * 4 + 0x40FB70u), 0);
    /* 1527D0: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1527D4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1527D8: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 1527DC: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 1527E0: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 1527E4: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 1527E9: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 1527EF: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1527F5: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1527FB: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 152801: minss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp), 0));
    /* 152806: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 15280C: movss xmm0, dword ptr [esi + 0x2c] */
    xm0.u[0] = U32((esi + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152811: movss xmm1, dword ptr [edx*4 + 0x40fb78] */
    xm1.u[0] = U32((edx * 4 + 0x40FB78u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15281A: subss xmm0, dword ptr [edx*4 + 0x40fb80] */
    xm0.f[0] = xm0.f[0] - F32((edx * 4 + 0x40FB80u), 0);
    /* 152823: subss xmm1, dword ptr [edx*4 + 0x40fb80] */
    xm1.f[0] = xm1.f[0] - F32((edx * 4 + 0x40FB80u), 0);
    /* 15282C: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 152830: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 152836: movss dword ptr [esp + 4], xmm3 */
    P_U32((esp + 0x4u), 0) = xm3.u[0];
    /* 15283C: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 152841: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152846: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 15284C: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 152852: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 152858: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15285A: movss xmm0, dword ptr [edx*4 + 0x40fb88] */
    xm0.u[0] = U32((edx * 4 + 0x40FB88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152863: subss xmm0, dword ptr [edx*4 + 0x40fb90] */
    xm0.f[0] = xm0.f[0] - F32((edx * 4 + 0x40FB90u), 0);
    /* 15286C: movss xmm1, dword ptr [edx*4 + 0x40fb98] */
    xm1.u[0] = U32((edx * 4 + 0x40FB98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 152875: subss xmm1, dword ptr [edx*4 + 0x40fba0] */
    xm1.f[0] = xm1.f[0] - F32((edx * 4 + 0x40FBA0u), 0);
    /* 15287E: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 152884: cvtsi2ss xmm4, dword ptr [esi + 0x38] */
    xm4.f[0] = (float)(int32_t)U32((esi + 0x38u), 0);
    /* 152889: mulss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x10u), 0);
    /* 15288F: addss xmm0, dword ptr [edx*4 + 0x40fb90] */
    xm0.f[0] = xm0.f[0] + F32((edx * 4 + 0x40FB90u), 0);
    /* 152898: mulss xmm4, dword ptr [0x3b1b7c] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1B7Cu, 0);
    /* 1528A0: addss xmm1, dword ptr [edx*4 + 0x40fba0] */
    xm1.f[0] = xm1.f[0] + F32((edx * 4 + 0x40FBA0u), 0);
    /* 1528A9: jne 0x1528bb */
    if (CC_NE(fl)) goto L_1528BB;
    /* 1528AB: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1528AE: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1528B1: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1528B4: fild dword ptr [eax + 0x10] */
    fp[0] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 1528B7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1528B9: jmp 0x1528c9 */
    goto L_1528C9;
L_1528BB: ;
    /* 1528BB: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1528BE: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1528C1: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 1528C4: fild dword ptr [ecx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0x10u), 0));
    /* 1528C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
L_1528C9: ;
    /* 1528C9: jge 0x1528d1 */
    if (CC_GE(fl)) goto L_1528D1;
    /* 1528CB: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1528D1: ;
    /* 1528D1: fstp dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1528D5: movss xmm5, dword ptr [esp + 0x44] */
    xm5.u[0] = P_U32((esp + 0x44u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1528DB: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1528DF: movss xmm0, dword ptr [esi + 0x30] */
    xm0.u[0] = U32((esi + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1528E4: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1528E8: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1528EC: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1528F2: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1528F7: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1528FA: subss xmm1, dword ptr [esi + 0x28] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x28u), 0);
    /* 1528FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 152900: movss dword ptr [esp + 0x48], xmm5 */
    P_U32((esp + 0x48u), 0) = xm5.u[0];
    /* 152906: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 15290C: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 152912: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 152918: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15291E: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 152924: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 15292A: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 152930: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 152936: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 15293C: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 152942: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152948: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 15294E: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 152954: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 15295A: movss xmm0, dword ptr [edx*4 + 0x40fba8] */
    xm0.u[0] = U32((edx * 4 + 0x40FBA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 152963: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x8u), 0);
    /* 152969: movss xmm1, dword ptr [edx*4 + 0x40fbb0] */
    xm1.u[0] = U32((edx * 4 + 0x40FBB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 152972: mulss xmm1, dword ptr [esp + 4] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x4u), 0);
    /* 152978: mov eax, dword ptr [esi + edx*4 + 0x10] */
    eax = U32((esi + edx * 4 + 0x10u), 0);
    /* 15297C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 152980: mulss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x40u), 0);
    /* 152986: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 15298A: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 152990: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
    /* 152995: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 152996: add esp, 0x68 */
    esp = lf_add(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 152999: ret  */
    goto Lret;
L_15299A: ;
    /* 15299A: mov eax, dword ptr [esi + edx*4 + 0x10] */
    eax = U32((esi + edx * 4 + 0x10u), 0);
    /* 15299E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1529A0: je 0x1529cd */
    if (CC_E(fl)) goto L_1529CD;
    /* 1529A2: mov cl, byte ptr [eax + 0x37] */
    SET_LO8(ecx, U8((eax + 0x37u), 0));
    /* 1529A5: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1529AD: or cl, 4 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x4u, 0xFFu, 0x80u));
    /* 1529B0: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1529B5: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 1529BA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1529BD: mov byte ptr [eax + 0x37], cl */
    U8((eax + 0x37u), 0) = (uint8_t)(LO8(ecx));
    /* 1529C0: mov dword ptr [esi + edx*4 + 0x10], 0 */
    U32((esi + edx * 4 + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1529C8: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
L_1529CD: ;
    /* 1529CD: add esp, 0x68 */
    esp = lf_add(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 1529D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
