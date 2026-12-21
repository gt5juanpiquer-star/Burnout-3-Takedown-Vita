/* 0x00162780 — elevado automáticamente de 1349 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D60(void);
extern void fn_00040CF0(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00162780(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3367);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_162780: ;
    /* 162780: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162781: mov ebp, esp */
    ebp = esp;
    /* 162783: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 162786: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16278C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16278D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16278E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16278F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 162792: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 162795: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 162798: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 16279E: mov cl, byte ptr [eax + 0x210] */
    SET_LO8(ecx, U8((eax + 0x210u), 0));
    /* 1627A4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1627A6: je 0x162938 */
    if (CC_E(fl)) goto L_162938;
    /* 1627AC: movsx ebx, byte ptr [eax + 0x218] */
    ebx = SX8(U8((eax + 0x218u), 0));
    /* 1627B3: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 1627B8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1627BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1627BC: jle 0x162938 */
    if (CC_LE(fl)) goto L_162938;
    /* 1627C2: jmp 0x1627d0 */
    goto L_1627D0;
L_1627D0: ;
    /* 1627D0: mov eax, dword ptr [esi*4 + 0x732240] */
    eax = U32((esi * 4 + 0x732240u), 0);
    /* 1627D7: movsx ecx, byte ptr [eax + 0x218] */
    ecx = SX8(U8((eax + 0x218u), 0));
    /* 1627DE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1627E0: movss xmm2, dword ptr [0x3b1c30] */
    xm2.u[0] = U32(0x003B1C30u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1627E8: jne 0x162928 */
    if (CC_NE(fl)) goto L_162928;
    /* 1627EE: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 1627F4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 1627F7: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1627FA: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 1627FE: movss xmm3, dword ptr [eax + 0x1cc] */
    xm3.u[0] = U32((eax + 0x1CCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162806: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 162809: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 16280C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16280F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 162813: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 162817: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 16281A: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 16281E: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 162822: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 162826: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16282A: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 16282E: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 162831: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 162835: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 16283A: jb 0x162928 */
    if (CC_B(fl)) goto L_162928;
    /* 162840: movaps xmm0, xmmword ptr [eax + 0x1d0] */
    lf_load_ps(&xm0, (eax + 0x1D0u));
    /* 162847: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 16284C: movaps xmm0, xmmword ptr [eax + 0x1e0] */
    lf_load_ps(&xm0, (eax + 0x1E0u));
    /* 162853: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 162858: movaps xmm0, xmmword ptr [eax + 0x70] */
    lf_load_ps(&xm0, (eax + 0x70u));
    /* 16285C: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 162861: movaps xmm0, xmmword ptr [eax + 0x80] */
    lf_load_ps(&xm0, (eax + 0x80u));
    /* 162868: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 162870: movaps xmm0, xmmword ptr [eax + 0x90] */
    lf_load_ps(&xm0, (eax + 0x90u));
    /* 162877: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 16287F: movaps xmm0, xmmword ptr [eax + 0xa0] */
    lf_load_ps(&xm0, (eax + 0xA0u));
    /* 162886: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162887: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 16288B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16288C: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 162890: movaps xmmword ptr [esp + 0xa8], xmm0 */
    lf_store_ps_p((esp + 0xA8u), &xm0);
    /* 162898: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 16289D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1628A0: movss xmm1, dword ptr [esp + 0x58] */
    xm1.u[0] = P_U32((esp + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1628A6: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 1628AB: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1628B3: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1628B9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1628BC: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1628C0: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 1628C3: jb 0x162920 */
    if (CC_B(fl)) goto L_162920;
    /* 1628C5: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1628CB: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1628D1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1628D5: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1628D8: jb 0x162920 */
    if (CC_B(fl)) goto L_162920;
    /* 1628DA: movss xmm4, dword ptr [esp + 0x58] */
    xm4.u[0] = P_U32((esp + 0x58u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1628E0: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1628E6: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1628EA: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 1628ED: jb 0x162920 */
    if (CC_B(fl)) goto L_162920;
    /* 1628EF: movss xmm4, dword ptr [esp + 0x40] */
    xm4.u[0] = P_U32((esp + 0x40u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1628F5: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 1628F9: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 1628FC: jb 0x162920 */
    if (CC_B(fl)) goto L_162920;
    /* 1628FE: movss xmm3, dword ptr [esp + 0x44] */
    xm3.u[0] = P_U32((esp + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162904: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 162908: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 16290B: jb 0x162920 */
    if (CC_B(fl)) goto L_162920;
    /* 16290D: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 162913: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 162917: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 16291A: jae 0x162cc8 */
    if (CC_AE(fl)) goto L_162CC8;
L_162920: ;
    /* 162920: movss xmm2, dword ptr [0x3b1c30] */
    xm2.u[0] = U32(0x003B1C30u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_162928: ;
    /* 162928: mov eax, dword ptr [0x73234c] */
    eax = U32(0x0073234Cu, 0);
    /* 16292D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16292E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 162930: jl 0x1627d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1627D0; }
    /* 162936: jmp 0x162940 */
    goto L_162940;
L_162938: ;
    /* 162938: movss xmm2, dword ptr [0x3b1c30] */
    xm2.u[0] = U32(0x003B1C30u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_162940: ;
    /* 162940: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 162945: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 162947: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 162949: jle 0x162add */
    if (CC_LE(fl)) goto L_162ADD;
    /* 16294F: mov edx, 0x64b73c */
    edx = 0x64B73Cu;
L_162954: ;
    /* 162954: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 162957: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 16295A: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 16295C: mov esi, dword ptr [eax + 0x204] */
    esi = U32((eax + 0x204u), 0);
    /* 162962: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 162966: movss xmm3, dword ptr [eax + 0x1cc] */
    xm3.u[0] = U32((eax + 0x1CCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16296E: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 162971: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 162974: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 162977: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16297B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16297F: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 162982: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 162986: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 16298A: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 16298E: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 162992: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 162996: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 162999: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 16299D: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1629A2: jb 0x162acc */
    if (CC_B(fl)) goto L_162ACC;
    /* 1629A8: movaps xmm0, xmmword ptr [eax + 0x1d0] */
    lf_load_ps(&xm0, (eax + 0x1D0u));
    /* 1629AF: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1629B4: movaps xmm0, xmmword ptr [eax + 0x1e0] */
    lf_load_ps(&xm0, (eax + 0x1E0u));
    /* 1629BB: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1629C0: movaps xmm0, xmmword ptr [eax + 0x70] */
    lf_load_ps(&xm0, (eax + 0x70u));
    /* 1629C4: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 1629C9: movaps xmm0, xmmword ptr [eax + 0x80] */
    lf_load_ps(&xm0, (eax + 0x80u));
    /* 1629D0: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 1629D8: movaps xmm0, xmmword ptr [eax + 0x90] */
    lf_load_ps(&xm0, (eax + 0x90u));
    /* 1629DF: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 1629E7: movaps xmm0, xmmword ptr [eax + 0xa0] */
    lf_load_ps(&xm0, (eax + 0xA0u));
    /* 1629EE: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 1629F2: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 1629FA: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1629FE: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 162A02: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 162A05: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162A09: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 162A0D: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 162A10: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 162A14: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162A19: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 162A1D: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 162A21: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 162A24: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162A29: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 162A2D: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 162A31: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 162A34: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 162A39: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 162A3D: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162A43: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 162A47: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 162A4B: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162A51: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 162A55: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 162A59: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 162A5D: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 162A61: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 162A65: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 162A68: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 162A6C: jb 0x162ac9 */
    if (CC_B(fl)) goto L_162AC9;
    /* 162A6E: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162A74: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162A7A: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 162A7E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 162A81: jb 0x162ac9 */
    if (CC_B(fl)) goto L_162AC9;
    /* 162A83: movss xmm4, dword ptr [esp + 0x58] */
    xm4.u[0] = P_U32((esp + 0x58u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162A89: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162A8F: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 162A93: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 162A96: jb 0x162ac9 */
    if (CC_B(fl)) goto L_162AC9;
    /* 162A98: movss xmm4, dword ptr [esp + 0x40] */
    xm4.u[0] = P_U32((esp + 0x40u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 162A9E: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 162AA2: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* 162AA5: jb 0x162ac9 */
    if (CC_B(fl)) goto L_162AC9;
    /* 162AA7: movss xmm3, dword ptr [esp + 0x44] */
    xm3.u[0] = P_U32((esp + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162AAD: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 162AB1: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 162AB4: jb 0x162ac9 */
    if (CC_B(fl)) goto L_162AC9;
    /* 162AB6: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162ABC: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 162AC0: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 162AC3: jae 0x162cc8 */
    if (CC_AE(fl)) goto L_162CC8;
L_162AC9: ;
    /* 162AC9: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_162ACC: ;
    /* 162ACC: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 162AD1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 162AD2: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 162AD5: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 162AD7: jl 0x162954 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_162954; }
L_162ADD: ;
    /* 162ADD: mov al, byte ptr [edi + 0x649ee0] */
    SET_LO8(eax, U8((edi + 0x649EE0u), 0));
    /* 162AE3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 162AE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 162AE7: jbe 0x162cbf */
    if (CC_BE(fl)) goto L_162CBF;
    /* 162AED: mov ecx, edi */
    ecx = edi;
    /* 162AEF: imul ecx, ecx, 0xfe */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xFEu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 162AF5: lea edx, [ecx + 0x6497b4] */
    edx = (ecx + 0x6497B4u);
    /* 162AFB: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 162AFF: nop  */
L_162B00: ;
    /* 162B00: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 162B04: movzx eax, byte ptr [eax + ebx] */
    eax = U8((eax + ebx), 0);
    /* 162B08: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 162B0B: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 162B0E: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 162B11: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 162B14: add eax, 0x626360 */
    eax = lf_add(&fl, eax, 0x626360u, 0xFFFFFFFFu, 0x80000000u);
    /* 162B19: movaps xmm0, xmmword ptr [eax + 0xa0] */
    lf_load_ps(&xm0, (eax + 0xA0u));
    /* 162B20: mov ecx, dword ptr [eax + 0xb0] */
    ecx = U32((eax + 0xB0u), 0);
    /* 162B26: movss xmm3, dword ptr [ecx + 0x14] */
    xm3.u[0] = U32((ecx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162B2B: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 162B2E: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 162B31: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 162B34: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 162B38: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 162B3C: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 162B3F: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 162B43: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 162B47: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 162B4B: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 162B4F: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 162B53: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 162B56: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 162B5A: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 162B5F: jb 0x162caf */
    if (CC_B(fl)) goto L_162CAF;
    /* 162B65: movaps xmm0, xmmword ptr [ecx + 0xe80] */
    lf_load_ps(&xm0, (ecx + 0xE80u));
    /* 162B6C: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 162B71: movaps xmm0, xmmword ptr [ecx + 0xe90] */
    lf_load_ps(&xm0, (ecx + 0xE90u));
    /* 162B78: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 162B7D: movaps xmm0, xmmword ptr [eax + 0x70] */
    lf_load_ps(&xm0, (eax + 0x70u));
    /* 162B81: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 162B86: movaps xmm0, xmmword ptr [eax + 0x80] */
    lf_load_ps(&xm0, (eax + 0x80u));
    /* 162B8D: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 162B95: movaps xmm0, xmmword ptr [eax + 0x90] */
    lf_load_ps(&xm0, (eax + 0x90u));
    /* 162B9C: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 162BA4: movaps xmm0, xmmword ptr [eax + 0xa0] */
    lf_load_ps(&xm0, (eax + 0xA0u));
    /* 162BAB: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 162BAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 162BB0: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 162BB8: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 162BBD: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 162BC1: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 162BC5: mov esi, dword ptr [esp + 0x6c] */
    esi = P_U32((esp + 0x6Cu), 0);
    /* 162BC9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 162BCC: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162BD0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 162BD4: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 162BD7: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 162BDB: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162BE0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 162BE4: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 162BE8: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 162BEB: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162BF0: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 162BF4: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 162BF8: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 162BFB: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 162C00: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 162C04: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162C0A: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 162C0E: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 162C12: subss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1C30u, 0);
    /* 162C1A: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 162C1E: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 162C22: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 162C28: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 162C2B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 162C2F: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 162C33: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 162C37: jb 0x162ca4 */
    if (CC_B(fl)) goto L_162CA4;
    /* 162C39: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162C3F: subss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1C30u, 0);
    /* 162C47: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162C4D: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 162C50: jb 0x162ca4 */
    if (CC_B(fl)) goto L_162CA4;
    /* 162C52: movss xmm3, dword ptr [esp + 0x58] */
    xm3.u[0] = P_U32((esp + 0x58u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162C58: subss xmm3, dword ptr [0x3b1c30] */
    xm3.f[0] = xm3.f[0] - F32(0x003B1C30u, 0);
    /* 162C60: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 162C66: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 162C69: jb 0x162ca4 */
    if (CC_B(fl)) goto L_162CA4;
    /* 162C6B: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = P_U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 162C71: addss xmm3, dword ptr [0x3b1c30] */
    xm3.f[0] = xm3.f[0] + F32(0x003B1C30u, 0);
    /* 162C79: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 162C7C: jb 0x162ca4 */
    if (CC_B(fl)) goto L_162CA4;
    /* 162C7E: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 162C84: addss xmm2, dword ptr [0x3b1c30] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1C30u, 0);
    /* 162C8C: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 162C8F: jb 0x162ca4 */
    if (CC_B(fl)) goto L_162CA4;
    /* 162C91: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 162C97: addss xmm1, dword ptr [0x3b1c30] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1C30u, 0);
    /* 162C9F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 162CA2: jae 0x162cc8 */
    if (CC_AE(fl)) goto L_162CC8;
L_162CA4: ;
    /* 162CA4: movss xmm2, dword ptr [0x3b1c30] */
    xm2.u[0] = U32(0x003B1C30u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 162CAC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_162CAF: ;
    /* 162CAF: movzx eax, byte ptr [edi + 0x649ee0] */
    eax = U8((edi + 0x649EE0u), 0);
    /* 162CB6: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 162CB7: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 162CB9: jl 0x162b00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_162B00; }
L_162CBF: ;
    /* 162CBF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 162CC1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162CC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162CC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 162CC4: mov esp, ebp */
    esp = ebp;
    /* 162CC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 162CC7: ret  */
    goto Lret;
L_162CC8: ;
    /* 162CC8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 162CC9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 162CCA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 162CCC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 162CCD: mov esp, ebp */
    esp = ebp;
    /* 162CCF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 162CD0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
