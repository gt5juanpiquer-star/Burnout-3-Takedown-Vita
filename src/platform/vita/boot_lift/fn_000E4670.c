/* 0x000E4670 — elevado automáticamente de 203 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E4670(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2796);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E4670: ;
    /* E4670: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4671: mov ebp, esp */
    ebp = esp;
    /* E4673: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E4676: movsx eax, word ptr [edx + 8] */
    eax = SX16(U16((edx + 0x8u), 0));
    /* E467A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E467B: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* E467E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E467F: lea edi, [edx + ecx*4 + 0xc] */
    edi = (edx + ecx * 4 + 0xCu);
    /* E4683: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* E4686: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* E4688: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E468C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E468D: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E4690: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E4695: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E469A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E469D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E46A0: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E46A8: addss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D10u, 0);
    /* E46B0: mov esi, eax */
    esi = eax;
    /* E46B2: mov dword ptr [edi + edx*4 + 0x10], esi */
    U32((edi + edx * 4 + 0x10u), 0) = (uint32_t)(esi);
    /* E46B6: mov eax, dword ptr [0x3a7ea4] */
    eax = U32(0x003A7EA4u, 0);
    /* E46BB: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E46C1: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E46C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E46C5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* E46C8: mov ecx, dword ptr [edx + eax*4 + 0x92c] */
    ecx = U32((edx + eax * 4 + 0x92Cu), 0);
    /* E46CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E46D0: push 0x557dc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DC0u;
    /* E46D5: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* E46D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E46D9: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* E46DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E46DD: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E46E2: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* E46E7: movss xmm2, dword ptr [0x396e54] */
    xm2.u[0] = U32(0x00396E54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E46EF: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* E46F4: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E46F9: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* E46FE: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E4703: movss xmm0, dword ptr [0x4087a0] */
    xm0.u[0] = U32(0x004087A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E470B: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* E4710: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E4715: movss xmm0, dword ptr [0x4087a4] */
    xm0.u[0] = U32(0x004087A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E471D: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* E4722: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* E4725: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* E472A: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E472D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E472E: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* E4731: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* E4734: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E4735: mov esp, ebp */
    esp = ebp;
    /* E4737: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E4738: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
