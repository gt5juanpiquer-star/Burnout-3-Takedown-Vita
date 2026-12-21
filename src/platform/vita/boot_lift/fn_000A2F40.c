/* 0x000A2F40 — elevado automáticamente de 401 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
extern void fn_001B3000(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A2F40(uint32_t eax, uint32_t esi)
{
    XB_COV(2311);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 4;
    P_U32(esp, 0) = 0;
L_A2F40: ;
    /* A2F40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2F41: mov ebp, esp */
    ebp = esp;
    /* A2F43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A2F46: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* A2F49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2F4A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A2F4B: mov edi, eax */
    edi = eax;
    /* A2F4D: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* A2F50: je 0xa30cb */
    if (CC_E(fl)) goto L_A30CB;
    /* A2F56: mov eax, dword ptr [esi + 0x1390] */
    eax = U32((esi + 0x1390u), 0);
    /* A2F5C: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2F5E: jl 0xa2fbf */
    if (CC_L(fl)) goto L_A2FBF;
    /* A2F60: mov ebx, edi */
    ebx = edi;
    /* A2F62: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2F64: cmp ebx, 6 */
    (void)lf_sub(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2F67: jge 0xa2fbf */
    if (CC_GE(fl)) goto L_A2FBF;
    /* A2F69: mov eax, dword ptr [esi + ebx*4 + 0x1344] */
    eax = U32((esi + ebx * 4 + 0x1344u), 0);
    /* A2F70: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A2F72: mov edx, 0x383480 */
    edx = 0x383480u;
    /* A2F77: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A2F7C: movzx eax, word ptr [esi + 4] */
    eax = U16((esi + 0x4u), 0);
    /* A2F80: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2F83: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A2F85: jne 0xa2fa4 */
    if (CC_NE(fl)) goto L_A2FA4;
    /* A2F87: cmp byte ptr [esi + 0x13ac], 1 */
    (void)lf_sub(&fl, U8((esi + 0x13ACu), 0), 0x1u, 0xFFu, 0x80u);
    /* A2F8E: jne 0xa2fa4 */
    if (CC_NE(fl)) goto L_A2FA4;
    /* A2F90: lea ecx, [ebx + ebx*4] */
    ecx = (ebx + ebx * 4);
    /* A2F93: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2F96: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* A2F9B: lea ecx, [ecx + esi + 0x390] */
    ecx = (ecx + esi + 0x390u);
    /* A2FA2: jmp 0xa2fb6 */
    goto L_A2FB6;
L_A2FA4: ;
    /* A2FA4: lea edx, [ebx + ebx*4] */
    edx = (ebx + ebx * 4);
    /* A2FA7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A2FAA: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* A2FAF: lea ecx, [edx + esi + 0x390] */
    ecx = (edx + esi + 0x390u);
L_A2FB6: ;
    /* A2FB6: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* A2FBA: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
L_A2FBF: ;
    /* A2FBF: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A2FC5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A2FC7: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2FC9: jl 0xa2fe6 */
    if (CC_L(fl)) goto L_A2FE6;
    /* A2FCB: mov eax, edi */
    eax = edi;
    /* A2FCD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2FCF: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2FD2: jge 0xa2fe6 */
    if (CC_GE(fl)) goto L_A2FE6;
    /* A2FD4: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* A2FD7: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* A2FDA: mov dword ptr [eax + 0x17c], edx */
    U32((eax + 0x17Cu), 0) = (uint32_t)(edx);
    /* A2FE0: mov dword ptr [eax + 0x180], edx */
    U32((eax + 0x180u), 0) = (uint32_t)(edx);
L_A2FE6: ;
    /* A2FE6: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A2FEC: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2FEE: jl 0xa300b */
    if (CC_L(fl)) goto L_A300B;
    /* A2FF0: mov eax, edi */
    eax = edi;
    /* A2FF2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A2FF4: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A2FF7: jge 0xa300b */
    if (CC_GE(fl)) goto L_A300B;
    /* A2FF9: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* A2FFC: lea eax, [esi + ecx*8] */
    eax = (esi + ecx * 8);
    /* A2FFF: mov dword ptr [eax + 0x194], edx */
    U32((eax + 0x194u), 0) = (uint32_t)(edx);
    /* A3005: mov dword ptr [eax + 0x198], edx */
    U32((eax + 0x198u), 0) = (uint32_t)(edx);
L_A300B: ;
    /* A300B: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A3011: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3013: jl 0xa3043 */
    if (CC_L(fl)) goto L_A3043;
    /* A3015: mov eax, edi */
    eax = edi;
    /* A3017: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3019: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A301C: jge 0xa3043 */
    if (CC_GE(fl)) goto L_A3043;
    /* A301E: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* A3021: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A3024: lea ecx, [esi + ecx*8] */
    ecx = (esi + ecx * 8);
    /* A3027: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A302A: lea eax, [eax + esi + 0xa10] */
    eax = (eax + esi + 0xA10u);
    /* A3031: mov dword ptr [ecx + 0x188], edx */
    U32((ecx + 0x188u), 0) = (uint32_t)(edx);
    /* A3037: mov dword ptr [ecx + 0x18c], edx */
    U32((ecx + 0x18Cu), 0) = (uint32_t)(edx);
    /* A303D: mov dword ptr [ecx + 0x190], eax */
    U32((ecx + 0x190u), 0) = (uint32_t)(eax);
L_A3043: ;
    /* A3043: mov ecx, dword ptr [esi + 0x1390] */
    ecx = U32((esi + 0x1390u), 0);
    /* A3049: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A304B: jl 0xa30a9 */
    if (CC_L(fl)) goto L_A30A9;
    /* A304D: mov eax, edi */
    eax = edi;
    /* A304F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A3051: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3054: jge 0xa30a9 */
    if (CC_GE(fl)) goto L_A30A9;
    /* A3056: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A3059: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* A305C: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* A305F: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A3062: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A3068: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* A306E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* A3074: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A307C: lea ecx, [esi + ecx*8] */
    ecx = (esi + ecx * 8);
    /* A307F: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A3081: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* A3087: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* A308C: mov dword ptr [ecx + 0x1a0], edx */
    U32((ecx + 0x1A0u), 0) = (uint32_t)(edx);
    /* A3092: mov dword ptr [ecx + 0x1a4], edx */
    U32((ecx + 0x1A4u), 0) = (uint32_t)(edx);
    /* A3098: mov dword ptr [eax + 0xf68], 0xffffffff */
    U32((eax + 0xF68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* A30A2: movaps xmmword ptr [eax + 0xf20], xmm0 */
    lf_store_ps((eax + 0xF20u), &xm0);
L_A30A9: ;
    /* A30A9: mov eax, dword ptr [esi + 0x1390] */
    eax = U32((esi + 0x1390u), 0);
    /* A30AF: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A30B1: jl 0xa30cb */
    if (CC_L(fl)) goto L_A30CB;
    /* A30B3: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A30B5: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A30B8: jge 0xa30cb */
    if (CC_GE(fl)) goto L_A30CB;
    /* A30BA: lea ecx, [edi + edi*8] */
    ecx = (edi + edi * 8);
    /* A30BD: lea eax, [edi + edi*8 + 0x2d] */
    eax = (edi + edi * 8 + 0x2Du);
    /* A30C1: mov dword ptr [esi + ecx*8 + 0x164], edx */
    U32((esi + ecx * 8 + 0x164u), 0) = (uint32_t)(edx);
    /* A30C8: mov dword ptr [esi + eax*8], edx */
    U32((esi + eax * 8), 0) = (uint32_t)(edx);
L_A30CB: ;
    /* A30CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A30CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A30CD: mov esp, ebp */
    esp = ebp;
    /* A30CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A30D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
