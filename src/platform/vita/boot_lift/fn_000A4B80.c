/* 0x000A4B80 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_000A4B80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2325);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_A4B80: ;
    /* A4B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4B81: mov ebp, esp */
    ebp = esp;
    /* A4B83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* A4B86: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A4B89: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* A4B8C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A4B8F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4B90: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A4B92: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* A4B95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4B96: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* A4B99: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4B9A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4B9B: lea edx, [eax + 0x28] */
    edx = (eax + 0x28u);
    /* A4B9E: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* A4BA1: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* A4BA4: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* A4BA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4BA9: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* A4BAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A4BAE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* A4BB4: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* A4BBA: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A4BBF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* A4BC2: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* A4BC6: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A4BCE: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* A4BD2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* A4BD4: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A4BD8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* A4BDC: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* A4BE0: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* A4BE3: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* A4BE7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A4BE8: mov esp, ebp */
    esp = ebp;
    /* A4BEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A4BEB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
