extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00170010 — elevado automáticamente de 1040 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 4e | world→strip query | `FUN_0016FB50` / `FUN_0016FCD0` | risk at a position | ported (risk at the strip) [C] | */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00170010_elev(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3473);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_170010: ;
    /* 170010: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 170013: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170016: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170017: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 17001B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17001C: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 170020: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170021: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 170025: movss dword ptr [esi], xmm2 */
    U32((esi), 0) = xm2.u[0];
    /* 170029: movss dword ptr [edi], xmm2 */
    U32((edi), 0) = xm2.u[0];
    /* 17002D: movss dword ptr [ebp], xmm2 */
    U32((ebp), 0) = xm2.u[0];
    /* 170032: movss xmm0, dword ptr [ecx + 0x444] */
    xm0.u[0] = U32((ecx + 0x444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17003A: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 17003D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 17003E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 170041: jnp 0x170433 */
    if (CC_NP(fl)) goto L_170433;
    /* 170047: cmp edx, 0x80 */
    (void)lf_sub(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 17004D: mov al, byte ptr [ecx + 0x440] */
    SET_LO8(eax, U8((ecx + 0x440u), 0));
    /* 170053: movss xmm1, dword ptr [0x3b1adc] */
    xm1.u[0] = U32(0x003B1ADCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17005B: movss xmm3, dword ptr [0x3b1a70] */
    xm3.u[0] = U32(0x003B1A70u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 170063: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170064: mov bl, 7 */
    SET_LO8(ebx, 0x7u);
    /* 170066: jge 0x17024c */
    if (CC_GE(fl)) goto L_17024C;
    /* 17006C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17006E: je 0x170101 */
    if (CC_E(fl)) goto L_170101;
    /* 170074: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 170076: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 170078: jbe 0x1700e8 */
    if (CC_BE(fl)) goto L_1700E8;
    /* 17007A: lea eax, [edx + ecx + 0x40] */
    eax = (edx + ecx + 0x40u);
    /* 17007E: mov edi, edi */
    edi = edi;
L_170080: ;
    /* 170080: movzx ebx, byte ptr [eax + edi + 0x100] */
    ebx = U8((eax + edi + 0x100u), 0);
    /* 170088: cvtsi2ss xmm4, ebx */
    xm4.f[0] = (float)(int32_t)ebx;
    /* 17008C: cmp byte ptr [eax + edi], 7 */
    (void)lf_sub(&fl, U8((eax + edi), 0), 0x7u, 0xFFu, 0x80u);
    /* 170090: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 170094: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 170097: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 17009B: jne 0x1700a0 */
    if (CC_NE(fl)) goto L_1700A0;
    /* 17009D: movaps xmm0, xmm2 */
    xm0 = xm2;
L_1700A0: ;
    /* 1700A0: movss xmm4, dword ptr [esi] */
    xm4.u[0] = U32((esi), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1700A4: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 1700A8: movss dword ptr [esi], xmm4 */
    U32((esi), 0) = xm4.u[0];
    /* 1700AC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1700B2: movss xmm0, dword ptr [ebp] */
    xm0.u[0] = U32((ebp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1700B7: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1700BD: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1700C3: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 1700C9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1700CF: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1700D5: movss dword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0];
    /* 1700DA: movzx ebx, byte ptr [ecx + 0x440] */
    ebx = U8((ecx + 0x440u), 0);
    /* 1700E1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1700E2: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1700E4: jl 0x170080 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_170080; }
    /* 1700E6: mov bl, 7 */
    SET_LO8(ebx, 0x7u);
L_1700E8: ;
    /* 1700E8: movzx eax, byte ptr [ecx + 0x440] */
    eax = U8((ecx + 0x440u), 0);
    /* 1700EF: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1700F3: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1700F7: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1700FB: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 1700FF: jmp 0x170118 */
    goto L_170118;
L_170101: ;
    /* 170101: movzx eax, byte ptr [edx + ecx + 0x140] */
    eax = U8((edx + ecx + 0x140u), 0);
    /* 170109: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 17010D: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 170111: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 170114: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
L_170118: ;
    /* 170118: movss dword ptr [esi], xmm2 */
    U32((esi), 0) = xm2.u[0];
    /* 17011C: movzx eax, byte ptr [ecx + 0x442] */
    eax = U8((ecx + 0x442u), 0);
    /* 170123: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17012B: mov esi, eax */
    esi = eax;
    /* 17012D: sub esi, edx */
    esi = lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17012F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 170130: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 170133: jl 0x1701ff */
    if (CC_L(fl)) goto L_1701FF;
    /* 170139: lea esi, [edx + 3] */
    esi = (edx + 0x3u);
    /* 17013C: lea esp, [esp] */
    esp = (esp);
L_170140: ;
    /* 170140: movzx ebp, byte ptr [ecx + eax + 0x140] */
    ebp = U8((ecx + eax + 0x140u), 0);
    /* 170148: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 17014C: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 170150: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 170153: jbe 0x17016d */
    if (CC_BE(fl)) goto L_17016D;
    /* 170155: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 170158: cmp byte ptr [ecx + ebp + 0x40], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x40u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17015C: je 0x17016d */
    if (CC_E(fl)) goto L_17016D;
    /* 17015E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 170161: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 170165: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 170169: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_17016D: ;
    /* 17016D: movzx ebp, byte ptr [ecx + eax + 0x13f] */
    ebp = U8((ecx + eax + 0x13Fu), 0);
    /* 170175: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 170179: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 17017D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 170180: jbe 0x17019a */
    if (CC_BE(fl)) goto L_17019A;
    /* 170182: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 170185: cmp byte ptr [ecx + ebp + 0x3f], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x3Fu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 170189: je 0x17019a */
    if (CC_E(fl)) goto L_17019A;
    /* 17018B: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 17018E: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 170192: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 170196: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_17019A: ;
    /* 17019A: movzx ebp, byte ptr [ecx + eax + 0x13e] */
    ebp = U8((ecx + eax + 0x13Eu), 0);
    /* 1701A2: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 1701A6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1701AA: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1701AD: jbe 0x1701c7 */
    if (CC_BE(fl)) goto L_1701C7;
    /* 1701AF: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 1701B2: cmp byte ptr [ecx + ebp + 0x3e], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x3Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1701B6: je 0x1701c7 */
    if (CC_E(fl)) goto L_1701C7;
    /* 1701B8: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1701BB: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1701BF: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 1701C3: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_1701C7: ;
    /* 1701C7: movzx ebp, byte ptr [ecx + eax + 0x13d] */
    ebp = U8((ecx + eax + 0x13Du), 0);
    /* 1701CF: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 1701D3: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1701D7: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1701DA: jbe 0x1701f4 */
    if (CC_BE(fl)) goto L_1701F4;
    /* 1701DC: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 1701DF: cmp byte ptr [ecx + ebp + 0x3d], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x3Du), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1701E3: je 0x1701f4 */
    if (CC_E(fl)) goto L_1701F4;
    /* 1701E5: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1701E8: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1701EC: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 1701F0: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_1701F4: ;
    /* 1701F4: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1701F7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1701F9: jge 0x170140 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_170140; }
L_1701FF: ;
    /* 1701FF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 170201: jl 0x170432 */
    if (CC_L(fl)) goto L_170432;
    /* 170207: jmp 0x170210 */
    goto L_170210;
L_170210: ;
    /* 170210: movzx esi, byte ptr [ecx + eax + 0x140] */
    esi = U8((ecx + eax + 0x140u), 0);
    /* 170218: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 17021C: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 170220: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 170223: jbe 0x17023d */
    if (CC_BE(fl)) goto L_17023D;
    /* 170225: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 170228: cmp byte ptr [esi + ecx + 0x40], bl */
    (void)lf_sub(&fl, U8((esi + ecx + 0x40u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17022C: je 0x17023d */
    if (CC_E(fl)) goto L_17023D;
    /* 17022E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 170231: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 170235: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 170239: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_17023D: ;
    /* 17023D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17023E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 170240: jge 0x170210 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_170210; }
    /* 170242: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170243: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 170244: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170245: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 170246: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170249: ret 0xc */
    goto Lret;
L_17024C: ;
    /* 17024C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17024E: je 0x1702e9 */
    if (CC_E(fl)) goto L_1702E9;
    /* 170254: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 17025C: jbe 0x1702d0 */
    if (CC_BE(fl)) goto L_1702D0;
    /* 17025E: lea eax, [edx + ecx + 0x40] */
    eax = (edx + ecx + 0x40u);
L_170262: ;
    /* 170262: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 170264: movzx edi, byte ptr [eax + 0x100] */
    edi = U8((eax + 0x100u), 0);
    /* 17026B: cvtsi2ss xmm4, edi */
    xm4.f[0] = (float)(int32_t)edi;
    /* 17026F: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 170273: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 170276: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 17027A: jne 0x17027f */
    if (CC_NE(fl)) goto L_17027F;
    /* 17027C: movaps xmm0, xmm2 */
    xm0 = xm2;
L_17027F: ;
    /* 17027F: movss xmm4, dword ptr [esi] */
    xm4.u[0] = U32((esi), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 170283: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 170287: movss dword ptr [esi], xmm4 */
    U32((esi), 0) = xm4.u[0];
    /* 17028B: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 170291: movss xmm0, dword ptr [ebp] */
    xm0.u[0] = U32((ebp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170296: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 17029C: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1702A2: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1702A8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1702AE: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1702B4: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 1702B8: movss dword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0];
    /* 1702BD: movzx edi, byte ptr [ecx + 0x440] */
    edi = U8((ecx + 0x440u), 0);
    /* 1702C4: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1702C5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1702C6: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 1702CA: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1702CC: mov bl, 7 */
    SET_LO8(ebx, 0x7u);
    /* 1702CE: jl 0x170262 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_170262; }
L_1702D0: ;
    /* 1702D0: movzx eax, byte ptr [ecx + 0x440] */
    eax = U8((ecx + 0x440u), 0);
    /* 1702D7: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1702DB: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1702DF: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1702E3: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 1702E7: jmp 0x170300 */
    goto L_170300;
L_1702E9: ;
    /* 1702E9: movzx eax, byte ptr [edx + ecx + 0x140] */
    eax = U8((edx + ecx + 0x140u), 0);
    /* 1702F1: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1702F5: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1702F9: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 1702FC: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
L_170300: ;
    /* 170300: movss dword ptr [esi], xmm2 */
    U32((esi), 0) = xm2.u[0];
    /* 170304: movzx eax, byte ptr [ecx + 0x441] */
    eax = U8((ecx + 0x441u), 0);
    /* 17030B: movss xmm2, dword ptr [0x3b1a48] */
    xm2.u[0] = U32(0x003B1A48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 170313: mov esi, edx */
    esi = edx;
    /* 170315: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 170317: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 170318: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17031B: jl 0x1703ef */
    if (CC_L(fl)) goto L_1703EF;
    /* 170321: lea esi, [edx - 3] */
    esi = (edx + 0xFFFFFFFDu);
    /* 170324: jmp 0x170330 */
    goto L_170330;
L_170330: ;
    /* 170330: movzx ebp, byte ptr [ecx + eax + 0x140] */
    ebp = U8((ecx + eax + 0x140u), 0);
    /* 170338: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 17033C: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 170340: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 170343: jbe 0x17035d */
    if (CC_BE(fl)) goto L_17035D;
    /* 170345: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 170348: cmp byte ptr [ecx + ebp + 0x40], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x40u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17034C: je 0x17035d */
    if (CC_E(fl)) goto L_17035D;
    /* 17034E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 170351: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 170355: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 170359: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_17035D: ;
    /* 17035D: movzx ebp, byte ptr [ecx + eax + 0x141] */
    ebp = U8((ecx + eax + 0x141u), 0);
    /* 170365: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 170369: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 17036D: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 170370: jbe 0x17038a */
    if (CC_BE(fl)) goto L_17038A;
    /* 170372: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 170375: cmp byte ptr [ecx + ebp + 0x41], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x41u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 170379: je 0x17038a */
    if (CC_E(fl)) goto L_17038A;
    /* 17037B: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 17037E: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 170382: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 170386: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_17038A: ;
    /* 17038A: movzx ebp, byte ptr [ecx + eax + 0x142] */
    ebp = U8((ecx + eax + 0x142u), 0);
    /* 170392: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 170396: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 17039A: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 17039D: jbe 0x1703b7 */
    if (CC_BE(fl)) goto L_1703B7;
    /* 17039F: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 1703A2: cmp byte ptr [ecx + ebp + 0x42], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x42u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1703A6: je 0x1703b7 */
    if (CC_E(fl)) goto L_1703B7;
    /* 1703A8: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1703AB: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1703AF: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 1703B3: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_1703B7: ;
    /* 1703B7: movzx ebp, byte ptr [ecx + eax + 0x143] */
    ebp = U8((ecx + eax + 0x143u), 0);
    /* 1703BF: cvtsi2ss xmm0, ebp */
    xm0.f[0] = (float)(int32_t)ebp;
    /* 1703C3: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1703C7: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 1703CA: jbe 0x1703e4 */
    if (CC_BE(fl)) goto L_1703E4;
    /* 1703CC: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 1703CF: cmp byte ptr [ecx + ebp + 0x43], bl */
    (void)lf_sub(&fl, U8((ecx + ebp + 0x43u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1703D3: je 0x1703e4 */
    if (CC_E(fl)) goto L_1703E4;
    /* 1703D5: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1703D8: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1703DC: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 1703E0: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_1703E4: ;
    /* 1703E4: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1703E7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1703E9: jle 0x170330 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_170330; }
L_1703EF: ;
    /* 1703EF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1703F1: jg 0x170432 */
    if (CC_G(fl)) goto L_170432;
    /* 1703F3: jmp 0x170400 */
    goto L_170400;
L_170400: ;
    /* 170400: movzx esi, byte ptr [ecx + eax + 0x140] */
    esi = U8((ecx + eax + 0x140u), 0);
    /* 170408: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 17040C: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 170410: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 170413: jbe 0x17042d */
    if (CC_BE(fl)) goto L_17042D;
    /* 170415: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 170418: cmp byte ptr [esi + ecx + 0x40], bl */
    (void)lf_sub(&fl, U8((esi + ecx + 0x40u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17041C: je 0x17042d */
    if (CC_E(fl)) goto L_17042D;
    /* 17041E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 170421: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 170425: addss xmm4, dword ptr [edi] */
    xm4.f[0] = xm4.f[0] + F32((edi), 0);
    /* 170429: movss dword ptr [edi], xmm4 */
    U32((edi), 0) = xm4.u[0];
L_17042D: ;
    /* 17042D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17042E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 170430: jle 0x170400 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_170400; }
L_170432: ;
    /* 170432: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_170433: ;
    /* 170433: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 170434: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170435: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y a_s0[4], a_s1[4], a_s2[4]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00170010_nat(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00170010(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00170010U)) return fn_00170010_elev(ecx, edx, a_s0, a_s1, a_s2); 
    if (!cmp_on_()) return fn_00170010_nat(ecx, edx, a_s0, a_s1, a_s2);
    {
        uint8_t a_[12], e_[12]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 4);
        memcpy(a_ + 4, (void *)&U8((uint32_t)(a_s1), 0), 4);
        memcpy(a_ + 8, (void *)&U8((uint32_t)(a_s2), 0), 4);
        uint32_t re_, rn_;
        re_ = fn_00170010_elev(ecx, edx, a_s0, a_s1, a_s2);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 4); memcpy((void *)&U8((uint32_t)(a_s0), 0), a_ + 0, 4);
        memcpy(e_ + 4, (void *)&U8((uint32_t)(a_s1), 0), 4); memcpy((void *)&U8((uint32_t)(a_s1), 0), a_ + 4, 4);
        memcpy(e_ + 8, (void *)&U8((uint32_t)(a_s2), 0), 4); memcpy((void *)&U8((uint32_t)(a_s2), 0), a_ + 8, 4);
        rn_ = fn_00170010_nat(ecx, edx, a_s0, a_s1, a_s2); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 170010 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 170010 zona 0 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(a_s1), 0), e_ + 4, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 170010 zona 1 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(a_s2), 0), e_ + 8, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 170010 zona 2 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 4);
            memcpy((void *)&U8((uint32_t)(a_s1), 0), e_ + 4, 4);
            memcpy((void *)&U8((uint32_t)(a_s2), 0), e_ + 8, 4);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 170010 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
