/* 0x000BA3A0 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000BA3A0(uint32_t esi)
{
    XB_COV(2503);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_BA3A0: ;
    /* BA3A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA3A1: mov ebp, esp */
    ebp = esp;
    /* BA3A3: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* BA3A6: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* BA3AC: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* BA3B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA3B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA3B2: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BA3B5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* BA3BA: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BA3BF: movss xmm0, dword ptr [0x5700d4] */
    xm0.u[0] = U32(0x005700D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA3C7: movss xmm1, dword ptr [0x570190] */
    xm1.u[0] = U32(0x00570190u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BA3CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BA3D1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* BA3D5: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* BA3D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA3D9: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* BA3DC: mov edx, dword ptr [0x464a20] */
    edx = U32(0x00464A20u, 0);
    /* BA3E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA3E3: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* BA3E8: movss xmm1, dword ptr [0x5701b4] */
    xm1.u[0] = U32(0x005701B4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BA3F0: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* BA3F4: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BA3F9: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* BA3FE: movss xmm0, dword ptr [0x570130] */
    xm0.u[0] = U32(0x00570130u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA406: push 0x557d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D30u;
    /* BA40B: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* BA410: movss xmm0, dword ptr [0x5701a4] */
    xm0.u[0] = U32(0x005701A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA418: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* BA41B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA41C: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* BA421: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BA424: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA425: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* BA428: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* BA42B: lea edi, [ebp - 0x28] */
    edi = (ebp + 0xFFFFFFD8u);
    /* BA42E: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* BA433: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* BA438: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* BA43D: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* BA442: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BA447: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* BA44C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BA44D: mov esp, ebp */
    esp = ebp;
    /* BA44F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BA450: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
