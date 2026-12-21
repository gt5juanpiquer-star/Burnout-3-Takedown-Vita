/* 0x00054F90 — elevado automáticamente de 949 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00054F90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1650);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_54F90: ;
    /* 54F90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54F91: mov ebp, esp */
    ebp = esp;
    /* 54F93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 54F96: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 54F99: mov eax, dword ptr [0x754fa4] */
    eax = U32(0x00754FA4u, 0);
    /* 54F9E: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 54FA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54FA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54FA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54FA3: jne 0x54fbd */
    if (CC_NE(fl)) goto L_54FBD;
    /* 54FA5: movss xmm0, dword ptr [0x3b239c] */
    xm0.u[0] = U32(0x003B239Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54FAD: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 54FB0: mov dword ptr [0x754fa4], eax */
    U32(0x00754FA4u, 0) = (uint32_t)(eax);
    /* 54FB5: movss dword ptr [0x754fa0], xmm0 */
    U32(0x00754FA0u, 0) = xm0.u[0];
L_54FBD: ;
    /* 54FBD: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 54FBF: jne 0x54fd9 */
    if (CC_NE(fl)) goto L_54FD9;
    /* 54FC1: movss xmm0, dword ptr [0x3b2398] */
    xm0.u[0] = U32(0x003B2398u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54FC9: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 54FCC: mov dword ptr [0x754fa4], eax */
    U32(0x00754FA4u, 0) = (uint32_t)(eax);
    /* 54FD1: movss dword ptr [0x754f9c], xmm0 */
    U32(0x00754F9Cu, 0) = xm0.u[0];
L_54FD9: ;
    /* 54FD9: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 54FDC: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 54FDE: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 54FE4: je 0x5500f */
    if (CC_E(fl)) goto L_5500F;
    /* 54FE6: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 54FEB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54FED: jbe 0x54ff4 */
    if (CC_BE(fl)) goto L_54FF4;
    /* 54FEF: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_54FF4: ;
    /* 54FF4: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 54FF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54FF9: je 0x55003 */
    if (CC_E(fl)) goto L_55003;
    /* 54FFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54FFC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 54FFE: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_55003: ;
    /* 55003: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 55009: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_5500F: ;
    /* 5500F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55017: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 5501A: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 5501D: movss xmm2, dword ptr [0x3b1c30] */
    xm2.u[0] = U32(0x003B1C30u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55025: divss xmm2, dword ptr [0x54ff4c] */
    xm2.f[0] = xm2.f[0] / F32(0x0054FF4Cu, 0);
    /* 5502D: mulss xmm2, dword ptr [ebx + 4] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0x4u), 0);
    /* 55032: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 55035: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 55038: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 5503E: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 55044: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5504C: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 5504F: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 55055: movss dword ptr [esp + 0x24], xmm3 */
    P_U32((esp + 0x24u), 0) = xm3.u[0];
    /* 5505B: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 5505F: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 55063: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 55069: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 5506F: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 55075: jbe 0x551ab */
    if (CC_BE(fl)) goto L_551AB;
    /* 5507B: movaps xmm1, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm1, (edi + 0x10u));
    /* 5507F: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55087: movss xmm4, dword ptr [edi + 4] */
    xm4.u[0] = U32((edi + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5508C: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 55091: movss xmm1, dword ptr [edi + 0x1c] */
    xm1.u[0] = U32((edi + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55096: mulss xmm1, dword ptr [0x3b1aac] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AACu, 0);
    /* 5509E: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 550A2: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 550A8: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 550AE: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 550B4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 550B6: jmp 0x550c4 */
    goto L_550C4;
L_550B8: ;
    /* 550B8: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 550BE: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_550C4: ;
    /* 550C4: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 550CC: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 550CF: jb 0x55179 */
    if (CC_B(fl)) goto L_55179;
    /* 550D5: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 550D8: jbe 0x55179 */
    if (CC_BE(fl)) goto L_55179;
    /* 550DE: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 550E4: movss xmm1, dword ptr [0x754fa0] */
    xm1.u[0] = U32(0x00754FA0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 550EC: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 550F4: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 550F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 550F9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 550FD: mulss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x8u), 0);
    /* 55102: addss xmm1, dword ptr [edi] */
    xm1.f[0] = xm1.f[0] + F32((edi), 0);
    /* 55106: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 5510A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 5510C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5510D: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 55111: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 55115: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 5511B: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 55120: movss xmm0, dword ptr [0x754f9c] */
    xm0.u[0] = U32(0x00754F9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55128: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 55130: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 55136: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 5513B: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* 5513F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 55142: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 55146: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55147: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 5514B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 5514D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5514E: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 55152: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 55156: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 5515C: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 55161: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55167: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5516D: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 55173: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 55176: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_55179: ;
    /* 55179: addss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D7Cu, 0);
    /* 55181: mulss xmm1, dword ptr [0x3a59c0] */
    xm1.f[0] = xm1.f[0] * F32(0x003A59C0u, 0);
    /* 55189: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5518A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 55190: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 55196: movss xmm1, dword ptr [0x3b1ac8] */
    xm1.u[0] = U32(0x003B1AC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5519E: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 551A2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 551A5: ja 0x550b8 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_550B8; }
L_551AB: ;
    /* 551AB: comiss xmm2, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1A44u, 0));
    /* 551B2: jb 0x552ca */
    if (CC_B(fl)) goto L_552CA;
    /* 551B8: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 551BC: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 551C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 551C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 551C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 551C4: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 551C8: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 551CC: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps_p((esp + 0x3Cu), &xm0);
    /* 551D1: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 551D6: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 551DE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 551E1: comiss xmm3, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm3.f[0], P_F32((esp + 0xCu), 0));
    /* 551E6: jbe 0x552c4 */
    if (CC_BE(fl)) goto L_552C4;
    /* 551EC: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 551F4: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 551FA: movss xmm1, dword ptr [0x3a59c0] */
    xm1.u[0] = U32(0x003A59C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55202: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 55206: mulss xmm0, dword ptr [0x3b1ab0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AB0u, 0);
    /* 5520E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 55212: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5521A: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 5521D: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 55221: mulss xmm4, dword ptr [0x3b1a48] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A48u, 0);
    /* 55229: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 5522D: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 55233: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 55237: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 5523D: movss xmm4, dword ptr [edi + 8] */
    xm4.u[0] = U32((edi + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 55242: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 55245: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 55249: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 5524D: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 55251: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 55257: movss xmm4, dword ptr [edi + 0xc] */
    xm4.u[0] = U32((edi + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5525C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 55260: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 55264: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55269: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 5526F: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 55273: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 55277: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5527B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5527F: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 55285: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5528A: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 5528E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 55292: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 55296: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 5529A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5529E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5529F: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 552A5: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 552A9: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 552AD: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 552B1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 552B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 552B4: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 552B8: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 552BC: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 552C1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_552C4: ;
    /* 552C4: movss xmm2, dword ptr [esp + 0xc] */
    xm2.u[0] = P_U32((esp + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_552CA: ;
    /* 552CA: mov al, byte ptr [ebx + 0xc] */
    SET_LO8(eax, U8((ebx + 0xCu), 0));
    /* 552CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 552CF: je 0x5533e */
    if (CC_E(fl)) goto L_5533E;
    /* 552D1: comiss xmm2, dword ptr [0x3a6d78] */
    lf_comiss(&fl, xm2.f[0], F32(0x003A6D78u, 0));
    /* 552D8: jb 0x5533e */
    if (CC_B(fl)) goto L_5533E;
    /* 552DA: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* 552E0: push 0x3ab794 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB794u;
    /* 552E5: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 552EA: mov esi, eax */
    esi = eax;
    /* 552EC: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 552F2: je 0x5531d */
    if (CC_E(fl)) goto L_5531D;
    /* 552F4: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 552F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 552FB: jbe 0x55302 */
    if (CC_BE(fl)) goto L_55302;
    /* 552FD: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_55302: ;
    /* 55302: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 55305: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 55307: je 0x55311 */
    if (CC_E(fl)) goto L_55311;
    /* 55309: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5530A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5530C: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_55311: ;
    /* 55311: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 55317: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_5531D: ;
    /* 5531D: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 55321: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 55325: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55326: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 55328: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55329: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 5532D: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 55331: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps_p((esp + 0x3Cu), &xm0);
    /* 55336: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 5533B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_5533E: ;
    /* 5533E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5533F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 55340: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 55341: mov esp, ebp */
    esp = ebp;
    /* 55343: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 55344: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
