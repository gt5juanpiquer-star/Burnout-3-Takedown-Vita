/* 0x000F9810 — elevado automáticamente de 561 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_000482A0(void);
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000F9810(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2928);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F9810: ;
    /* F9810: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9811: mov ebp, esp */
    ebp = esp;
    /* F9813: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* F9816: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F981E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F981F: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* F9822: mov dl, byte ptr [ebx + 0xe] */
    SET_LO8(edx, U8((ebx + 0xEu), 0));
    /* F9825: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* F9827: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9828: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9829: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* F982C: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9831: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F9835: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* F983A: movss xmm1, dword ptr [edi + 0xc] */
    xm1.u[0] = U32((edi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F983F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* F9842: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F9846: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F9849: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* F984E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* F9851: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* F9854: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* F9857: jl 0xf9863 */
    if (CC_L(fl)) goto L_F9863;
    /* F9859: movsx edx, byte ptr [ebx + 0xc] */
    edx = SX8(U8((ebx + 0xCu), 0));
    /* F985D: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F9861: jmp 0xf9866 */
    goto L_F9866;
L_F9863: ;
    /* F9863: movaps xmm1, xmm0 */
    xm1 = xm0;
L_F9866: ;
    /* F9866: mulss xmm1, dword ptr [0x3a1608] */
    xm1.f[0] = xm1.f[0] * F32(0x003A1608u, 0);
    /* F986E: movss dword ptr [ebp + 8], xmm1 */
    U32((ebp + 0x8u), 0) = xm1.u[0];
    /* F9873: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* F9876: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* F9878: fstp dword ptr [ebp + 0xc] */
    U32((ebp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* F987B: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* F987E: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* F9880: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* F9883: movss xmm2, dword ptr [ebp - 4] */
    xm2.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F9888: movss xmm1, dword ptr [ebp + 0xc] */
    xm1.u[0] = U32((ebp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F988D: movss xmm3, dword ptr [ebp - 0x10] */
    xm3.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F9892: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* F9897: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* F989C: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* F989F: mov dword ptr [ebp - 0x48], edx */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(edx);
    /* F98A2: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* F98A7: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F98AA: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* F98AE: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F98B2: movss dword ptr [ebp - 0x24], xmm2 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm2.u[0];
    /* F98B7: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* F98BA: movss xmm2, dword ptr [ebp - 0xc] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F98BF: mov dword ptr [ebp - 0x44], edx */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)(edx);
    /* F98C2: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* F98C5: mov dword ptr [ebp - 0x40], edx */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(edx);
    /* F98C8: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* F98CB: mov dword ptr [ebp - 0x3c], edx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(edx);
    /* F98CE: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* F98D2: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* F98D7: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* F98DA: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* F98DD: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* F98E2: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F98E7: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* F98EB: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* F98F0: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* F98F3: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* F98F6: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* F98F9: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* F98FE: mov dword ptr [ebp - 0x38], edx */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edx);
    /* F9901: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* F9904: mov dword ptr [ebp - 0x34], edx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(edx);
    /* F9907: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F990A: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* F990E: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* F9911: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* F9916: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* F9919: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F991C: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* F9920: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* F9925: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* F9928: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F992B: movss dword ptr [ebp - 0x2c], xmm2 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm2.u[0];
    /* F9930: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F9933: mov dword ptr [ebp - 0x24], edx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edx);
    /* F9936: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* F9939: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* F993C: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* F9940: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* F9945: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F9948: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F9950: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* F9955: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* F9958: lea edx, [ebp - 0x30] */
    edx = (ebp + 0xFFFFFFD0u);
    /* F995B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F995C: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* F995F: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* F9962: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* F9967: mov ecx, 4 */
    ecx = 0x4u;
    /* F996C: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* F996F: movss dword ptr [ebp - 0x30], xmm3 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm3.u[0];
    /* F9974: movss dword ptr [0x49feb0], xmm0 */
    U32(0x0049FEB0u, 0) = xm0.u[0];
    /* F997C: movss dword ptr [0x49feb4], xmm1 */
    U32(0x0049FEB4u, 0) = xm1.u[0];
    /* F9984: movss dword ptr [0x49feb8], xmm0 */
    U32(0x0049FEB8u, 0) = xm0.u[0];
    /* F998C: movss dword ptr [0x49febc], xmm0 */
    U32(0x0049FEBCu, 0) = xm0.u[0];
    /* F9994: movss dword ptr [0x49fec0], xmm1 */
    U32(0x0049FEC0u, 0) = xm1.u[0];
    /* F999C: movss dword ptr [0x49fec4], xmm1 */
    U32(0x0049FEC4u, 0) = xm1.u[0];
    /* F99A4: movss dword ptr [0x49fec8], xmm1 */
    U32(0x0049FEC8u, 0) = xm1.u[0];
    /* F99AC: movss dword ptr [0x49fecc], xmm0 */
    U32(0x0049FECCu, 0) = xm0.u[0];
    /* F99B4: call 0x482a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000482A0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* F99B9: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* F99BC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* F99BF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* F99C1: je 0xf9a3a */
    if (CC_E(fl)) goto L_F9A3A;
    /* F99C3: mov bl, byte ptr [ebx + 0x11] */
    SET_LO8(ebx, U8((ebx + 0x11u), 0));
    /* F99C6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F99C8: jne 0xf99e9 */
    if (CC_NE(fl)) goto L_F99E9;
    /* F99CA: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* F99D0: je 0xf9a12 */
    if (CC_E(fl)) goto L_F9A12;
    /* F99D2: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* F99D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F99D9: jbe 0xf99e0 */
    if (CC_BE(fl)) goto L_F99E0;
    /* F99DB: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_F99E0: ;
    /* F99E0: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* F99E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F99E5: je 0xf9a06 */
    if (CC_E(fl)) goto L_F9A06;
    /* F99E7: jmp 0xf99fe */
    goto L_F99FE;
L_F99E9: ;
    /* F99E9: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* F99EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F99F0: movsx ebx, bl */
    ebx = SX8(LO8(ebx));
    /* F99F3: jbe 0xf99fa */
    if (CC_BE(fl)) goto L_F99FA;
    /* F99F5: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_F99FA: ;
    /* F99FA: mov eax, dword ptr [esi + ebx*4 + 0x14] */
    eax = U32((esi + ebx * 4 + 0x14u), 0);
L_F99FE: ;
    /* F99FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F99FF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F9A01: call 0x34e200 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;
L_F9A06: ;
    /* F9A06: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* F9A0C: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_F9A12: ;
    /* F9A12: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F9A15: push 0x49feb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FEB0u;
    /* F9A1A: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* F9A1D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F9A1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F9A20: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* F9A23: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* F9A28: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* F9A2D: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* F9A32: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* F9A37: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_F9A3A: ;
    /* F9A3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F9A3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F9A3C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F9A3D: mov esp, ebp */
    esp = ebp;
    /* F9A3F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F9A40: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
