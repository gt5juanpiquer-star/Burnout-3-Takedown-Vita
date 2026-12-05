/* 0x000D1C20 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1EE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D1C20(uint32_t eax, uint32_t edx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(2696);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D1C20: ;
    /* D1C20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1C21: mov ebp, esp */
    ebp = esp;
    /* D1C23: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D1C26: mov ecx, dword ptr [eax + 0x88] */
    ecx = U32((eax + 0x88u), 0);
    /* D1C2C: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D1C31: addss xmm0, dword ptr [eax + 0xf4] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0xF4u), 0);
    /* D1C39: addss xmm0, dword ptr [0x3b1a74] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A74u, 0);
    /* D1C41: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D1C43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1C44: mov bl, byte ptr [eax + 0x6c] */
    SET_LO8(ebx, U8((eax + 0x6Cu), 0));
    /* D1C47: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D1C49: cvtsi2ss xmm1, edi */
    xm1.f[0] = (float)(int32_t)edi;
    /* D1C4D: mulss xmm1, dword ptr [0x3b1b88] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B88u, 0);
    /* D1C55: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* D1C58: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D1C5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1C5B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* D1C5F: je 0xd1c6e */
    if (CC_E(fl)) goto L_D1C6E;
    /* D1C61: mov bl, byte ptr [eax + edi*8 + 0x14] */
    SET_LO8(ebx, U8((eax + edi * 8 + 0x14u), 0));
    /* D1C65: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* D1C67: je 0xd1c6e */
    if (CC_E(fl)) goto L_D1C6E;
    /* D1C69: mov ecx, 2 */
    ecx = 0x2u;
L_D1C6E: ;
    /* D1C6E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* D1C70: je 0xd1c84 */
    if (CC_E(fl)) goto L_D1C84;
    /* D1C72: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* D1C75: movss xmm2, dword ptr [0x3b1c44] */
    xm2.u[0] = U32(0x003B1C44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D1C7D: movss dword ptr [eax + 0x64], xmm1 */
    U32((eax + 0x64u), 0) = xm1.u[0];
    /* D1C82: jmp 0xd1c8c */
    goto L_D1C8C;
L_D1C84: ;
    /* D1C84: movss xmm2, dword ptr [0x3a7d24] */
    xm2.u[0] = U32(0x003A7D24u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_D1C8C: ;
    /* D1C8C: mov edx, dword ptr [eax + edi*8 + 0x10] */
    edx = U32((eax + edi * 8 + 0x10u), 0);
    /* D1C90: mov esi, dword ptr [eax + edi*4 + 0x38] */
    esi = U32((eax + edi * 4 + 0x38u), 0);
    /* D1C94: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D1C9C: push 0xf2db0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF2DB0u;
    /* D1CA1: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D1CA4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1CA5: add ecx, 0x557c40 */
    ecx = lf_add(&fl, ecx, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* D1CAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1CAC: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* D1CAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1CB0: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D1CB5: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* D1CB8: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* D1CBD: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* D1CC2: movss xmm1, dword ptr [ebp + 8] */
    xm1.u[0] = U32((ebp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D1CC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D1CC8: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* D1CCD: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* D1CD2: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D1CD7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D1CDF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D1CE2: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* D1CE7: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* D1CEC: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* D1CF1: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D1CF4: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D1CFC: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* D1D01: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* D1D04: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* D1D07: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* D1D0A: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* D1D0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D1D10: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D1D11: mov esp, ebp */
    esp = ebp;
    /* D1D13: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D1D14: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
