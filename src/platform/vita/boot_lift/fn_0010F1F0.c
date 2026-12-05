/* 0x0010F1F0 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00120870(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0010F1F0(uint32_t esi)
{
    XB_COV(3047);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_10F1F0: ;
    /* 10F1F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F1F1: mov ebp, esp */
    ebp = esp;
    /* 10F1F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F1F6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F1F9: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F1FF: add eax, 0x1a00 */
    eax = lf_add(&fl, eax, 0x1A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F204: mov ecx, esi */
    ecx = esi;
    /* 10F206: call 0x120870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00120870)(ecx, eax);
    /* 10F20B: mov eax, dword ptr [esi + 0x1550] */
    eax = U32((esi + 0x1550u), 0);
    /* 10F211: movaps xmm0, xmmword ptr [eax + 0x1a10] */
    lf_load_ps(&xm0, (eax + 0x1A10u));
    /* 10F218: movaps xmmword ptr [esi + 0xd0], xmm0 */
    lf_store_ps((esi + 0xD0u), &xm0);
    /* 10F21F: mov ecx, dword ptr [esi + 0x1550] */
    ecx = U32((esi + 0x1550u), 0);
    /* 10F225: mov al, byte ptr [ecx + 0x1a22] */
    SET_LO8(eax, U8((ecx + 0x1A22u), 0));
    /* 10F22B: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 10F22D: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 10F22F: jne 0x10f238 */
    if (CC_NE(fl)) goto L_10F238;
    /* 10F231: mov eax, 0xffffffff */
    eax = 0xFFFFFFFFu;
    /* 10F236: jmp 0x10f23b */
    goto L_10F23B;
L_10F238: ;
    /* 10F238: movzx eax, al */
    eax = LO8(eax);
L_10F23B: ;
    /* 10F23B: movss xmm0, dword ptr [esi + 0xabc] */
    xm0.u[0] = U32((esi + 0xABCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F243: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 10F249: movss xmm0, dword ptr [esi + 0x9fc] */
    xm0.u[0] = U32((esi + 0x9FCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F251: mov dword ptr [esi + 0x14c8], eax */
    U32((esi + 0x14C8u), 0) = (uint32_t)(eax);
    /* 10F257: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10F25D: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F263: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4u), 0));
    /* 10F269: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10F26F: mov eax, dword ptr [esi + 0x14c8] */
    eax = U32((esi + 0x14C8u), 0);
    /* 10F275: movss xmm0, dword ptr [esi + eax*4 + 0x144c] */
    xm0.u[0] = U32((esi + eax * 4 + 0x144Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F27E: mulss xmm0, dword ptr [esi + 0x1468] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x1468u), 0);
    /* 10F286: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 10F28C: mov edx, dword ptr [esi + 0x1550] */
    edx = U32((esi + 0x1550u), 0);
    /* 10F292: movss dword ptr [esi + 0x149c], xmm0 */
    U32((esi + 0x149Cu), 0) = xm0.u[0];
    /* 10F29A: mov cl, byte ptr [edx + 0x1a26] */
    SET_LO8(ecx, U8((edx + 0x1A26u), 0));
    /* 10F2A0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10F2A2: je 0x10f2b9 */
    if (CC_E(fl)) goto L_10F2B9;
    /* 10F2A4: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F2A7: jne 0x10f2b9 */
    if (CC_NE(fl)) goto L_10F2B9;
    /* 10F2A9: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 10F2B1: movss dword ptr [esi + 0x149c], xmm0 */
    U32((esi + 0x149Cu), 0) = xm0.u[0];
L_10F2B9: ;
    /* 10F2B9: mov esp, ebp */
    esp = ebp;
    /* 10F2BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F2BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
