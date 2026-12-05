/* 0x000D3030 — elevado automáticamente de 258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F6CE0(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D3030(uint32_t esi)
{
    XB_COV(2704);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_D3030: ;
    /* D3030: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3031: mov ebp, esp */
    ebp = esp;
    /* D3033: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* D3036: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D303A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D303B: mov ebx, dword ptr [0x557df4] */
    ebx = U32(0x00557DF4u, 0);
    /* D3041: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3042: mov edi, dword ptr [0x4649c0] */
    edi = U32(0x004649C0u, 0);
    /* D3048: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3049: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D304E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D3053: movss xmm0, dword ptr [0x57150c] */
    xm0.u[0] = U32(0x0057150Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D305B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* D305E: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D3066: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D3068: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* D306B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D306C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D306D: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* D3072: movss xmm0, dword ptr [0x5714e8] */
    xm0.u[0] = U32(0x005714E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D307A: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* D307F: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* D3084: movss xmm0, dword ptr [0x571554] */
    xm0.u[0] = U32(0x00571554u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D308C: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* D308F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3090: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* D3095: movss xmm0, dword ptr [0x571528] */
    xm0.u[0] = U32(0x00571528u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D309D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D309E: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D30A1: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* D30A4: lea edi, [ebp - 0x28] */
    edi = (ebp + 0xFFFFFFD8u);
    /* D30A7: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* D30AA: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* D30AF: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* D30B4: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* D30B9: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* D30BE: movss dword ptr [ebp - 0x28], xmm1 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm1.u[0];
    /* D30C3: movss dword ptr [ebp - 0x24], xmm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm1.u[0];
    /* D30C8: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* D30CD: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* D30D2: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* D30D6: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D30D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D30DA: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D30DF: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D30E4: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* D30E9: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* D30EB: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* D30F0: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
    /* D30F5: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* D30FA: mov dword ptr [esi + 0xac], eax */
    U32((esi + 0xACu), 0) = (uint32_t)(eax);
    /* D3100: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D3106: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D3109: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* D310E: push 0x408130 */
    esp -= 4;
    P_U32(esp, 0) = 0x408130u;
    /* D3113: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D3114: mov eax, dword ptr [edx + 0x26ac] */
    eax = U32((edx + 0x26ACu), 0);
    /* D311A: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* D311D: movss dword ptr [ebp - 0x28], xmm2 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm2.u[0];
    /* D3122: movss dword ptr [ebp - 0x24], xmm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm1.u[0];
    /* D3127: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* D312C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D312D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D312E: mov esp, ebp */
    esp = ebp;
    /* D3130: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D3131: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
