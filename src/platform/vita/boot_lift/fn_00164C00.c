/* 0x00164C00 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00164C00(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3390);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_164C00: ;
    /* 164C00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 164C04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164C05: mov ebx, ecx */
    ebx = ecx;
    /* 164C07: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 164C0A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 164C0C: jne 0x164c15 */
    if (CC_NE(fl)) goto L_164C15;
    /* 164C0E: mov eax, dword ptr [eax + 0x34] */
    eax = U32((eax + 0x34u), 0);
    /* 164C11: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 164C12: ret 4 */
    goto Lret;
L_164C15: ;
    /* 164C15: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 164C18: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164C19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164C1A: mov esi, dword ptr [eax + 0x28] */
    esi = U32((eax + 0x28u), 0);
    /* 164C1D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164C1E: lea edi, [eax + 0x28] */
    edi = (eax + 0x28u);
    /* 164C21: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 164C23: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 164C25: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 164C2B: je 0x164c55 */
    if (CC_E(fl)) goto L_164C55;
    /* 164C2D: lea ecx, [ecx] */
    ecx = (ecx);
L_164C30: ;
    /* 164C30: lea eax, [esi - 0x14] */
    eax = (esi + 0xFFFFFFECu);
    /* 164C33: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 164C35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164C36: mov ecx, ebx */
    ecx = ebx;
    /* 164C38: call 0x164c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00164C00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 164C3D: movss xmm0, dword ptr [eax + 0x60] */
    xm0.u[0] = U32((eax + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164C42: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 164C47: jbe 0x164c51 */
    if (CC_BE(fl)) goto L_164C51;
    /* 164C49: mov ebp, eax */
    ebp = eax;
    /* 164C4B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_164C51: ;
    /* 164C51: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 164C53: jne 0x164c30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_164C30; }
L_164C55: ;
    /* 164C55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 164C56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164C57: mov eax, ebp */
    eax = ebp;
    /* 164C59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 164C5A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 164C5B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
