/* 0x000C9710 — elevado automáticamente de 231 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000F6CE0(void);
extern void fn_001C1310(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C9710(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2610);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C9710: ;
    /* C9710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9711: mov ebp, esp */
    ebp = esp;
    /* C9713: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C9716: movss xmm3, dword ptr [0x3b2024] */
    xm3.u[0] = U32(0x003B2024u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C971E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C971F: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* C9722: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C9723: mov edi, dword ptr [0x4d6540] */
    edi = U32(0x004D6540u, 0);
    /* C9729: mov edx, ebx */
    edx = ebx;
    /* C972B: movss dword ptr [ebp + 8], xmm3 */
    U32((ebp + 0x8u), 0) = xm3.u[0];
    /* C9730: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* C9735: cmp byte ptr [esi + 0x26], 3 */
    (void)lf_sub(&fl, U8((esi + 0x26u), 0), 0x3u, 0xFFu, 0x80u);
    /* C9739: movss xmm2, dword ptr [0x570af0] */
    xm2.u[0] = U32(0x00570AF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C9741: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* C9744: jge 0xc9750 */
    if (CC_GE(fl)) goto L_C9750;
    /* C9746: subss xmm1, dword ptr [0x570afc] */
    xm1.f[0] = xm1.f[0] - F32(0x00570AFCu, 0);
    /* C974E: jmp 0xc9782 */
    goto L_C9782;
L_C9750: ;
    /* C9750: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* C9753: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C9755: je 0xc976e */
    if (CC_E(fl)) goto L_C976E;
    /* C9757: movss xmm4, dword ptr [eax + 8] */
    xm4.u[0] = U32((eax + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C975C: addss xmm4, dword ptr [eax] */
    xm4.f[0] = xm4.f[0] + F32((eax), 0);
    /* C9760: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    /* C9764: subss xmm1, dword ptr [0x570b0c] */
    xm1.f[0] = xm1.f[0] - F32(0x00570B0Cu, 0);
    /* C976C: jmp 0xc9782 */
    goto L_C9782;
L_C976E: ;
    /* C976E: movss xmm4, dword ptr [0x570ac8] */
    xm4.u[0] = U32(0x00570AC8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C9776: subss xmm4, dword ptr [0x570b18] */
    xm4.f[0] = xm4.f[0] - F32(0x00570B18u, 0);
    /* C977E: subss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
L_C9782: ;
    /* C9782: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* C9785: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* C9789: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* C978C: jbe 0xc9797 */
    if (CC_BE(fl)) goto L_C9797;
    /* C978E: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* C9792: movss dword ptr [ebp + 8], xmm1 */
    U32((ebp + 0x8u), 0) = xm1.u[0];
L_C9797: ;
    /* C9797: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C979A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C97A2: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* C97A5: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* C97AA: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* C97AC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* C97B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C97B2: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* C97B7: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* C97BC: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C97C1: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C97C9: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* C97CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C97CD: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C97D2: movss xmm0, dword ptr [0x570b10] */
    xm0.u[0] = U32(0x00570B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C97DA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C97DB: mov eax, ebx */
    eax = ebx;
    /* C97DD: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* C97E0: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* C97E5: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C97EA: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* C97EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C97F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C97F1: mov esp, ebp */
    esp = ebp;
    /* C97F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C97F4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
