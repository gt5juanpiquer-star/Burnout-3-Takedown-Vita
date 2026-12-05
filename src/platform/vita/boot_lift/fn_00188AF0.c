/* 0x00188AF0 — elevado automáticamente de 302 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000301F0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00188AF0(uint32_t eax)
{
    XB_COV(3619);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_188AF0: ;
    /* 188AF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188AF1: mov ebp, esp */
    ebp = esp;
    /* 188AF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 188AF6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 188AF9: cvtsi2ss xmm2, dword ptr [0x4d576c] */
    xm2.f[0] = (float)(int32_t)U32(0x004D576Cu, 0);
    /* 188B01: mulss xmm2, dword ptr [0x4ae5bc] */
    xm2.f[0] = xm2.f[0] * F32(0x004AE5BCu, 0);
    /* 188B09: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 188B0C: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 188B0F: addss xmm2, dword ptr [eax] */
    xm2.f[0] = xm2.f[0] + F32((eax), 0);
    /* 188B13: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 188B17: jne 0x188b97 */
    if (CC_NE(fl)) goto L_188B97;
    /* 188B19: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 188B21: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 188B29: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 188B2C: divss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] / F32((eax + 0x4u), 0);
    /* 188B31: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 188B34: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 188B39: movss dword ptr [esp + 4], xmm1 */
    P_U32((esp + 0x4u), 0) = xm1.u[0];
    /* 188B3F: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 188B45: jbe 0x188b51 */
    if (CC_BE(fl)) goto L_188B51;
    /* 188B47: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 188B4F: jmp 0x188b64 */
    goto L_188B64;
L_188B51: ;
    /* 188B51: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 188B55: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 188B5D: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 188B61: movaps xmm0, xmm1 */
    xm0 = xm1;
L_188B64: ;
    /* 188B64: comiss xmm2, dword ptr [eax + 4] */
    lf_comiss(&fl, xm2.f[0], F32((eax + 0x4u), 0));
    /* 188B68: jb 0x188b74 */
    if (CC_B(fl)) goto L_188B74;
    /* 188B6A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 188B6D: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
L_188B74: ;
    /* 188B74: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 188B7C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 188B7E: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 188B82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188B83: mov eax, 0x4d6530 */
    eax = 0x4D6530u;
    /* 188B88: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 188B8E: call 0x301f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000301F0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 188B93: mov esp, ebp */
    esp = ebp;
    /* 188B95: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 188B96: ret  */
    goto Lret;
L_188B97: ;
    /* 188B97: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 188B9A: jne 0x188c1a */
    if (CC_NE(fl)) goto L_188C1A;
    /* 188B9C: movss xmm0, dword ptr [0x3b1ae8] */
    xm0.u[0] = U32(0x003B1AE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 188BA4: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 188BA7: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 188BAF: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 188BB2: ja 0x188bd1 */
    if (CC_A(fl)) goto L_188BD1;
    /* 188BB4: divss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] / F32((eax + 0x4u), 0);
    /* 188BB9: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 188BBE: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 188BC2: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 188BC6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 188BC9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 188BCD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_188BD1: ;
    /* 188BD1: comiss xmm2, dword ptr [eax + 4] */
    lf_comiss(&fl, xm2.f[0], F32((eax + 0x4u), 0));
    /* 188BD5: jb 0x188be1 */
    if (CC_B(fl)) goto L_188BE1;
    /* 188BD7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 188BDA: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
L_188BE1: ;
    /* 188BE1: movss xmm0, dword ptr [0x3b1ab0] */
    xm0.u[0] = U32(0x003B1AB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 188BE9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 188BEB: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 188BEF: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 188BF5: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 188BFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188BFE: mov eax, 0x4d6530 */
    eax = 0x4D6530u;
    /* 188C03: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* 188C09: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 188C0F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 188C15: call 0x301f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000301F0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_188C1A: ;
    /* 188C1A: mov esp, ebp */
    esp = ebp;
    /* 188C1C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 188C1D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
