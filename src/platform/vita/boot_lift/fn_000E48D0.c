/* 0x000E48D0 — elevado automáticamente de 499 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
extern void fn_0005AB20(void);
extern void fn_0005E1D0(void);
extern void fn_001C6C10(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E48D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2799);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_E48D0: ;
    /* E48D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E48D1: mov ebp, esp */
    ebp = esp;
    /* E48D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E48D6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E48D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E48DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E48DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E48DC: mov edi, ecx */
    edi = ecx;
    /* E48DE: movsx esi, word ptr [edi + 8] */
    esi = SX16(U16((edi + 0x8u), 0));
    /* E48E2: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* E48E8: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* E48EB: lea edi, [edi + eax*4 + 0xc] */
    edi = (edi + eax * 4 + 0xCu);
    /* E48EF: mov eax, ecx */
    eax = ecx;
    /* E48F1: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* E48F7: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* E48FD: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E4903: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E4906: mov ecx, dword ptr [edx + 0x2fd4] */
    ecx = U32((edx + 0x2FD4u), 0);
    /* E490C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E490E: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* E4910: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E4913: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E4917: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* E491C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* E491F: mov ecx, dword ptr [edi + eax*4 + 0x10] */
    ecx = U32((edi + eax * 4 + 0x10u), 0);
    /* E4923: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* E4926: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E492A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E492D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E492E: mov eax, esi */
    eax = esi;
    /* E4930: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E4935: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E493A: subss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D10u, 0);
    /* E4942: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* E4946: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E4949: mov ebx, eax */
    ebx = eax;
    /* E494B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* E494E: mov dword ptr [edi + eax*4 + 0x10], ebx */
    U32((edi + eax * 4 + 0x10u), 0) = (uint32_t)(ebx);
    /* E4952: mov ecx, dword ptr [0x4d6540] */
    ecx = U32(0x004D6540u, 0);
    /* E4958: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* E495B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E495D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E4963: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E496B: mov byte ptr [esi + 0x10], al */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* E496E: mov byte ptr [esi + 0x11], al */
    U8((esi + 0x11u), 0) = (uint8_t)(LO8(eax));
    /* E4971: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* E4973: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* E4976: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* E497B: movss dword ptr [esi + 0xc], xmm1 */
    U32((esi + 0xCu), 0) = xm1.u[0];
    /* E4980: mov byte ptr [esi + 0x12], 0 */
    U8((esi + 0x12u), 0) = (uint8_t)(0x0u);
    /* E4984: mov byte ptr [esi + 0x13], 0 */
    U8((esi + 0x13u), 0) = (uint8_t)(0x0u);
    /* E4988: movss xmm1, dword ptr [0x5501e4] */
    xm1.u[0] = U32(0x005501E4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E4990: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4991: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* E4995: movss dword ptr [esi + 0x14], xmm1 */
    U32((esi + 0x14u), 0) = xm1.u[0];
    /* E499A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E49A0: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E49A6: call 0x5e1d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0005E1D0)(P_U32(esp, 0), P_U32(esp, 0));
    /* E49AB: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* E49AE: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E49B6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E49B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E49BB: jle 0xe49ed */
    if (CC_LE(fl)) goto L_E49ED;
    /* E49BD: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E49C5: subss xmm1, dword ptr [eax*8 + 0x49fe8c] */
    xm1.f[0] = xm1.f[0] - F32((eax * 8 + 0x49FE8Cu), 0);
    /* E49CE: mulss xmm1, dword ptr [0x3b1aa8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AA8u, 0);
    /* E49D6: movss xmm0, dword ptr [eax*8 + 0x49fe88] */
    xm0.u[0] = U32((eax * 8 + 0x49FE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E49DF: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E49E3: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* E49E6: jb 0xe49f5 */
    if (CC_B(fl)) goto L_E49F5;
    /* E49E8: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* E49EB: jmp 0xe49f5 */
    goto L_E49F5;
L_E49ED: ;
    /* E49ED: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E49F5: ;
    /* E49F5: movss xmm2, dword ptr [0x3a7d24] */
    xm2.u[0] = U32(0x003A7D24u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E49FD: movss xmm4, dword ptr [0x3b1aec] */
    xm4.u[0] = U32(0x003B1AECu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E4A05: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E4A08: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E4A0C: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* E4A0F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* E4A15: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* E4A1B: jbe 0xe4a42 */
    if (CC_BE(fl)) goto L_E4A42;
    /* E4A1D: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* E4A20: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* E4A24: movss xmm1, dword ptr [esi + 0x14] */
    xm1.u[0] = U32((esi + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E4A29: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E4A2D: movss dword ptr [esi + 0x14], xmm1 */
    U32((esi + 0x14u), 0) = xm1.u[0];
    /* E4A32: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* E4A36: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* E4A39: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* E4A3C: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
L_E4A42: ;
    /* E4A42: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* E4A46: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E4A4E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E4A54: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* E4A58: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E4A5E: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* E4A64: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E4A68: movss dword ptr [esi + 8], xmm3 */
    U32((esi + 0x8u), 0) = xm3.u[0];
    /* E4A6D: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* E4A71: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* E4A77: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E4A7D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E4A81: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* E4A85: subss xmm5, dword ptr [esp + 0x24] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x24u), 0);
    /* E4A8B: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E4A8F: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* E4A91: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E4A95: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* E4A9B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* E4A9F: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* E4AA2: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* E4AA5: mov dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(edx);
    /* E4AA8: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* E4AAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E4AB0: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* E4AB4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E4AB5: mov dword ptr [ebx + 0x3c], 0x5ae20 */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(0x5AE20u);
    /* E4ABC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E4ABD: mov esp, ebp */
    esp = ebp;
    /* E4ABF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E4AC0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
