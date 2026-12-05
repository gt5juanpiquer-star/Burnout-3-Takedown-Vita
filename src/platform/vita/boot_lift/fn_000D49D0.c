/* 0x000D49D0 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F28A0(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D49D0(uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2721);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D49D0: ;
    /* D49D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D49D1: mov ebp, esp */
    ebp = esp;
    /* D49D3: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* D49D6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* D49D8: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* D49DD: movss xmm0, dword ptr [0x5716d4] */
    xm0.u[0] = U32(0x005716D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D49E5: movss xmm6, dword ptr [0x5716d0] */
    xm6.u[0] = U32(0x005716D0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D49ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D49EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D49EF: movsx edi, word ptr [ebx + 8] */
    edi = SX16(U16((ebx + 0x8u), 0));
    /* D49F3: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* D49F6: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* D49F9: jne 0xd4a03 */
    if (CC_NE(fl)) goto L_D4A03;
    /* D49FB: movss xmm6, dword ptr [0x571704] */
    xm6.u[0] = U32(0x00571704u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
L_D4A03: ;
    /* D4A03: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D4A0A: jne 0xd4a18 */
    if (CC_NE(fl)) goto L_D4A18;
    /* D4A0C: movss xmm4, dword ptr [0x57174c] */
    xm4.u[0] = U32(0x0057174Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D4A14: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
L_D4A18: ;
    /* D4A18: mov ecx, dword ptr [ebx + 0x9c] */
    ecx = U32((ebx + 0x9Cu), 0);
    /* D4A1E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4A20: jne 0xd4a35 */
    if (CC_NE(fl)) goto L_D4A35;
    /* D4A22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4A23: mov eax, edi */
    eax = edi;
    /* D4A25: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4A2A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4A2F: mov dword ptr [ebx + 0x9c], eax */
    U32((ebx + 0x9Cu), 0) = (uint32_t)(eax);
L_D4A35: ;
    /* D4A35: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D4A3A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D4A3D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D4A40: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* D4A43: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* D4A46: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D4A4E: mov esi, dword ptr [ebx + 0x9c] */
    esi = U32((ebx + 0x9Cu), 0);
    /* D4A54: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D4A5C: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* D4A61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4A62: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D4A67: push 0x557d10 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D10u;
    /* D4A6C: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* D4A6F: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D4A74: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4A75: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* D4A78: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* D4A7B: addss xmm0, dword ptr [0x398f54] */
    xm0.f[0] = xm0.f[0] + F32(0x00398F54u, 0);
    /* D4A83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4A84: movss dword ptr [ebp - 0x10], xmm5 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm5.u[0];
    /* D4A89: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* D4A8E: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* D4A93: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D4A98: mov eax, dword ptr [ebx + 0xa0] */
    eax = U32((ebx + 0xA0u), 0);
    /* D4A9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4AA0: jne 0xd4ab8 */
    if (CC_NE(fl)) goto L_D4AB8;
    /* D4AA2: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D4AA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4AA6: mov eax, edi */
    eax = edi;
    /* D4AA8: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4AAD: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4AB2: mov dword ptr [ebx + 0xa0], eax */
    U32((ebx + 0xA0u), 0) = (uint32_t)(eax);
L_D4AB8: ;
    /* D4AB8: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* D4ABB: mov eax, dword ptr [ebx + 0xa0] */
    eax = U32((ebx + 0xA0u), 0);
    /* D4AC1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4AC2: lea esi, [ebp - 0x1c] */
    esi = (ebp + 0xFFFFFFE4u);
    /* D4AC5: lea edi, [ebp - 0x14] */
    edi = (ebp + 0xFFFFFFECu);
    /* D4AC8: movss dword ptr [ebp - 0x1c], xmm5 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm5.u[0];
    /* D4ACD: movss dword ptr [ebp - 0x18], xmm5 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm5.u[0];
    /* D4AD2: movss dword ptr [ebp - 0x14], xmm6 */
    U32((ebp + 0xFFFFFFECu), 0) = xm6.u[0];
    /* D4AD7: movss dword ptr [ebp - 0x10], xmm4 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm4.u[0];
    /* D4ADC: call 0xf28a0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000F28A0)(eax, esi, edi, P_U32(esp, 0));      /* EAXT: fn_000F28A0 no escribe EAX en x86 (17-nov) */
    esp += 4;
    /* D4AE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D4AE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D4AE3: mov esp, ebp */
    esp = ebp;
    /* D4AE5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D4AE6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
