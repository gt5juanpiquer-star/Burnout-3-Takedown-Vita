/* 0x000505E0 — elevado automáticamente de 924 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_000F6CE0(void);
extern void fn_00194720(void);
extern void fn_001B3290(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000505E0(uint32_t a_s0)
{
    XB_COV(1626);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_505E0: ;
    /* 505E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 505E1: mov ebp, esp */
    ebp = esp;
    /* 505E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 505E6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 505E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 505EA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 505ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 505EE: mov esi, dword ptr [0x73a54c] */
    esi = U32(0x0073A54Cu, 0);
    /* 505F4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 505F6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 505F8: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 505FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 505FB: jle 0x50717 */
    if (CC_LE(fl)) goto L_50717;
    /* 50601: jmp 0x50610 */
    goto L_50610;
L_50610: ;
    /* 50610: mov eax, dword ptr [edx*4 + 0x73a558] */
    eax = U32((edx * 4 + 0x73A558u), 0);
    /* 50617: cmp byte ptr [eax + 0x1170], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1170u), 0), 0x0u, 0xFFu, 0x80u);
    /* 5061E: jne 0x50657 */
    if (CC_NE(fl)) goto L_50657;
    /* 50620: cmp byte ptr [eax + 0x1171], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1171u), 0), 0x0u, 0xFFu, 0x80u);
    /* 50627: jne 0x50657 */
    if (CC_NE(fl)) goto L_50657;
    /* 50629: cmp dword ptr [eax + 0x1920], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 50630: jne 0x50641 */
    if (CC_NE(fl)) goto L_50641;
    /* 50632: mov edi, dword ptr [eax + 0x1a98] */
    edi = U32((eax + 0x1A98u), 0);
    /* 50638: cmp byte ptr [edi + 0x4d8c], 0 */
    (void)lf_sub(&fl, U8((edi + 0x4D8Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 5063F: jne 0x50657 */
    if (CC_NE(fl)) goto L_50657;
L_50641: ;
    /* 50641: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 50643: je 0x50655 */
    if (CC_E(fl)) goto L_50655;
    /* 50645: mov di, word ptr [eax + 0x10d0] */
    SET_LO16(edi, U16((eax + 0x10D0u), 0));
    /* 5064C: cmp di, word ptr [ecx + 0x10d0] */
    (void)lf_sub(&fl, LO16(edi), U16((ecx + 0x10D0u), 0), 0xFFFFu, 0x8000u);
    /* 50653: jge 0x50657 */
    if (CC_GE(fl)) goto L_50657;
L_50655: ;
    /* 50655: mov ecx, eax */
    ecx = eax;
L_50657: ;
    /* 50657: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 50658: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5065A: jl 0x50610 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_50610; }
    /* 5065C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5065E: je 0x50717 */
    if (CC_E(fl)) goto L_50717;
    /* 50664: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 50669: mov edx, dword ptr [0x73a534] */
    edx = U32(0x0073A534u, 0);
    /* 5066F: add ecx, 0x10d0 */
    ecx = lf_add(&fl, ecx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 50675: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 50677: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 5067C: je 0x506d2 */
    if (CC_E(fl)) goto L_506D2;
    /* 5067E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 50680: cvtsi2ss xmm1, dword ptr [ecx + 0x2c4] */
    xm1.f[0] = (float)(int32_t)U32((ecx + 0x2C4u), 0);
    /* 50688: mulss xmm1, dword ptr [edx + eax*8 - 8] */
    xm1.f[0] = xm1.f[0] * F32((edx + eax * 8 + 0xFFFFFFF8u), 0);
    /* 5068E: jne 0x50695 */
    if (CC_NE(fl)) goto L_50695;
    /* 50690: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 50693: jmp 0x506c1 */
    goto L_506C1;
L_50695: ;
    /* 50695: mov eax, dword ptr [ecx + 0x34c] */
    eax = U32((ecx + 0x34Cu), 0);
    /* 5069B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5069D: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 506A0: je 0x506a8 */
    if (CC_E(fl)) goto L_506A8;
    /* 506A2: movss xmm3, dword ptr [edx + eax*8 - 8] */
    xm3.u[0] = U32((edx + eax * 8 + 0xFFFFFFF8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_506A8: ;
    /* 506A8: movss xmm2, dword ptr [edx + eax*8] */
    xm2.u[0] = U32((edx + eax * 8), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 506AD: movss xmm0, dword ptr [ecx + 0x348] */
    xm0.u[0] = U32((ecx + 0x348u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 506B5: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 506B9: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 506BD: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
L_506C1: ;
    /* 506C1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 506C5: subss xmm1, dword ptr [ecx + 0x5fc] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x5FCu), 0);
    /* 506CD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 506D0: jmp 0x5071a */
    goto L_5071A;
L_506D2: ;
    /* 506D2: cvtsi2ss xmm4, dword ptr [ecx + 0x2c4] */
    xm4.f[0] = (float)(int32_t)U32((ecx + 0x2C4u), 0);
    /* 506DA: movss xmm0, dword ptr [ecx + 0x28c] */
    xm0.u[0] = U32((ecx + 0x28Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 506E2: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 506E9: mulss xmm4, dword ptr [edx + eax*8 - 8] */
    xm4.f[0] = xm4.f[0] * F32((edx + eax * 8 + 0xFFFFFFF8u), 0);
    /* 506EF: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 506F0: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 506F3: jp 0x50701 */
    if (CC_P(fl)) goto L_50701;
    /* 506F5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 506F8: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 506FC: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 506FF: jmp 0x5071a */
    goto L_5071A;
L_50701: ;
    /* 50701: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 50706: subss xmm0, dword ptr [ecx + 0x28c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x28Cu), 0);
    /* 5070E: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 50712: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 50715: jmp 0x5071a */
    goto L_5071A;
L_50717: ;
    /* 50717: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_5071A: ;
    /* 5071A: mov eax, dword ptr [0x45bd7c] */
    eax = xb_pu32(1, U32(0x0045BD7Cu, 0));  /*PARCHE*/
    /* 5071F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 50721: je 0x5073a */
    if (CC_E(fl)) goto L_5073A;
    /* 50723: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 50726: je 0x5073a */
    if (CC_E(fl)) goto L_5073A;
    /* 50728: mulss xmm0, dword ptr [0x3b1a90] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A90u, 0);
    /* 50730: mov dword ptr [esp + 0x14], 0x7c7 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x7C7u);
    /* 50738: jmp 0x5074a */
    goto L_5074A;
L_5073A: ;
    /* 5073A: mulss xmm0, dword ptr [0x389c2c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389C2Cu, 0);
    /* 50742: mov dword ptr [esp + 0x14], 0x7c8 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x7C8u);
L_5074A: ;
    /* 5074A: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 5074D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 50750: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 50757: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 5075A: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 50760: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 50763: jbe 0x50778 */
    if (CC_BE(fl)) goto L_50778;
    /* 50765: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 50768: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 5076C: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 5076F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 50775: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_50778: ;
    /* 50778: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 5077C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5077E: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 50782: jge 0x5078c */
    if (CC_GE(fl)) goto L_5078C;
    /* 50784: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 50786: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 50789: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_5078C: ;
    /* 5078C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5078E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 50790: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 50795: fild dword ptr [esp + 0x20] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 50799: mov esi, eax */
    esi = eax;
    /* 5079B: mov ax, word ptr [0x3f7ed4] */
    SET_LO16(eax, U16(0x003F7ED4u, 0));
    /* 507A1: fsubr dword ptr [esp + 0x18] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))), fp[0]);
    /* 507A5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 507A7: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 507AA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 507AC: fmul dword ptr [0x3a82f4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A82F4u, 0))));
    /* 507B2: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 507B7: lea edx, [esi + 2] */
    edx = (esi + 0x2u);
    /* 507BA: mov ecx, eax */
    ecx = eax;
    /* 507BC: mov eax, edx */
    eax = edx;
    /* 507BE: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 507C3: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 507C6: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 507CB: addss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x4u), 0);
    /* 507D0: addss xmm2, dword ptr [0x3a7d10] */
    xm2.f[0] = xm2.f[0] + F32(0x003A7D10u, 0);
    /* 507D8: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 507E0: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 507E4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 507E7: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 507ED: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 507F3: mov dword ptr [esp + 0x10], 0x54fde0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x54FDE0u);
    /* 507FB: mov dword ptr [esp + 0x20], 0x54fe10 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x54FE10u);
    /* 50803: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 50807: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5080B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5080E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 50811: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 50817: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5081B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5081E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 50821: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 50826: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 5082A: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 5082E: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 50832: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 50835: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 5083A: push 0x61 */
    esp -= 4;
    P_U32(esp, 0) = 0x61u;
    /* 5083C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 50841: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 50845: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 50849: push 0x41c80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41C80000u;
    /* 5084E: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 50852: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* 50858: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* 5085C: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 50861: mov dword ptr [esp + 0x50], eax */
    P_U32((esp + 0x50u), 0) = (uint32_t)(eax);
    /* 50865: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 50869: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5086A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 50870: movss xmm0, dword ptr [ecx + 0x10] */
    xm0.u[0] = U32((ecx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50875: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 50878: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 5087C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5087D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5087E: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 50881: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 50885: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 5088B: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 50891: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 50897: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 5089C: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 5089F: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 508A3: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 508A8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 508AE: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 508B2: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 508B5: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 508BD: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* 508C0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 508C6: mov dword ptr [esp + 0x18], 0x54fde0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x54FDE0u);
    /* 508CE: mov dword ptr [esp + 0x14], 0x54fe10 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x54FE10u);
    /* 508D6: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 508DA: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 508DE: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 508E1: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 508E4: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 508EA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 508EE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 508F1: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 508F4: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 508F9: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 508FD: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 50901: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 50904: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 50908: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 5090C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 50910: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 50914: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 50918: mov edx, dword ptr [0x4d6540] */
    edx = U32(0x004D6540u, 0);
    /* 5091E: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 50922: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 50928: movss xmm0, dword ptr [edx + 0x10] */
    xm0.u[0] = U32((edx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5092D: mov ecx, dword ptr [0x54fac8] */
    ecx = U32(0x0054FAC8u, 0);
    /* 50933: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 50938: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 5093A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 5093F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50940: push 0x54fde0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDE0u;
    /* 50945: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 50949: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5094A: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 5094D: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 50951: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50952: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 50958: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5095E: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 50962: addss xmm2, dword ptr [0x3b1a54] */
    xm2.f[0] = xm2.f[0] + F32(0x003B1A54u, 0);
    /* 5096A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5096B: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 5096F: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* 50975: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 5097B: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 50980: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 50981: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 50982: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 50983: mov esp, ebp */
    esp = ebp;
    /* 50985: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 50986: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
