/* 0x000B9FB0 — elevado automáticamente de 1001 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000B9FB0(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2502);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B9FB0: ;
    /* B9FB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9FB1: mov ebp, esp */
    ebp = esp;
    /* B9FB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B9FB6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* B9FB9: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* B9FBE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9FBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9FC0: movsx edi, word ptr [esi + 8] */
    edi = SX16(U16((esi + 0x8u), 0));
    /* B9FC4: lea ebx, [esi + 0x24] */
    ebx = (esi + 0x24u);
    /* B9FC7: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* B9FCB: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* B9FCD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B9FCE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B9FD0: jne 0xba001 */
    if (CC_NE(fl)) goto L_BA001;
    /* B9FD2: mov dword ptr [esp + 8], 4 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x4u);
    /* B9FDA: lea ebx, [ebx] */
    ebx = (ebx);
L_B9FE0: ;
    /* B9FE0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* B9FE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9FE5: mov eax, edi */
    eax = edi;
    /* B9FE7: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* B9FEC: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B9FF1: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* B9FF3: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* B9FF7: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B9FFA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B9FFB: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* B9FFF: jne 0xb9fe0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B9FE0; }
L_BA001: ;
    /* BA001: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* BA004: movss xmm5, dword ptr [ebp + 8] */
    xm5.u[0] = U32((ebp + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* BA009: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* BA00C: movss xmm2, dword ptr [0x570110] */
    xm2.u[0] = U32(0x00570110u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BA014: jbe 0xba01e */
    if (CC_BE(fl)) goto L_BA01E;
    /* BA016: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* BA019: jmp 0xba0c8 */
    goto L_BA0C8;
L_BA01E: ;
    /* BA01E: mov edx, dword ptr [0x557d50] */
    edx = U32(0x00557D50u, 0);
    /* BA024: mov eax, dword ptr [0x557d54] */
    eax = U32(0x00557D54u, 0);
    /* BA029: mov ecx, dword ptr [0x557d58] */
    ecx = U32(0x00557D58u, 0);
    /* BA02F: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* BA033: mov edx, dword ptr [0x557d5c] */
    edx = U32(0x00557D5Cu, 0);
    /* BA039: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* BA03D: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* BA040: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BA042: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* BA046: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* BA04A: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* BA050: jne 0xba066 */
    if (CC_NE(fl)) goto L_BA066;
    /* BA052: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* BA056: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA057: mov eax, edi */
    eax = edi;
    /* BA059: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BA05E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BA063: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
L_BA066: ;
    /* BA066: mov ecx, dword ptr [0x464a18] */
    ecx = U32(0x00464A18u, 0);
    /* BA06C: movss xmm0, dword ptr [0x57010c] */
    xm0.u[0] = U32(0x0057010Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA074: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BA076: push 0x570120 */
    esp -= 4;
    P_U32(esp, 0) = 0x570120u;
    /* BA07B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA07C: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* BA07F: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* BA083: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA084: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* BA088: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA089: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* BA08F: movss xmm0, dword ptr [0x5700c4] */
    xm0.u[0] = U32(0x005700C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA097: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA098: mov edx, 0x570128 */
    edx = 0x570128u;
    /* BA09D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* BA0A1: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* BA0A5: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* BA0AB: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* BA0B1: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* BA0B7: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* BA0BD: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* BA0C3: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_BA0C8: ;
    /* BA0C8: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* BA0CB: mov edx, dword ptr [0x464a18] */
    edx = U32(0x00464A18u, 0);
    /* BA0D1: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* BA0D4: movss xmm4, dword ptr [0x5700d8] */
    xm4.u[0] = U32(0x005700D8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BA0DC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* BA0DE: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* BA0E1: mov ecx, dword ptr [0x570150] */
    ecx = U32(0x00570150u, 0);
    /* BA0E7: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* BA0EA: mov ecx, dword ptr [0x570154] */
    ecx = U32(0x00570154u, 0);
    /* BA0F0: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* BA0F3: mov ecx, dword ptr [0x570158] */
    ecx = U32(0x00570158u, 0);
    /* BA0F9: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* BA0FC: mov ecx, dword ptr [0x57015c] */
    ecx = U32(0x0057015Cu, 0);
    /* BA102: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* BA105: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* BA108: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* BA10C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* BA112: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BA116: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* BA11A: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* BA11D: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* BA121: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* BA127: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* BA12B: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* BA12F: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* BA132: subss xmm6, dword ptr [esp + 8] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x8u), 0);
    /* BA138: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* BA13E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* BA142: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BA144: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* BA147: subss xmm6, dword ptr [esp + 0xc] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0xCu), 0);
    /* BA14D: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* BA153: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* BA157: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* BA15A: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* BA160: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BA164: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BA167: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* BA16D: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* BA171: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* BA174: movaps xmm6, xmmword ptr [0x557d50] */
    lf_load_ps(&xm6, 0x00557D50u);
    /* BA17B: movaps xmmword ptr [eax + 0x10], xmm6 */
    lf_store_ps((eax + 0x10u), &xm6);
    /* BA17F: mov ecx, 0x1c1e20 */
    ecx = 0x1C1E20u;
    /* BA184: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA187: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* BA18A: mov edi, dword ptr [0x464a18] */
    edi = U32(0x00464A18u, 0);
    /* BA190: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* BA193: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* BA196: mov edx, dword ptr [0x570168] */
    edx = U32(0x00570168u, 0);
    /* BA19C: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* BA19F: mov edx, dword ptr [0x57016c] */
    edx = U32(0x0057016Cu, 0);
    /* BA1A5: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* BA1A8: mov edx, dword ptr [0x570170] */
    edx = U32(0x00570170u, 0);
    /* BA1AE: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* BA1B1: mov edx, dword ptr [0x570174] */
    edx = U32(0x00570174u, 0);
    /* BA1B7: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* BA1BA: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* BA1C0: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BA1C6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BA1CA: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* BA1CE: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA1D2: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* BA1D6: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* BA1D9: subss xmm3, dword ptr [esp + 0x10] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x10u), 0);
    /* BA1DF: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* BA1E5: movss xmm3, dword ptr [0x57017c] */
    xm3.u[0] = U32(0x0057017Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BA1ED: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BA1F1: subss xmm3, dword ptr [esp + 0x14] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x14u), 0);
    /* BA1F7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BA1F9: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* BA1FF: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA203: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BA206: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* BA20C: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* BA210: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* BA213: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* BA219: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* BA21D: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BA220: movaps xmm3, xmmword ptr [0x557d50] */
    lf_load_ps(&xm3, 0x00557D50u);
    /* BA227: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* BA22B: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA22E: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* BA231: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* BA239: movss dword ptr [eax + 0x30], xmm6 */
    U32((eax + 0x30u), 0) = xm6.u[0];
    /* BA23E: movss dword ptr [eax + 0x34], xmm5 */
    U32((eax + 0x34u), 0) = xm5.u[0];
    /* BA243: mov ecx, dword ptr [0x5700e8] */
    ecx = U32(0x005700E8u, 0);
    /* BA249: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* BA24C: mov edx, dword ptr [0x5700ec] */
    edx = U32(0x005700ECu, 0);
    /* BA252: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* BA255: mov ecx, dword ptr [0x5700f0] */
    ecx = U32(0x005700F0u, 0);
    /* BA25B: movss xmm4, dword ptr [0x57011c] */
    xm4.u[0] = U32(0x0057011Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BA263: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* BA266: mov edx, dword ptr [0x5700f4] */
    edx = U32(0x005700F4u, 0);
    /* BA26C: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* BA26F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BA275: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BA279: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* BA27D: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* BA280: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* BA284: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* BA287: subss xmm7, dword ptr [esp + 0x10] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x10u), 0);
    /* BA28D: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* BA293: movss xmm7, dword ptr [0x5701d0] */
    xm7.u[0] = U32(0x005701D0u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* BA29B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* BA29F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BA2A1: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* BA2A7: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA2AB: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* BA2AF: subss xmm7, dword ptr [esp + 0x14] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x14u), 0);
    /* BA2B5: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* BA2BB: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA2BF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BA2C2: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* BA2C8: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* BA2CC: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* BA2CF: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* BA2D5: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* BA2D9: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BA2DC: movaps xmm7, xmmword ptr [0x557d50] */
    lf_load_ps(&xm7, 0x00557D50u);
    /* BA2E3: movaps xmmword ptr [eax + 0x10], xmm7 */
    lf_store_ps((eax + 0x10u), &xm7);
    /* BA2E7: mov ecx, 0xf9a50 */
    ecx = 0xF9A50u;
    /* BA2EC: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA2EF: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* BA2F2: movss dword ptr [eax + 0x30], xmm5 */
    U32((eax + 0x30u), 0) = xm5.u[0];
    /* BA2F7: movss dword ptr [eax + 0x34], xmm6 */
    U32((eax + 0x34u), 0) = xm6.u[0];
    /* BA2FC: mov edx, dword ptr [0x5701c0] */
    edx = U32(0x005701C0u, 0);
    /* BA302: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* BA305: mov edx, dword ptr [0x5701c4] */
    edx = U32(0x005701C4u, 0);
    /* BA30B: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* BA30E: mov edx, dword ptr [0x5701c8] */
    edx = U32(0x005701C8u, 0);
    /* BA314: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* BA317: mov edx, dword ptr [0x5701cc] */
    edx = U32(0x005701CCu, 0);
    /* BA31D: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* BA320: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BA326: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BA32A: movss xmm0, dword ptr [0x570160] */
    xm0.u[0] = U32(0x00570160u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA332: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* BA336: subss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x10u), 0);
    /* BA33C: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* BA342: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA346: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* BA34A: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* BA350: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* BA356: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* BA35A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* BA35C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* BA362: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* BA366: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* BA369: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* BA36F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* BA373: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* BA376: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* BA37C: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* BA380: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* BA383: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* BA38A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BA38B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* BA38F: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* BA392: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BA393: mov esp, ebp */
    esp = ebp;
    /* BA395: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BA396: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
