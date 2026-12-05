/* 0x000B5CE0 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B8100(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000B5CE0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2471);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B5CE0: ;
    /* B5CE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5CE1: mov ebp, esp */
    ebp = esp;
    /* B5CE3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B5CE6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5CE7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* B5CEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5CEB: mov esi, ecx */
    esi = ecx;
    /* B5CED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5CEE: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* B5CF1: call 0xb8100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B8100)(eax, P_U32(esp, 0));
    esp += 4;
    /* B5CF6: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B5CFB: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
    /* B5D01: mov edx, 2 */
    edx = 0x2u;
L_B5D06: ;
    /* B5D06: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* B5D09: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B5D0B: je 0xb5d1b */
    if (CC_E(fl)) goto L_B5D1B;
    /* B5D0D: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5D12: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B5D16: movss dword ptr [ecx + 0x28], xmm1 */
    U32((ecx + 0x28u), 0) = xm1.u[0];
L_B5D1B: ;
    /* B5D1B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* B5D1D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B5D1F: je 0xb5d2f */
    if (CC_E(fl)) goto L_B5D2F;
    /* B5D21: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5D26: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B5D2A: movss dword ptr [ecx + 0x28], xmm1 */
    U32((ecx + 0x28u), 0) = xm1.u[0];
L_B5D2F: ;
    /* B5D2F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* B5D32: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B5D34: je 0xb5d44 */
    if (CC_E(fl)) goto L_B5D44;
    /* B5D36: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5D3B: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B5D3F: movss dword ptr [ecx + 0x28], xmm1 */
    U32((ecx + 0x28u), 0) = xm1.u[0];
L_B5D44: ;
    /* B5D44: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* B5D47: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B5D49: je 0xb5d59 */
    if (CC_E(fl)) goto L_B5D59;
    /* B5D4B: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5D50: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B5D54: movss dword ptr [ecx + 0x28], xmm1 */
    U32((ecx + 0x28u), 0) = xm1.u[0];
L_B5D59: ;
    /* B5D59: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B5D5C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B5D5E: je 0xb5d6e */
    if (CC_E(fl)) goto L_B5D6E;
    /* B5D60: movss xmm1, dword ptr [ecx + 0x28] */
    xm1.u[0] = U32((ecx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B5D65: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* B5D69: movss dword ptr [ecx + 0x28], xmm1 */
    U32((ecx + 0x28u), 0) = xm1.u[0];
L_B5D6E: ;
    /* B5D6E: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B5D71: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B5D72: jne 0xb5d06 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B5D06; }
    /* B5D74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B5D75: mov esp, ebp */
    esp = ebp;
    /* B5D77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B5D78: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
