/* 0x000EFA00 — elevado automáticamente de 1632 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_000FA000(void);
extern void fn_001B3190(void);
extern void fn_001B3200(void);
extern void fn_001B3290(void);
extern void fn_001C1310(void);
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_000EFA00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, float position_x)
{
    XB_COV(2885);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    XMM xm5 = XB_XMENT_LEE(5);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    /* LTCG passes the selector X coordinate in XMM5. */
    xm5.f[0] = position_x;
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 400 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_EFA00: ;
    /* EFA00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFA01: mov ebp, esp */
    ebp = esp;
    /* EFA03: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* EFA06: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* EFA09: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFA0A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* EFA0D: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* EFA11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFA12: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* EFA15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFA16: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* EFA19: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* EFA1C: mov ecx, dword ptr [ebx + edi*4 + 0x38] */
    ecx = U32((ebx + edi * 4 + 0x38u), 0);
    /* EFA20: lea edx, [eax + 3] */
    edx = (eax + 0x3u);
    /* EFA23: cvtsi2ss xmm3, edi */
    xm3.f[0] = (float)(int32_t)edi;
    /* EFA27: mulss xmm3, dword ptr [0x3b1b88] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1B88u, 0);
    /* EFA2F: addss xmm3, dword ptr [ebx + 0xe4] */
    xm3.f[0] = xm3.f[0] + F32((ebx + 0xE4u), 0);
    /* EFA37: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EFA3A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EFA3C: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* EFA3F: addss xmm6, dword ptr [0x3b1a54] */
    xm6.f[0] = xm6.f[0] + F32(0x003B1A54u, 0);
    /* EFA47: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* EFA4C: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* EFA4F: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* EFA54: movss dword ptr [ebp - 8], xmm6 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm6.u[0];
    /* EFA59: jne 0xefa70 */
    if (CC_NE(fl)) goto L_EFA70;
    /* EFA5B: mov ecx, dword ptr [ebx + 0xd8] */
    ecx = U32((ebx + 0xD8u), 0);
    /* EFA61: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFA62: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EFA67: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EFA6C: mov dword ptr [ebx + edi*4 + 0x38], eax */
    U32((ebx + edi * 4 + 0x38u), 0) = (uint32_t)(eax);
L_EFA70: ;
    /* EFA70: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* EFA73: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* EFA76: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* EFA79: cmp byte ptr [eax + edx + 0xd], 6 */
    (void)lf_sub(&fl, U8((eax + edx + 0xDu), 0), 0x6u, 0xFFu, 0x80u);
    /* EFA7E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EFA80: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* EFA83: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* EFA85: jne 0xefaba */
    if (CC_NE(fl)) goto L_EFABA;
    /* EFA87: mov eax, dword ptr [ebx + edi*4 + 0x38] */
    eax = U32((ebx + edi * 4 + 0x38u), 0);
    /* EFA8B: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EFA93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFA94: mov ecx, 0x408e10 */
    ecx = 0x408E10u;
    /* EFA99: lea edx, [ebp - 0x34] */
    edx = (ebp + 0xFFFFFFCCu);
    /* EFA9C: lea esi, [ebp - 0x3c] */
    esi = (ebp + 0xFFFFFFC4u);
    /* EFA9F: movss dword ptr [ebp - 0x34], xmm2 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm2.u[0];
    /* EFAA4: movss dword ptr [ebp - 0x30], xmm4 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm4.u[0];
    /* EFAA9: movss dword ptr [ebp - 0x3c], xmm5 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm5.u[0];
    /* EFAAE: movss dword ptr [ebp - 0x38], xmm3 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm3.u[0];
    /* EFAB3: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* EFAB8: jmp 0xefaf3 */
    goto L_EFAF3;
L_EFABA: ;
    /* EFABA: mov ecx, dword ptr [ebx + edi*4 + 0x38] */
    ecx = U32((ebx + edi * 4 + 0x38u), 0);
    /* EFABE: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFAC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFAC7: mov ecx, 0x408df8 */
    ecx = 0x408DF8u;
    /* EFACC: lea edx, [ebp - 0x3c] */
    edx = (ebp + 0xFFFFFFC4u);
    /* EFACF: lea esi, [ebp - 0x34] */
    esi = (ebp + 0xFFFFFFCCu);
    /* EFAD2: movss dword ptr [ebp - 0x3c], xmm2 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm2.u[0];
    /* EFAD7: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* EFADC: movss dword ptr [ebp - 0x34], xmm5 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm5.u[0];
    /* EFAE1: movss dword ptr [ebp - 0x30], xmm3 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm3.u[0];
    /* EFAE6: call 0xfa000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FA000)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* EFAEB: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_EFAF3: ;
    /* EFAF3: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* EFAF6: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* EFAF9: mov cl, byte ptr [eax + edx + 0xe] */
    SET_LO8(ecx, U8((eax + edx + 0xEu), 0));
    /* EFAFD: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* EFAFF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* EFB01: je 0xefb0c */
    if (CC_E(fl)) goto L_EFB0C;
    /* EFB03: mov dword ptr [ebp + 8], 2 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x2u);
    /* EFB0A: jmp 0xefb1c */
    goto L_EFB1C;
L_EFB0C: ;
    /* EFB0C: mov edx, dword ptr [ebx + 0xdc] */
    edx = U32((ebx + 0xDCu), 0);
    /* EFB12: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* EFB14: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* EFB16: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* EFB19: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
L_EFB1C: ;
    /* EFB1C: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* EFB1F: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* EFB22: je 0xefee0 */
    if (CC_E(fl)) goto L_EFEE0;
    /* EFB28: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* EFB2B: je 0xefee0 */
    if (CC_E(fl)) goto L_EFEE0;
    /* EFB31: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* EFB34: jne 0xefb44 */
    if (CC_NE(fl)) goto L_EFB44;
    /* EFB36: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* EFB39: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EFB3C: mov esi, dword ptr [edx + eax*4] */
    esi = U32((edx + eax * 4), 0);
    /* EFB3F: jmp 0xefee3 */
    goto L_EFEE3;
L_EFB44: ;
    /* EFB44: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* EFB47: jne 0xefb63 */
    if (CC_NE(fl)) goto L_EFB63;
    /* EFB49: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* EFB4C: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* EFB4F: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* EFB52: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* EFB58: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* EFB5B: mov esi, dword ptr [edx + eax*4] */
    esi = U32((edx + eax * 4), 0);
    /* EFB5E: jmp 0xefee3 */
    goto L_EFEE3;
L_EFB63: ;
    /* EFB63: cmp cl, 5 */
    (void)lf_sub(&fl, LO8(ecx), 0x5u, 0xFFu, 0x80u);
    /* EFB66: jne 0xefb9c */
    if (CC_NE(fl)) goto L_EFB9C;
    /* EFB68: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* EFB6B: mov eax, dword ptr [ebx + edi*4 + 0xac] */
    eax = U32((ebx + edi * 4 + 0xACu), 0);
    /* EFB72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EFB74: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* EFB76: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* EFB7B: mov esi, dword ptr [ebx + edi*4 + 0xac] */
    esi = U32((ebx + edi * 4 + 0xACu), 0);
    /* EFB82: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* EFB8A: movss xmm6, dword ptr [ebp - 8] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* EFB8F: movss xmm3, dword ptr [ebp - 0x10] */
    xm3.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* EFB94: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EFB97: jmp 0xefee3 */
    goto L_EFEE3;
L_EFB9C: ;
    /* EFB9C: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* EFB9F: jne 0xefbe9 */
    if (CC_NE(fl)) goto L_EFBE9;
    /* EFBA1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EFBA4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFBA6: jne 0xefbb8 */
    if (CC_NE(fl)) goto L_EFBB8;
    /* EFBA8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* EFBAD: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* EFBB0: mov esi, dword ptr [ecx + 0x698] */
    esi = U32((ecx + 0x698u), 0);
    /* EFBB6: jmp 0xefbc7 */
    goto L_EFBC7;
L_EFBB8: ;
    /* EFBB8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* EFBBE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* EFBC1: mov esi, dword ptr [eax + 0x69c] */
    esi = U32((eax + 0x69Cu), 0);
L_EFBC7: ;
    /* EFBC7: movss xmm0, dword ptr [0x408e10] */
    xm0.u[0] = U32(0x00408E10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFBCF: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* EFBD3: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* EFBD7: movss dword ptr [ebp - 0x28], xmm4 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm4.u[0];
    /* EFBDC: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* EFBE1: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* EFBE4: jmp 0xefee3 */
    goto L_EFEE3;
L_EFBE9: ;
    /* EFBE9: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* EFBEC: jne 0xefd6a */
    if (CC_NE(fl)) goto L_EFD6A;
    /* EFBF2: mov eax, dword ptr [ebx + edi*4 + 0x5c] */
    eax = U32((ebx + edi * 4 + 0x5Cu), 0);
    /* EFBF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFBF8: jne 0xefc12 */
    if (CC_NE(fl)) goto L_EFC12;
    /* EFBFA: mov ecx, dword ptr [ebx + 0xd8] */
    ecx = U32((ebx + 0xD8u), 0);
    /* EFC00: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* EFC03: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFC04: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EFC09: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EFC0E: mov dword ptr [ebx + edi*4 + 0x5c], eax */
    U32((ebx + edi * 4 + 0x5Cu), 0) = (uint32_t)(eax);
L_EFC12: ;
    /* EFC12: movss xmm0, dword ptr [0x3b2348] */
    xm0.u[0] = U32(0x003B2348u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFC1A: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* EFC20: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EFC22: lea edx, [ebp - 0x3c] */
    edx = (ebp + 0xFFFFFFC4u);
    /* EFC25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFC26: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* EFC2B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFC33: push 0x3acaa4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACAA4u;
    /* EFC38: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* EFC3D: movss dword ptr [ebp - 0x3c], xmm2 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm2.u[0];
    /* EFC42: movss dword ptr [ebp - 0x38], xmm4 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm4.u[0];
    /* EFC47: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* EFC4C: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* EFC51: movss dword ptr [ebp - 0x34], xmm6 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm6.u[0];
    /* EFC56: movss dword ptr [ebp - 0x30], xmm3 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm3.u[0];
    /* EFC5B: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* EFC60: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* EFC63: mov edx, dword ptr [ebx + edi*4 + 0x5c] */
    edx = U32((ebx + edi * 4 + 0x5Cu), 0);
    /* EFC67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFC68: mov eax, esi */
    eax = esi;
    /* EFC6A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EFC6D: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* EFC72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFC73: lea ecx, [ebp - 0x34] */
    ecx = (ebp + 0xFFFFFFCCu);
    /* EFC76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFC77: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFC78: lea edx, [ebp - 0x2c] */
    edx = (ebp + 0xFFFFFFD4u);
    /* EFC7B: mov ecx, 0x408e00 */
    ecx = 0x408E00u;
    /* EFC80: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* EFC83: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EFC88: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* EFC8B: mov eax, dword ptr [ebx + edi*4 + 0x80] */
    eax = U32((ebx + edi * 4 + 0x80u), 0);
    /* EFC92: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFC94: jne 0xefcb1 */
    if (CC_NE(fl)) goto L_EFCB1;
    /* EFC96: mov eax, dword ptr [ebx + 0xd8] */
    eax = U32((ebx + 0xD8u), 0);
    /* EFC9C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFC9D: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* EFCA0: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EFCA5: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EFCAA: mov dword ptr [ebx + edi*4 + 0x80], eax */
    U32((ebx + edi * 4 + 0x80u), 0) = (uint32_t)(eax);
L_EFCB1: ;
    /* EFCB1: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EFCB4: cvtsi2ss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = (float)(int32_t)U32((ebp + 0x10u), 0);
    /* EFCB9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* EFCBC: mulss xmm1, dword ptr [0x3998e4] */
    xm1.f[0] = xm1.f[0] * F32(0x003998E4u, 0);
    /* EFCC4: jne 0xefccd */
    if (CC_NE(fl)) goto L_EFCCD;
    /* EFCC6: mov dword ptr [ebp + 8], 0x11 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x11u);
L_EFCCD: ;
    /* EFCCD: mulss xmm0, dword ptr [0x572480] */
    xm0.f[0] = xm0.f[0] * F32(0x00572480u, 0);
    /* EFCD5: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EFCDD: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* EFCE3: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* EFCE8: movss xmm0, dword ptr [0x3984b8] */
    xm0.u[0] = U32(0x003984B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFCF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EFCF2: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* EFCF7: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFCFC: lea ecx, [ebp - 0x3c] */
    ecx = (ebp + 0xFFFFFFC4u);
    /* EFCFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFD00: movss dword ptr [ebp - 0x2c], xmm1 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm1.u[0];
    /* EFD05: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* EFD08: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* EFD0D: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFD12: push 0x3acaa4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACAA4u;
    /* EFD17: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* EFD1C: movss dword ptr [ebp - 0x3c], xmm1 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm1.u[0];
    /* EFD21: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
    /* EFD26: movss dword ptr [ebp - 0x1c], xmm1 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm1.u[0];
    /* EFD2B: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* EFD30: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* EFD35: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* EFD3A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFD3B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EFD3E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EFD41: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* EFD46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFD47: mov eax, dword ptr [ebx + edi*4 + 0x80] */
    eax = U32((ebx + edi * 4 + 0x80u), 0);
    /* EFD4E: lea edx, [ebp - 0x34] */
    edx = (ebp + 0xFFFFFFCCu);
    /* EFD51: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFD52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFD53: lea edx, [ebp - 0x2c] */
    edx = (ebp + 0xFFFFFFD4u);
    /* EFD56: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* EFD59: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* EFD5C: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EFD61: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EFD62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EFD63: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EFD64: mov esp, ebp */
    esp = ebp;
    /* EFD66: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EFD67: ret 0xc */
    goto Lret;
L_EFD6A: ;
    /* EFD6A: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* EFD6D: jne 0xf003a */
    if (CC_NE(fl)) goto L_F003A;
    /* EFD73: mov eax, dword ptr [ebx + edi*4 + 0x5c] */
    eax = U32((ebx + edi * 4 + 0x5Cu), 0);
    /* EFD77: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFD79: jne 0xefd93 */
    if (CC_NE(fl)) goto L_EFD93;
    /* EFD7B: mov ecx, dword ptr [ebx + 0xd8] */
    ecx = U32((ebx + 0xD8u), 0);
    /* EFD81: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* EFD84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFD85: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EFD8A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EFD8F: mov dword ptr [ebx + edi*4 + 0x5c], eax */
    U32((ebx + edi * 4 + 0x5Cu), 0) = (uint32_t)(eax);
L_EFD93: ;
    /* EFD93: movss xmm0, dword ptr [0x3b2344] */
    xm0.u[0] = U32(0x003B2344u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFD9B: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* EFDA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EFDA3: lea edx, [ebp - 0x3c] */
    edx = (ebp + 0xFFFFFFC4u);
    /* EFDA6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFDA7: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* EFDAC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFDB4: push 0x3acaa4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACAA4u;
    /* EFDB9: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* EFDBE: movss dword ptr [ebp - 0x3c], xmm2 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm2.u[0];
    /* EFDC3: movss dword ptr [ebp - 0x38], xmm4 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm4.u[0];
    /* EFDC8: movss dword ptr [ebp - 0x1c], xmm2 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm2.u[0];
    /* EFDCD: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* EFDD2: movss dword ptr [ebp - 0x34], xmm6 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm6.u[0];
    /* EFDD7: movss dword ptr [ebp - 0x30], xmm3 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm3.u[0];
    /* EFDDC: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* EFDE1: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* EFDE4: mov edx, dword ptr [ebx + edi*4 + 0x5c] */
    edx = U32((ebx + edi * 4 + 0x5Cu), 0);
    /* EFDE8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFDE9: mov eax, esi */
    eax = esi;
    /* EFDEB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EFDEE: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* EFDF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFDF4: lea ecx, [ebp - 0x34] */
    ecx = (ebp + 0xFFFFFFCCu);
    /* EFDF7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFDF8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFDF9: lea edx, [ebp - 0x2c] */
    edx = (ebp + 0xFFFFFFD4u);
    /* EFDFC: mov ecx, 0x408e00 */
    ecx = 0x408E00u;
    /* EFE01: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* EFE04: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EFE09: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* EFE0C: mov eax, dword ptr [ebx + edi*4 + 0x80] */
    eax = U32((ebx + edi * 4 + 0x80u), 0);
    /* EFE13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFE15: jne 0xefe32 */
    if (CC_NE(fl)) goto L_EFE32;
    /* EFE17: mov eax, dword ptr [ebx + 0xd8] */
    eax = U32((ebx + 0xD8u), 0);
    /* EFE1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFE1E: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* EFE21: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EFE26: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EFE2B: mov dword ptr [ebx + edi*4 + 0x80], eax */
    U32((ebx + edi * 4 + 0x80u), 0) = (uint32_t)(eax);
L_EFE32: ;
    /* EFE32: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EFE35: jne 0xefe3e */
    if (CC_NE(fl)) goto L_EFE3E;
    /* EFE37: mov dword ptr [ebp + 8], 0x11 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x11u);
L_EFE3E: ;
    /* EFE3E: movss xmm0, dword ptr [0x3998e4] */
    xm0.u[0] = U32(0x003998E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFE46: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* EFE4E: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* EFE54: movss dword ptr [ebp - 0x2c], xmm0 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm0.u[0];
    /* EFE59: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* EFE5C: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* EFE61: movss dword ptr [ebp - 0x38], xmm0 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm0.u[0];
    /* EFE66: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* EFE6B: cvtsi2ss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = (float)(int32_t)U32((ebp + 0x10u), 0);
    /* EFE70: addss xmm0, dword ptr [0x3b07bc] */
    xm0.f[0] = xm0.f[0] + F32(0x003B07BCu, 0);
    /* EFE78: mulss xmm0, dword ptr [0x572454] */
    xm0.f[0] = xm0.f[0] * F32(0x00572454u, 0);
    /* EFE80: addss xmm0, dword ptr [ebp - 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF8u), 0);
    /* EFE85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* EFE87: lea ecx, [ebp - 0x3c] */
    ecx = (ebp + 0xFFFFFFC4u);
    /* EFE8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFE8B: movss dword ptr [ebp - 0x34], xmm0 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm0.u[0];
    /* EFE90: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFE95: push 0x3acaa4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACAA4u;
    /* EFE9A: movss dword ptr [ebp - 0x28], xmm1 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm1.u[0];
    /* EFE9F: movss dword ptr [ebp - 0x20], xmm1 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm1.u[0];
    /* EFEA4: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* EFEA9: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* EFEAE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFEAF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EFEB2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EFEB5: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* EFEBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFEBB: mov eax, dword ptr [ebx + edi*4 + 0x80] */
    eax = U32((ebx + edi * 4 + 0x80u), 0);
    /* EFEC2: lea edx, [ebp - 0x34] */
    edx = (ebp + 0xFFFFFFCCu);
    /* EFEC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFEC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFEC7: lea edx, [ebp - 0x2c] */
    edx = (ebp + 0xFFFFFFD4u);
    /* EFECA: mov ecx, 0x408e08 */
    ecx = 0x408E08u;
    /* EFECF: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* EFED2: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* EFED7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EFED8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EFED9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EFEDA: mov esp, ebp */
    esp = ebp;
    /* EFEDC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EFEDD: ret 0xc */
    goto Lret;
L_EFEE0: ;
    /* EFEE0: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
L_EFEE3: ;
    /* EFEE3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* EFEE5: je 0xf003a */
    if (CC_E(fl)) goto L_F003A;
    /* EFEEB: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EFEEF: je 0xf003a */
    if (CC_E(fl)) goto L_F003A;
    /* EFEF5: mov eax, dword ptr [ebx + edi*4 + 0x5c] */
    eax = U32((ebx + edi * 4 + 0x5Cu), 0);
    /* EFEF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFEFB: jne 0xeff15 */
    if (CC_NE(fl)) goto L_EFF15;
    /* EFEFD: mov ecx, dword ptr [ebx + 0xd8] */
    ecx = U32((ebx + 0xD8u), 0);
    /* EFF03: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* EFF06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFF07: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* EFF0C: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EFF11: mov dword ptr [ebx + edi*4 + 0x5c], eax */
    U32((ebx + edi * 4 + 0x5Cu), 0) = (uint32_t)(eax);
L_EFF15: ;
    /* EFF15: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* EFF18: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* EFF1B: mov eax, dword ptr [ecx + eax + 4] */
    eax = U32((ecx + eax + 0x4u), 0);
    /* EFF1F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFF21: mov edx, dword ptr [ebx + edi*4 + 0x38] */
    edx = U32((ebx + edi * 4 + 0x38u), 0);
    /* EFF25: movss xmm5, dword ptr [edx + 8] */
    xm5.u[0] = U32((edx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* EFF2A: subss xmm5, dword ptr [0x3a82f4] */
    xm5.f[0] = xm5.f[0] - F32(0x003A82F4u, 0);
    /* EFF32: movss xmm2, dword ptr [0x397900] */
    xm2.u[0] = U32(0x00397900u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* EFF3A: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* EFF3D: je 0xefff0 */
    if (CC_E(fl)) goto L_EFFF0;
    /* EFF43: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* EFF49: mov edx, esi */
    edx = esi;
    /* EFF4B: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EFF50: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* EFF54: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* EFF57: jbe 0xeffed */
    if (CC_BE(fl)) goto L_EFFED;
    /* EFF5D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EFF60: mov ecx, esi */
    ecx = esi;
    /* EFF62: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* EFF67: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* EFF6A: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* EFF6D: mov esi, dword ptr [eax + edx + 4] */
    esi = U32((eax + edx + 0x4u), 0);
    /* EFF71: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* EFF77: mov edx, 0x3991d8 */
    edx = 0x3991D8u;
    /* EFF7C: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EFF81: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* EFF83: cmp word ptr [esi], ax */
    (void)lf_sub(&fl, U16((esi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* EFF86: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* EFF89: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* EFF8D: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* EFF90: je 0xeff9d */
    if (CC_E(fl)) goto L_EFF9D;
L_EFF92: ;
    /* EFF92: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EFF93: cmp word ptr [esi + eax*2], 0 */
    (void)lf_sub(&fl, U16((esi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* EFF98: jne 0xeff92 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EFF92; }
    /* EFF9A: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
L_EFF9D: ;
    /* EFF9D: mov edx, esi */
    edx = esi;
    /* EFF9F: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* EFFA2: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EFFA7: cmp dword ptr [ebp - 0x20], 1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EFFAB: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* EFFAF: jle 0xeffe1 */
    if (CC_LE(fl)) goto L_EFFE1;
L_EFFB1: ;
    /* EFFB1: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* EFFB4: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* EFFB8: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* EFFBB: jbe 0xeffe1 */
    if (CC_BE(fl)) goto L_EFFE1;
    /* EFFBD: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* EFFC0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EFFC1: mov word ptr [esi + eax*2], 0 */
    U16((esi + eax * 2), 0) = (uint16_t)(0x0u);
    /* EFFC7: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* EFFCD: mov edx, esi */
    edx = esi;
    /* EFFCF: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* EFFD2: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* EFFD7: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* EFFDB: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* EFFDF: jg 0xeffb1 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_EFFB1; }
L_EFFE1: ;
    /* EFFE1: mov ecx, 0x3991d8 */
    ecx = 0x3991D8u;
    /* EFFE6: mov eax, esi */
    eax = esi;
    /* EFFE8: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
L_EFFED: ;
    /* EFFED: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_EFFF0: ;
    /* EFFF0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* EFFF3: movss xmm0, dword ptr [ebp - 0x28] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* EFFF8: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* EFFFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EFFFE: mov esi, dword ptr [ebx + edi*4 + 0x5c] */
    esi = U32((ebx + edi * 4 + 0x5Cu), 0);
    /* F0002: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F0005: add eax, 0x557c40 */
    eax = lf_add(&fl, eax, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* F000A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F000B: mov eax, dword ptr [0x4d6548] */
    eax = U32(0x004D6548u, 0);
    /* F0010: lea ecx, [ebp - 0x3c] */
    ecx = (ebp + 0xFFFFFFC4u);
    /* F0013: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0014: lea edx, [ebp - 0x34] */
    edx = (ebp + 0xFFFFFFCCu);
    /* F0017: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0018: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* F001D: movss dword ptr [ebp - 0x38], xmm4 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm4.u[0];
    /* F0022: movss dword ptr [ebp - 0x34], xmm6 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm6.u[0];
    /* F0027: movss dword ptr [ebp - 0x30], xmm3 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm3.u[0];
    /* F002C: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* F0031: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F0032: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F0033: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F0034: mov esp, ebp */
    esp = ebp;
    /* F0036: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F0037: ret 0xc */
    goto Lret;
L_F003A: ;
    /* F003A: mov eax, dword ptr [ebx + edi*4 + 0x5c] */
    eax = U32((ebx + edi * 4 + 0x5Cu), 0);
    /* F003E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F0040: je 0xf0057 */
    if (CC_E(fl)) goto L_F0057;
    /* F0042: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* F0045: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* F004A: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F004F: mov dword ptr [ebx + edi*4 + 0x5c], 0 */
    U32((ebx + edi * 4 + 0x5Cu), 0) = (uint32_t)(0x0u);
L_F0057: ;
    /* F0057: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F0058: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F0059: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F005A: mov esp, ebp */
    esp = ebp;
    /* F005C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F005D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
