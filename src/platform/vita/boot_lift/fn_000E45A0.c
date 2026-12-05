/* 0x000E45A0 — elevado automáticamente de 198 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E45A0(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2795);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_E45A0: ;
    /* E45A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E45A1: mov ebp, esp */
    ebp = esp;
    /* E45A3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E45A6: movsx eax, word ptr [edx + 8] */
    eax = SX16(U16((edx + 0x8u), 0));
    /* E45AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E45AB: lea ecx, [ecx + ecx*8] */
    ecx = (ecx + ecx * 8);
    /* E45AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E45AF: lea edi, [edx + ecx*4 + 0xc] */
    edi = (edx + ecx * 4 + 0xCu);
    /* E45B3: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* E45B5: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* E45B8: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E45BC: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E45C1: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E45C4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E45C5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E45CA: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E45CF: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* E45D2: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E45DA: mov esi, eax */
    esi = eax;
    /* E45DC: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E45DF: mov dword ptr [edi + eax*4 + 0x10], esi */
    U32((edi + eax * 4 + 0x10u), 0) = (uint32_t)(esi);
    /* E45E3: mov ecx, dword ptr [0x3a7ea4] */
    ecx = U32(0x003A7EA4u, 0);
    /* E45E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E45EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E45EB: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* E45EF: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* E45F4: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* E45F8: addss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x10u), 0);
    /* E45FD: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* E4600: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4601: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* E4606: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* E4609: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* E460E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E4611: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* E4616: movss xmm2, dword ptr [0x3892c8] */
    xm2.u[0] = U32(0x003892C8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E461E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E461F: movss dword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0];
    /* E4624: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E4629: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* E462E: movss xmm0, dword ptr [0x4087a0] */
    xm0.u[0] = U32(0x004087A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E4636: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* E463B: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E4640: movss xmm0, dword ptr [0x4087a4] */
    xm0.u[0] = U32(0x004087A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E4648: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* E464D: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* E4650: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E4655: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E4658: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E4659: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* E465C: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* E465F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E4660: mov esp, ebp */
    esp = ebp;
    /* E4662: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E4663: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
