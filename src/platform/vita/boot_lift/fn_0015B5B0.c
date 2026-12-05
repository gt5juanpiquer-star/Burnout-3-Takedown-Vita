/* 0x0015B5B0 — elevado automáticamente de 164 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011B10(void);
extern void fn_00162D70(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0015B5B0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3329);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15B5B0: ;
    /* 15B5B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B5B1: mov ebp, esp */
    ebp = esp;
    /* 15B5B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B5B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B5B7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B5B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B5B9: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15B5BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B5BD: mov edi, ecx */
    edi = ecx;
    /* 15B5BF: lea ebx, [edi + 0x50] */
    ebx = (edi + 0x50u);
    /* 15B5C2: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 15B5C5: mov eax, ebx */
    eax = ebx;
    /* 15B5C7: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15B5CC: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 15B5D0: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 15B5D4: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 15B5DA: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 15B5DD: mov eax, dword ptr [edi + 0xdc] */
    eax = U32((edi + 0xDCu), 0);
    /* 15B5E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15B5E5: jne 0x15b649 */
    if (CC_NE(fl)) goto L_15B649;
    /* 15B5E7: movaps xmm1, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm1, (edi + 0x40u));
    /* 15B5EB: mov edx, dword ptr [edi + 0xd4] */
    edx = U32((edi + 0xD4u), 0);
    /* 15B5F1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15B5F4: movaps xmmword ptr [edi + 0x1d0], xmm0 */
    lf_store_ps((edi + 0x1D0u), &xm0);
    /* 15B5FB: movaps xmm0, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm0, (edi + 0x80u));
    /* 15B602: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 15B605: movaps xmm0, xmmword ptr [edi + 0x70] */
    lf_load_ps(&xm0, (edi + 0x70u));
    /* 15B609: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15B60C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15B60F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15B613: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15B616: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15B61A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15B61E: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 15B622: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15B626: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 15B62A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 15B62E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B62F: mov byte ptr [edi + 0x1e1], 0 */
    U8((edi + 0x1E1u), 0) = (uint8_t)(0x0u);
    /* 15B636: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 15B639: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B63A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B63B: call 0x162d70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00162D70)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 15B640: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15B643: mov byte ptr [edi + 0x1e0], al */
    U8((edi + 0x1E0u), 0) = (uint8_t)(LO8(eax));
L_15B649: ;
    /* 15B649: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15B64A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15B64B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15B64D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15B64E: mov esp, ebp */
    esp = ebp;
    /* 15B650: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15B651: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
