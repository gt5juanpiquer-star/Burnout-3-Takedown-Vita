/* 0x000EC6E0 — elevado automáticamente de 1564 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B5540(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);

uint32_t fn_000EC6E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2859);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_EC6E0: ;
    /* EC6E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC6E1: mov ebp, esp */
    ebp = esp;
    /* EC6E3: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* EC6E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC6E7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* EC6EA: mov eax, dword ptr [ebx + 0xd4] */
    eax = U32((ebx + 0xD4u), 0);
    /* EC6F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC6F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC6F2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC6F4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC6F6: jne 0xec6fe */
    if (CC_NE(fl)) goto L_EC6FE;
    /* EC6F8: mov eax, dword ptr [ebx + 0xd0] */
    eax = U32((ebx + 0xD0u), 0);
L_EC6FE: ;
    /* EC6FE: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* EC701: cmp dword ptr [ebx + 0x58], edi */
    (void)lf_sub(&fl, U32((ebx + 0x58u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC704: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* EC707: jle 0xec775 */
    if (CC_LE(fl)) goto L_EC775;
    /* EC709: lea esi, [ebx + 0x4c] */
    esi = (ebx + 0x4Cu);
    /* EC70C: lea esp, [esp] */
    esp = (esp);
L_EC710: ;
    /* EC710: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* EC712: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC714: je 0xec764 */
    if (CC_E(fl)) goto L_EC764;
    /* EC716: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* EC71A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EC720: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC723: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EC726: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* EC72A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EC72C: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC72E: je 0xec736 */
    if (CC_E(fl)) goto L_EC736;
    /* EC730: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EC733: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_EC736: ;
    /* EC736: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EC739: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC73B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC73D: je 0xec74a */
    if (CC_E(fl)) goto L_EC74A;
    /* EC73F: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EC741: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* EC743: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC745: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* EC748: jmp 0xec74f */
    goto L_EC74F;
L_EC74A: ;
    /* EC74A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EC74C: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EC74F: ;
    /* EC74F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EC751: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EC754: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC756: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EC758: je 0xec75d */
    if (CC_E(fl)) goto L_EC75D;
    /* EC75A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EC75D: ;
    /* EC75D: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EC75F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EC762: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_EC764: ;
    /* EC764: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* EC767: mov ecx, dword ptr [ebx + 0x58] */
    ecx = U32((ebx + 0x58u), 0);
    /* EC76A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC76B: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC76E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EC770: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* EC773: jl 0xec710 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EC710; }
L_EC775: ;
    /* EC775: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
    /* EC778: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC77A: je 0xec7c7 */
    if (CC_E(fl)) goto L_EC7C7;
    /* EC77C: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* EC780: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EC786: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC789: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EC78C: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* EC790: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EC792: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC794: je 0xec79c */
    if (CC_E(fl)) goto L_EC79C;
    /* EC796: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* EC799: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_EC79C: ;
    /* EC79C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EC79F: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC7A1: je 0xec7ac */
    if (CC_E(fl)) goto L_EC7AC;
    /* EC7A3: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* EC7A5: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* EC7A7: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* EC7AA: jmp 0xec7b1 */
    goto L_EC7B1;
L_EC7AC: ;
    /* EC7AC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EC7AE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EC7B1: ;
    /* EC7B1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EC7B3: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EC7B6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC7B8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EC7BA: je 0xec7bf */
    if (CC_E(fl)) goto L_EC7BF;
    /* EC7BC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EC7BF: ;
    /* EC7BF: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EC7C1: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EC7C4: mov dword ptr [ebx + 0x54], edi */
    U32((ebx + 0x54u), 0) = (uint32_t)(edi);
L_EC7C7: ;
    /* EC7C7: mov eax, dword ptr [ebx + 0x104] */
    eax = U32((ebx + 0x104u), 0);
    /* EC7CD: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC7D0: ja 0xeccf6 */
    if (CC_A(fl)) goto L_ECCF6;
    /* EC7D6: jmp dword ptr [eax*4 + 0xecd00] */
    switch (eax) {
    case 0: goto L_EC7DD;
    case 1: goto L_ECBC2;
    case 2: goto L_ECBC2;
    case 3: goto L_EC7DD;
    case 4: goto L_EC7DD;
    default: goto Lret;
    }
L_EC7DD: ;
    /* EC7DD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* EC7E0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC7E2: jne 0xec8ba */
    if (CC_NE(fl)) goto L_EC8BA;
    /* EC7E8: mov dword ptr [ebx + 0x58], 1 */
    U32((ebx + 0x58u), 0) = (uint32_t)(0x1u);
    /* EC7EF: lea esi, [ebx + 0x4c] */
    esi = (ebx + 0x4Cu);
L_EC7F2: ;
    /* EC7F2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EC7F5: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EC7F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC7FA: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EC7FF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EC804: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* EC806: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* EC809: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC80A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC80D: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC80F: jl 0xec7f2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EC7F2; }
    /* EC811: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* EC814: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* EC817: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC81C: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* EC821: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EC826: addss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x4u), 0);
    /* EC82B: movss xmm0, dword ptr [0x3b1b6c] */
    xm0.u[0] = U32(0x003B1B6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC833: mov esi, dword ptr [ebx + 0x4c] */
    esi = U32((ebx + 0x4Cu), 0);
    /* EC836: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* EC83A: addss xmm1, dword ptr [0x3a6d78] */
    xm1.f[0] = xm1.f[0] + F32(0x003A6D78u, 0);
    /* EC842: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* EC847: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC84F: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* EC854: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* EC857: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* EC85C: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC860: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EC862: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* EC867: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC86C: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* EC871: push 0x557d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D90u;
    /* EC876: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* EC879: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC87A: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* EC87D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC87E: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* EC881: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* EC885: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC886: mov edi, 0x557d90 */
    edi = 0x557D90u;
    /* EC88B: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* EC890: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* EC895: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* EC89A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EC89D: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EC8A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC8A2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EC8A7: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EC8AC: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* EC8AF: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* EC8B2: mov ebx, dword ptr [ebx + 0x34] */
    ebx = U32((ebx + 0x34u), 0);
    /* EC8B5: jmp 0xecc88 */
    goto L_ECC88;
L_EC8BA: ;
    /* EC8BA: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EC8BD: mov ecx, 2 */
    ecx = 0x2u;
    /* EC8C2: je 0xeca92 */
    if (CC_E(fl)) goto L_ECA92;
    /* EC8C8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EC8CA: je 0xeca92 */
    if (CC_E(fl)) goto L_ECA92;
    /* EC8D0: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* EC8D3: jne 0xeccf6 */
    if (CC_NE(fl)) goto L_ECCF6;
    /* EC8D9: cmp dword ptr [ebx + 0x108], edi */
    (void)lf_sub(&fl, U32((ebx + 0x108u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* EC8DF: lea esi, [ebx + 0x4c] */
    esi = (ebx + 0x4Cu);
    /* EC8E2: jne 0xec988 */
    if (CC_NE(fl)) goto L_EC988;
    /* EC8E8: mov dword ptr [ebx + 0x58], ecx */
    U32((ebx + 0x58u), 0) = (uint32_t)(ecx);
    /* EC8EB: jmp 0xec8f0 */
    goto L_EC8F0;
L_EC8F0: ;
    /* EC8F0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* EC8F3: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EC8F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC8F8: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EC8FD: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EC902: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* EC904: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* EC907: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC908: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC90B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC90D: jl 0xec8f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EC8F0; }
    /* EC90F: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* EC912: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* EC915: movss xmm0, dword ptr [0x3b1b6c] */
    xm0.u[0] = U32(0x003B1B6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC91D: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC922: subss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x4u), 0);
    /* EC927: mov edx, dword ptr [ebx + 0x30] */
    edx = U32((ebx + 0x30u), 0);
    /* EC92A: mov esi, dword ptr [ebx + 0x4c] */
    esi = U32((ebx + 0x4Cu), 0);
    /* EC92D: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* EC931: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* EC936: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC93E: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* EC943: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EC946: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* EC94B: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC94F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EC951: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* EC956: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC95B: push 0x557d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D90u;
    /* EC960: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* EC963: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC964: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* EC967: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC968: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* EC96B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC96C: mov edi, 0x557d90 */
    edi = 0x557D90u;
    /* EC971: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* EC976: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* EC97B: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* EC980: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* EC983: jmp 0xecb33 */
    goto L_ECB33;
L_EC988: ;
    /* EC988: mov dword ptr [ebx + 0x58], 1 */
    U32((ebx + 0x58u), 0) = (uint32_t)(0x1u);
    /* EC98F: nop  */
L_EC990: ;
    /* EC990: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* EC993: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EC997: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EC998: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EC99D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EC9A2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* EC9A4: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* EC9A7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EC9A8: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EC9AB: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EC9AD: jl 0xec990 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EC990; }
    /* EC9AF: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* EC9B2: mov edx, dword ptr [ebx + 0x40] */
    edx = U32((ebx + 0x40u), 0);
    /* EC9B5: movss xmm0, dword ptr [0x3b1b6c] */
    xm0.u[0] = U32(0x003B1B6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC9BD: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EC9C2: subss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x4u), 0);
    /* EC9C7: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* EC9CA: mov esi, dword ptr [ebx + 0x4c] */
    esi = U32((ebx + 0x4Cu), 0);
    /* EC9CD: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* EC9D1: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* EC9D6: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC9DE: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* EC9E3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EC9E6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EC9E8: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* EC9ED: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EC9F1: push 0x557d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D90u;
    /* EC9F6: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* EC9FB: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECA00: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* ECA03: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECA04: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* ECA07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECA08: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* ECA0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECA0C: mov edi, 0x557d90 */
    edi = 0x557D90u;
    /* ECA11: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* ECA16: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* ECA1B: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* ECA20: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* ECA23: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* ECA27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECA28: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ECA2D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ECA32: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* ECA35: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* ECA38: mov ebx, dword ptr [ebx + 0x40] */
    ebx = U32((ebx + 0x40u), 0);
    /* ECA3B: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECA40: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* ECA44: subss xmm1, dword ptr [0x3984b8] */
    xm1.f[0] = xm1.f[0] - F32(0x003984B8u, 0);
    /* ECA4C: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECA50: addss xmm0, dword ptr [0x399a14] */
    xm0.f[0] = xm0.f[0] + F32(0x00399A14u, 0);
    /* ECA58: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* ECA5C: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* ECA61: movss xmm1, dword ptr [0x3b1b6c] */
    xm1.u[0] = U32(0x003B1B6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECA69: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* ECA6E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* ECA71: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* ECA76: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECA7B: addss xmm0, dword ptr [ebx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x4u), 0);
    /* ECA80: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* ECA85: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECA8D: jmp 0xecccd */
    goto L_ECCCD;
L_ECA92: ;
    /* ECA92: mov dword ptr [ebx + 0x58], ecx */
    U32((ebx + 0x58u), 0) = (uint32_t)(ecx);
    /* ECA95: lea esi, [ebx + 0x4c] */
    esi = (ebx + 0x4Cu);
L_ECA98: ;
    /* ECA98: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* ECA9B: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* ECA9F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECAA0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ECAA5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ECAAA: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* ECAAC: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* ECAAF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ECAB0: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ECAB3: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* ECAB5: jl 0xeca98 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_ECA98; }
    /* ECAB7: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* ECABA: mov edx, dword ptr [ebx + ecx*4 + 0x34] */
    edx = U32((ebx + ecx * 4 + 0x34u), 0);
    /* ECABE: movss xmm0, dword ptr [0x3b1b6c] */
    xm0.u[0] = U32(0x003B1B6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECAC6: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECACB: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* ECACE: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* ECAD1: mov esi, dword ptr [ebx + 0x4c] */
    esi = U32((ebx + 0x4Cu), 0);
    /* ECAD4: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* ECAD8: subss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x4u), 0);
    /* ECADD: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* ECAE2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECAEA: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* ECAEF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* ECAF2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ECAF4: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* ECAF9: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECAFD: push 0x557d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D90u;
    /* ECB02: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* ECB07: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECB0C: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* ECB0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECB10: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* ECB13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECB14: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* ECB17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECB18: mov edi, 0x557d90 */
    edi = 0x557D90u;
    /* ECB1D: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* ECB22: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* ECB27: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* ECB2C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* ECB2F: mov eax, dword ptr [ebx + edx*4 + 0x34] */
    eax = U32((ebx + edx * 4 + 0x34u), 0);
L_ECB33: ;
    /* ECB33: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* ECB36: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECB3B: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* ECB40: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* ECB45: addss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x4u), 0);
    /* ECB4A: movss xmm0, dword ptr [0x3b1b6c] */
    xm0.u[0] = U32(0x003B1B6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECB52: mov esi, dword ptr [ebx + 0x50] */
    esi = U32((ebx + 0x50u), 0);
    /* ECB55: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* ECB59: addss xmm1, dword ptr [0x3a6d78] */
    xm1.f[0] = xm1.f[0] + F32(0x003A6D78u, 0);
    /* ECB61: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* ECB66: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECB6E: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* ECB73: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* ECB76: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* ECB7B: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECB7F: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* ECB84: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECB89: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* ECB8E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ECB90: push 0x557d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D90u;
    /* ECB95: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* ECB98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECB99: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* ECB9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECB9D: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* ECBA0: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* ECBA4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECBA5: mov edi, 0x557d90 */
    edi = 0x557D90u;
    /* ECBAA: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* ECBAF: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* ECBB4: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* ECBB9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ECBBA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ECBBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ECBBC: mov esp, ebp */
    esp = ebp;
    /* ECBBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ECBBF: ret 8 */
    goto Lret;
L_ECBC2: ;
    /* ECBC2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* ECBC5: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* ECBC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECBCA: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ECBCF: mov dword ptr [ebx + 0x58], 1 */
    U32((ebx + 0x58u), 0) = (uint32_t)(0x1u);
    /* ECBD6: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ECBDB: mov edx, dword ptr [ebx + 0x30] */
    edx = U32((ebx + 0x30u), 0);
    /* ECBDE: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* ECBE1: movss xmm0, dword ptr [0x3b1b6c] */
    xm0.u[0] = U32(0x003B1B6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECBE9: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* ECBEC: mov ecx, dword ptr [ebx + ecx*4 + 0x34] */
    ecx = U32((ebx + ecx * 4 + 0x34u), 0);
    /* ECBF0: movss xmm1, dword ptr [edx + 0xc] */
    xm1.u[0] = U32((edx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECBF5: addss xmm1, dword ptr [edx + 4] */
    xm1.f[0] = xm1.f[0] + F32((edx + 0x4u), 0);
    /* ECBFA: movss xmm2, dword ptr [ecx + 0xc] */
    xm2.u[0] = U32((ecx + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* ECBFF: addss xmm2, dword ptr [ecx + 4] */
    xm2.f[0] = xm2.f[0] + F32((ecx + 0x4u), 0);
    /* ECC04: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* ECC08: addss xmm1, dword ptr [0x3a6d78] */
    xm1.f[0] = xm1.f[0] + F32(0x003A6D78u, 0);
    /* ECC10: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* ECC15: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECC1D: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* ECC22: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* ECC25: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* ECC2A: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECC2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECC2F: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* ECC34: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECC39: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* ECC3E: push 0x557d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D90u;
    /* ECC43: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* ECC46: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECC47: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* ECC4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECC4B: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* ECC4E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* ECC52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECC53: mov edi, 0x557d90 */
    edi = 0x557D90u;
    /* ECC58: mov esi, eax */
    esi = eax;
    /* ECC5A: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* ECC5F: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* ECC64: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
    /* ECC69: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* ECC6C: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* ECC70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECC71: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* ECC76: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* ECC7B: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* ECC7E: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* ECC81: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* ECC84: mov ebx, dword ptr [ebx + edx*4 + 0x34] */
    ebx = U32((ebx + edx * 4 + 0x34u), 0);
L_ECC88: ;
    /* ECC88: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECC8D: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* ECC91: addss xmm1, dword ptr [0x3a6d78] */
    xm1.f[0] = xm1.f[0] + F32(0x003A6D78u, 0);
    /* ECC99: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECC9D: addss xmm0, dword ptr [0x399a14] */
    xm0.f[0] = xm0.f[0] + F32(0x00399A14u, 0);
    /* ECCA5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* ECCA9: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* ECCAE: movss xmm1, dword ptr [0x3b1b6c] */
    xm1.u[0] = U32(0x003B1B6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* ECCB6: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* ECCBB: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* ECCBE: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* ECCC3: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ECCC8: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
L_ECCCD: ;
    /* ECCCD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ECCCF: push 0x557d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D90u;
    /* ECCD4: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* ECCD7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECCD8: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* ECCDB: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* ECCDE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECCDF: mov esi, eax */
    esi = eax;
    /* ECCE1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ECCE2: mov edi, 0x557d90 */
    edi = 0x557D90u;
    /* ECCE7: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* ECCEC: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* ECCF1: call 0xb5540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f)fn_000B5540)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16));
    esp += 20;
L_ECCF6: ;
    /* ECCF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ECCF7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ECCF8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* ECCF9: mov esp, ebp */
    esp = ebp;
    /* ECCFB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ECCFC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
