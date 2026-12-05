/* 0x000CB720 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1EE0(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000CB720(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2630);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_CB720: ;
    /* CB720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB721: mov ebp, esp */
    ebp = esp;
    /* CB723: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB726: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CB729: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* CB730: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB731: jne 0xcb7da */
    if (CC_NE(fl)) goto L_CB7DA;
    /* CB737: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* CB73A: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* CB73D: cmp eax, dword ptr [ecx + 0x18] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* CB740: je 0xcb7da */
    if (CC_E(fl)) goto L_CB7DA;
    /* CB746: mov esi, dword ptr [ecx + 0x14] */
    esi = U32((ecx + 0x14u), 0);
    /* CB749: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB751: movss xmm2, dword ptr [0x3b1c44] */
    xm2.u[0] = U32(0x003B1C44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* CB759: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* CB75C: mov edx, dword ptr [0x3a7ea0] */
    edx = U32(0x003A7EA0u, 0);
    /* CB762: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* CB765: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB766: mov edx, dword ptr [ecx + eax*8] */
    edx = U32((ecx + eax * 8), 0);
    /* CB769: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB76A: push 0x557dc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DC0u;
    /* CB76F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* CB775: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CB77B: movss xmm0, dword ptr [0x570d8c] */
    xm0.u[0] = U32(0x00570D8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB783: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* CB787: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB788: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* CB78D: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* CB791: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* CB797: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB79F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB7A0: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* CB7A6: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* CB7AB: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CB7B3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* CB7B6: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* CB7BB: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* CB7C0: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* CB7C6: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* CB7CA: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* CB7D0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* CB7D4: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* CB7D7: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
L_CB7DA: ;
    /* CB7DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB7DB: mov esp, ebp */
    esp = ebp;
    /* CB7DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CB7DE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
