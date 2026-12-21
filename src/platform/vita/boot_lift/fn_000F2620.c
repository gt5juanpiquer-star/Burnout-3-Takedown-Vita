/* 0x000F2620 — elevado automáticamente de 628 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F2620(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2902);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F2620: ;
    /* F2620: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2621: mov ebp, esp */
    ebp = esp;
    /* F2623: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F2626: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* F2629: movaps xmm1, xmmword ptr [0x557d10] */
    lf_load_ps(&xm1, 0x00557D10u);
    /* F2630: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2631: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2632: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* F2635: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* F2639: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* F263C: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2641: lea ebx, [esi + 0x10] */
    ebx = (esi + 0x10u);
    /* F2644: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2645: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* F2648: mulss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] * F32((edi), 0);
    /* F264C: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F2652: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* F2656: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F265B: mulss xmm0, dword ptr [edi + 4] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x4u), 0);
    /* F2660: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F2666: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* F266A: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* F266E: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* F2671: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F2674: movss xmm0, dword ptr [eax + 0x409078] */
    xm0.u[0] = U32((eax + 0x409078u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F267C: subss xmm0, dword ptr [eax + 0x408fc8] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x408FC8u), 0);
    /* F2684: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F268A: movss xmm0, dword ptr [eax + 0x40907c] */
    xm0.u[0] = U32((eax + 0x40907Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2692: subss xmm0, dword ptr [eax + 0x408fcc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x408FCCu), 0);
    /* F269A: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* F269E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F26A4: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F26AA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* F26AE: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* F26B2: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* F26B6: mulss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x30u), 0);
    /* F26BC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F26C2: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F26C8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* F26CC: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* F26D0: mulss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x34u), 0);
    /* F26D6: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* F26DB: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F26E1: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F26E9: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* F26ED: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* F26F1: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F26F7: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F26FB: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* F2701: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* F2705: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* F2709: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F270F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F2713: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F2716: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* F271C: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* F2720: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* F2724: mov eax, dword ptr [0x464a44] */
    eax = U32(0x00464A44u, 0);
    /* F2729: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* F272D: cmp eax, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, eax, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* F2733: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F2739: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* F273F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* F2743: je 0xf2775 */
    if (CC_E(fl)) goto L_F2775;
    /* F2745: mov ecx, dword ptr [0x4a1f5c] */
    ecx = U32(0x004A1F5Cu, 0);
    /* F274B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F274D: jbe 0xf2758 */
    if (CC_BE(fl)) goto L_F2758;
    /* F274F: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
    /* F2754: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_F2758: ;
    /* F2758: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* F275B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F275D: je 0xf276b */
    if (CC_E(fl)) goto L_F276B;
    /* F275F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2760: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F2762: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F2767: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_F276B: ;
    /* F276B: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* F2770: mov dword ptr [0x4a1f38], eax */
    U32(0x004A1F38u, 0) = (uint32_t)(eax);
L_F2775: ;
    /* F2775: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* F2778: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F277D: addss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] + F32((esi), 0);
    /* F2781: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* F2783: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* F2787: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* F278A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F278D: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F2793: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* F2797: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F279C: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* F27A1: add eax, 0x5725c8 */
    eax = lf_add(&fl, eax, 0x5725C8u, 0xFFFFFFFFu, 0x80000000u);
    /* F27A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F27A7: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* F27AB: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* F27AF: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* F27B3: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* F27B9: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* F27BD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F27BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F27C0: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* F27C4: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* F27C8: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* F27CC: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F27D1: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F27D7: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F27DB: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* F27DF: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* F27E5: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F27EB: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* F27EF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* F27F2: addss xmm2, dword ptr [esi + 4] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0x4u), 0);
    /* F27F7: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* F27FD: movss xmm2, dword ptr [esi] */
    xm2.u[0] = U32((esi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F2801: addss xmm2, dword ptr [esi + 8] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0x8u), 0);
    /* F2806: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* F280A: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* F2810: movss xmm2, dword ptr [esi + 0xc] */
    xm2.u[0] = U32((esi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F2815: addss xmm2, dword ptr [esi + 4] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0x4u), 0);
    /* F281A: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* F281E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* F2822: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* F2828: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* F282C: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* F2830: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* F2833: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* F2837: movss xmm2, dword ptr [esp + 0x3c] */
    xm2.u[0] = P_U32((esp + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F283D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* F2841: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2847: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* F284B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F284E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F2851: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* F2857: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* F285B: add edx, 0x572688 */
    edx = lf_add(&fl, edx, 0x572688u, 0xFFFFFFFFu, 0x80000000u);
    /* F2861: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F2862: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F2866: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* F286A: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* F2870: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* F2874: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* F2878: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* F287A: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* F287E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F287F: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* F2883: mov ecx, ebx */
    ecx = ebx;
    /* F2885: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F288A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* F288D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F288E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F288F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F2890: mov esp, ebp */
    esp = ebp;
    /* F2892: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F2893: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
