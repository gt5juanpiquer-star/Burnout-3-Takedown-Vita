/* 0x000C9800 — elevado automáticamente de 874 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_000C9710(void);
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C9800(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2611);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000C9800 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C9800: ;
    /* C9800: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9801: mov ebp, esp */
    ebp = esp;
    /* C9803: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C9806: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* C9809: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* C980E: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* C9811: movss xmm5, dword ptr [0x3b1a80] */
    xm5.u[0] = U32(0x003B1A80u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* C9819: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9821: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9822: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9823: mov esi, ecx */
    esi = ecx;
    /* C9825: movss dword ptr [esp + 8], xmm5 */
    P_U32((esp + 0x8u), 0) = xm5.u[0];
    /* C982B: ja 0xc9b62 */
    if (CC_A(fl)) goto L_C9B62;
    /* C9831: jmp dword ptr [eax*4 + 0xc9b6c] */
    switch (eax) {
    case 0: goto L_C9AF1;
    case 1: goto L_C9AF1;
    case 2: goto L_C9838;
    case 3: goto L_C9854;
    case 4: goto L_C9854;
    case 5: goto L_C9893;
    default: goto Lret;
    }
L_C9838: ;
    /* C9838: cmp byte ptr [esi + 0x26], 3 */
    (void)lf_sub(&fl, U8((esi + 0x26u), 0), 0x3u, 0xFFu, 0x80u);
    /* C983C: movss xmm2, dword ptr [0x557e20] */
    xm2.u[0] = U32(0x00557E20u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9844: jge 0xc984c */
    if (CC_GE(fl)) goto L_C984C;
    /* C9846: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
L_C984C: ;
    /* C984C: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* C984F: jmp 0xc99ea */
    goto L_C99EA;
L_C9854: ;
    /* C9854: cmp byte ptr [esi + 0x26], 3 */
    (void)lf_sub(&fl, U8((esi + 0x26u), 0), 0x3u, 0xFFu, 0x80u);
    /* C9858: movss xmm2, dword ptr [0x557e20] */
    xm2.u[0] = U32(0x00557E20u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9860: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* C9863: jge 0xc9a7d */
    if (CC_GE(fl)) goto L_C9A7D;
    /* C9869: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C986C: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C986F: mov ecx, eax */
    ecx = eax;
    /* C9871: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C9873: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* C9877: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* C987A: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C987E: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* C9881: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* C9884: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* C9888: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* C988E: jmp 0xc9a71 */
    goto L_C9A71;
L_C9893: ;
    /* C9893: mov al, byte ptr [esi + 0x27] */
    SET_LO8(eax, U8((esi + 0x27u), 0));
    /* C9896: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C9898: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* C989B: je 0xc9910 */
    if (CC_E(fl)) goto L_C9910;
    /* C989D: movsx edx, byte ptr [esi + 0x26] */
    edx = SX8(U8((esi + 0x26u), 0));
    /* C98A1: mov eax, dword ptr [edx*4 + 0x464a4c] */
    eax = U32((edx * 4 + 0x464A4Cu), 0);
    /* C98A8: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C98B0: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* C98B3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C98B5: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* C98BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C98BB: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C98C0: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* C98C4: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C98CA: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C98D0: movss xmm0, dword ptr [0x570b5c] */
    xm0.u[0] = U32(0x00570B5Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C98D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C98D9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C98DF: movss xmm0, dword ptr [0x570b78] */
    xm0.u[0] = U32(0x00570B78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C98E7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C98E8: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* C98ED: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* C98F1: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* C98F5: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* C98FB: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* C9901: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C9907: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* C990C: mov byte ptr [esi + 0x27], 0 */
    U8((esi + 0x27u), 0) = (uint8_t)(0x0u);
L_C9910: ;
    /* C9910: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* C9913: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C9915: je 0xc9b62 */
    if (CC_E(fl)) goto L_C9B62;
    /* C991B: comiss xmm3, dword ptr [esi + 0x1c] */
    lf_comiss(&fl, xm3.f[0], F32((esi + 0x1Cu), 0));
    /* C991F: movss xmm4, dword ptr [0x3b1aa8] */
    xm4.u[0] = U32(0x003B1AA8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C9927: mov edi, 0xf91 */
    edi = 0xF91u;
    /* C992C: jbe 0xc9940 */
    if (CC_BE(fl)) goto L_C9940;
    /* C992E: cmp word ptr [esi + 0x24], di */
    (void)lf_sub(&fl, U16((esi + 0x24u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* C9932: jl 0xc993b */
    if (CC_L(fl)) goto L_C993B;
    /* C9934: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* C9937: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C9939: je 0xc9940 */
    if (CC_E(fl)) goto L_C9940;
L_C993B: ;
    /* C993B: movss dword ptr [esi + 0x1c], xmm4 */
    U32((esi + 0x1Cu), 0) = xm4.u[0];
L_C9940: ;
    /* C9940: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9945: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* C9948: jb 0xc9a7d */
    if (CC_B(fl)) goto L_C9A7D;
    /* C994E: mov ax, word ptr [esi + 0x24] */
    SET_LO16(eax, U16((esi + 0x24u), 0));
    /* C9952: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* C9955: jl 0xc9993 */
    if (CC_L(fl)) goto L_C9993;
    /* C9957: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* C995A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C995C: jne 0xc9993 */
    if (CC_NE(fl)) goto L_C9993;
    /* C995E: mov al, byte ptr [esi + 0x28] */
    SET_LO8(eax, U8((esi + 0x28u), 0));
    /* C9961: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C9963: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* C9966: addss xmm1, dword ptr [ebp + 8] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0x8u), 0);
    /* C996B: movss dword ptr [esi + 0x1c], xmm1 */
    U32((esi + 0x1Cu), 0) = xm1.u[0];
    /* C9970: je 0xc9983 */
    if (CC_E(fl)) goto L_C9983;
    /* C9972: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C9975: mulss xmm0, dword ptr [0x570ac4] */
    xm0.f[0] = xm0.f[0] * F32(0x00570AC4u, 0);
    /* C997D: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
L_C9983: ;
    /* C9983: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* C9986: jbe 0xc99dd */
    if (CC_BE(fl)) goto L_C99DD;
    /* C9988: movss dword ptr [esi + 0x1c], xmm5 */
    U32((esi + 0x1Cu), 0) = xm5.u[0];
    /* C998D: mov byte ptr [esi + 0x28], 0 */
    U8((esi + 0x28u), 0) = (uint8_t)(0x0u);
    /* C9991: jmp 0xc99ea */
    goto L_C99EA;
L_C9993: ;
    /* C9993: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9998: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* C999D: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* C99A0: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* C99A5: jbe 0xc99dd */
    if (CC_BE(fl)) goto L_C99DD;
    /* C99A7: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* C99AA: jge 0xc99be */
    if (CC_GE(fl)) goto L_C99BE;
    /* C99AC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C99B2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C99B5: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* C99B8: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* C99BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C99BC: jmp 0xc99c2 */
    goto L_C99C2;
L_C99BE: ;
    /* C99BE: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* C99C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_C99C2: ;
    /* C99C2: call 0xc9710 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000C9710)(esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* C99C7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C99CA: mov word ptr [esi + 0x24], di */
    U16((esi + 0x24u), 0) = (uint16_t)(LO16(edi));
    /* C99CE: mov dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x0u);
    /* C99D5: movss dword ptr [esi + 0x1c], xmm0 */
    U32((esi + 0x1Cu), 0) = xm0.u[0];
    /* C99DA: movaps xmm3, xmm0 */
    xm3 = xm0;
L_C99DD: ;
    /* C99DD: movss xmm2, dword ptr [esi + 0x1c] */
    xm2.u[0] = U32((esi + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C99E2: mulss xmm2, dword ptr [0x570ac4] */
    xm2.f[0] = xm2.f[0] * F32(0x00570AC4u, 0);
L_C99EA: ;
    /* C99EA: movss xmm4, dword ptr [esp + 8] */
    xm4.u[0] = P_U32((esp + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C99F0: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* C99F3: jb 0xc9a7d */
    if (CC_B(fl)) goto L_C9A7D;
    /* C99F9: movss xmm0, dword ptr [0x570bc0] */
    xm0.u[0] = U32(0x00570BC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9A01: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* C9A04: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* C9A07: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* C9A0B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* C9A0F: mulss xmm0, dword ptr [0x570ba8] */
    xm0.f[0] = xm0.f[0] * F32(0x00570BA8u, 0);
    /* C9A17: movss dword ptr [edx + 0x24], xmm0 */
    U32((edx + 0x24u), 0) = xm0.u[0];
    /* C9A1C: movss xmm0, dword ptr [0x570b84] */
    xm0.u[0] = U32(0x00570B84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9A24: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C9A27: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* C9A2B: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* C9A31: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* C9A35: movss xmm0, dword ptr [0x570b78] */
    xm0.u[0] = U32(0x00570B78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9A3D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C9A3F: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C9A45: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* C9A49: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C9A4C: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C9A4F: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C9A52: mov ecx, eax */
    ecx = eax;
    /* C9A54: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* C9A56: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* C9A5A: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* C9A5D: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C9A61: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* C9A64: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* C9A67: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* C9A6B: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
L_C9A71: ;
    /* C9A71: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* C9A75: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* C9A7A: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_C9A7D: ;
    /* C9A7D: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* C9A80: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C9A82: je 0xc9b62 */
    if (CC_E(fl)) goto L_C9B62;
    /* C9A88: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C9A8B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C9A8D: je 0xc9ab8 */
    if (CC_E(fl)) goto L_C9AB8;
    /* C9A8F: mov dl, byte ptr [esi + 0x28] */
    SET_LO8(edx, U8((esi + 0x28u), 0));
    /* C9A92: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* C9A94: jne 0xc9ab8 */
    if (CC_NE(fl)) goto L_C9AB8;
    /* C9A96: movss xmm0, dword ptr [0x570ac8] */
    xm0.u[0] = U32(0x00570AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9A9E: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9AA3: addss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] + F32((eax), 0);
    /* C9AA7: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* C9AAA: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* C9AAE: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* C9AB2: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* C9AB6: jmp 0xc9ad0 */
    goto L_C9AD0;
L_C9AB8: ;
    /* C9AB8: movss xmm1, dword ptr [0x570b18] */
    xm1.u[0] = U32(0x00570B18u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9AC0: movss xmm0, dword ptr [0x570ac8] */
    xm0.u[0] = U32(0x00570AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9AC8: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* C9ACC: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
L_C9AD0: ;
    /* C9AD0: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* C9AD6: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* C9ADA: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* C9AE0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* C9AE4: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* C9AE6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* C9AE9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C9AEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C9AEB: mov esp, ebp */
    esp = ebp;
    /* C9AED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C9AEE: ret 4 */
    goto Lret;
L_C9AF1: ;
    /* C9AF1: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C9AF9: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C9AFC: mulss xmm0, dword ptr [0x570b68] */
    xm0.f[0] = xm0.f[0] * F32(0x00570B68u, 0);
    /* C9B04: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* C9B07: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* C9B0D: movss xmm1, dword ptr [0x570ba4] */
    xm1.u[0] = U32(0x00570BA4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9B15: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* C9B19: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C9B1D: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* C9B23: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* C9B27: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* C9B29: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* C9B2C: cmp byte ptr [esi + 0x26], 4 */
    (void)lf_sub(&fl, U8((esi + 0x26u), 0), 0x4u, 0xFFu, 0x80u);
    /* C9B30: jne 0xc9b62 */
    if (CC_NE(fl)) goto L_C9B62;
    /* C9B32: movss xmm1, dword ptr [0x3a7d24] */
    xm1.u[0] = U32(0x003A7D24u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9B3A: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* C9B3D: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* C9B43: movss xmm1, dword ptr [0x570b50] */
    xm1.u[0] = U32(0x00570B50u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C9B4B: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* C9B4F: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C9B53: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* C9B59: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* C9B5D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* C9B5F: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C9B62: ;
    /* C9B62: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C9B63: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C9B64: mov esp, ebp */
    esp = ebp;
    /* C9B66: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C9B67: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
