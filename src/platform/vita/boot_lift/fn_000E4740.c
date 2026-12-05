/* 0x000E4740 — elevado automáticamente de 204 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E4740(uint32_t ecx, uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2797);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = XB_XMENT_LEE(2);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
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
L_E4740: ;
    /* E4740: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4741: mov ebp, esp */
    ebp = esp;
    /* E4743: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E4746: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E4748: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4749: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E474A: je 0xe4804 */
    if (CC_E(fl)) goto L_E4804;
    /* E4750: movsx eax, word ptr [edx + 8] */
    eax = SX16(U16((edx + 0x8u), 0));
    /* E4754: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* E4757: lea edi, [edx + ecx*4 + 0xc] */
    edi = (edx + ecx * 4 + 0xCu);
    /* E475B: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* E475D: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* E4760: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E4764: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E4769: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E476C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E476D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E4772: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E4777: push 0xe3f70 */
    esp -= 4;
    P_U32(esp, 0) = 0xE3F70u;
    /* E477C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E477D: mov esi, eax */
    esi = eax;
    /* E477F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E4782: push 0x557dc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DC0u;
    /* E4787: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E478B: addss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xCu), 0);
    /* E4790: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* E4793: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* E4798: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E47A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E47A1: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* E47A4: mov dword ptr [edi + eax*4 + 0x10], esi */
    U32((edi + eax * 4 + 0x10u), 0) = (uint32_t)(esi);
    /* E47A8: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E47AD: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E47B2: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E47B5: movss dword ptr [ebp - 4], xmm2 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm2.u[0];
    /* E47BA: movss xmm2, dword ptr [0x3b2068] */
    xm2.u[0] = U32(0x003B2068u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E47C2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E47C3: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E47C8: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E47CD: movss xmm0, dword ptr [0x4087a0] */
    xm0.u[0] = U32(0x004087A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E47D5: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* E47DA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E47DF: movss xmm0, dword ptr [0x4087a4] */
    xm0.u[0] = U32(0x004087A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E47E7: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* E47EC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E47EF: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* E47F4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E47F7: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* E47FA: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* E47FD: mov dword ptr [esi + 0x2c], 0 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x0u);
L_E4804: ;
    /* E4804: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E4805: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E4806: mov esp, ebp */
    esp = ebp;
    /* E4808: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E4809: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
