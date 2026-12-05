/* 0x000E70B0 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000E48D0(void);
extern void fn_000E4AD0(void);
extern void fn_000E7040(void);
extern void fn_000E7E70(void);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

float fn_000E70B0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2827);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E70B0: ;
    /* E70B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E70B1: mov ebp, esp */
    ebp = esp;
    /* E70B3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E70B6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E70B9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E70BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E70BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E70BE: mov esi, edx */
    esi = edx;
    /* E70C0: mov dword ptr [edi + esi*4 + 0x180], eax */
    U32((edi + esi * 4 + 0x180u), 0) = (uint32_t)(eax);
    /* E70C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E70C8: mov eax, edi */
    eax = edi;
    /* E70CA: mov dword ptr [edi + esi*4 + 0x1a0], ecx */
    U32((edi + esi * 4 + 0x1A0u), 0) = (uint32_t)(ecx);
    /* E70D1: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E70D6: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* E70D9: mov ebx, dword ptr [edi + esi*4 + 0x140] */
    ebx = U32((edi + esi * 4 + 0x140u), 0);
    /* E70E0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E70E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E70E4: mov ecx, edi */
    ecx = edi;
    /* E70E6: call 0xe7040 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000E7040)(eax, ecx, ebx, esi, P_U32(esp, 0));
    esp += 4;
    /* E70EB: cmp dword ptr [ebp + 8], 0xb */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* E70EF: jne 0xe7135 */
    if (CC_NE(fl)) goto L_E7135;
    /* E70F1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* E70F3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E70F5: mov eax, esi */
    eax = esi;
    /* E70F7: mov ecx, edi */
    ecx = edi;
    /* E70F9: call 0xe48d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E48D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E70FE: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E7101: push 0xbf6 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF6u;
    /* E7106: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E7108: mov eax, esi */
    eax = esi;
    /* E710A: mov ecx, edi */
    ecx = edi;
    /* E710C: call 0xe4ad0 */
    xb_pila_sp = esp - 16;
    xb_xment[2] = xm2;      /* XB_XMENT: float oculto para fn_000E4AD0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E4AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E7111: movaps xmm0, xmmword ptr [0x4a3850] */
    lf_load_ps(&xm0, 0x004A3850u);
    /* E7118: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* E711B: mov ecx, dword ptr [edi + eax*4 + 0x28] */
    ecx = U32((edi + eax * 4 + 0x28u), 0);
    /* E711F: lea eax, [edi + eax*4 + 0xc] */
    eax = (edi + eax * 4 + 0xCu);
    /* E7123: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* E7127: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* E712A: movaps xmm0, xmmword ptr [0x4a3850] */
    lf_load_ps(&xm0, 0x004A3850u);
    /* E7131: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_E7135: ;
    /* E7135: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E7136: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E7137: mov esp, ebp */
    esp = ebp;
    /* E7139: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E713A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
