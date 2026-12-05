/* 0x000D48C0 — elevado automáticamente de 264 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F2540(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D48C0(uint32_t eax, uint32_t edi)
{
    XB_COV(2720);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_D48C0: ;
    /* D48C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D48C1: mov ebp, esp */
    ebp = esp;
    /* D48C3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* D48C6: movss xmm1, dword ptr [0x408fb0] */
    xm1.u[0] = U32(0x00408FB0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D48CE: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D48D6: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* D48DC: movss xmm0, dword ptr [0x408298] */
    xm0.u[0] = U32(0x00408298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D48E4: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* D48E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D48E7: movsx ebx, word ptr [edi + 8] */
    ebx = SX16(U16((edi + 0x8u), 0));
    /* D48EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D48EC: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* D48F0: addss xmm1, dword ptr [0x3b1a54] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A54u, 0);
    /* D48F8: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* D48FB: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D48FD: add eax, 0x1c6 */
    eax = lf_add(&fl, eax, 0x1C6u, 0xFFFFFFFFu, 0x80000000u);
    /* D4902: mov esi, eax */
    esi = eax;
    /* D4904: mov eax, dword ptr [edi + 0x80] */
    eax = U32((edi + 0x80u), 0);
    /* D490A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D490C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D4910: jne 0xd4925 */
    if (CC_NE(fl)) goto L_D4925;
    /* D4912: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4913: mov eax, ebx */
    eax = ebx;
    /* D4915: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D491A: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D491F: mov dword ptr [edi + 0x80], eax */
    U32((edi + 0x80u), 0) = (uint32_t)(eax);
L_D4925: ;
    /* D4925: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D492A: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D492D: mov edx, dword ptr [ecx + esi*4] */
    edx = U32((ecx + esi * 4), 0);
    /* D4930: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D4938: mov esi, dword ptr [edi + 0x80] */
    esi = U32((edi + 0x80u), 0);
    /* D493E: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D4946: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* D494B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D494C: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D4951: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* D4954: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4955: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D495A: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* D495D: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* D4962: movss xmm0, dword ptr [0x40829c] */
    xm0.u[0] = U32(0x0040829Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D496A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D496B: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* D4970: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* D4975: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D497A: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D497F: mov eax, dword ptr [edi + 0x94] */
    eax = U32((edi + 0x94u), 0);
    /* D4985: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4987: jne 0xd499f */
    if (CC_NE(fl)) goto L_D499F;
    /* D4989: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D498C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D498D: mov eax, ebx */
    eax = ebx;
    /* D498F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4994: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4999: mov dword ptr [edi + 0x94], eax */
    U32((edi + 0x94u), 0) = (uint32_t)(eax);
L_D499F: ;
    /* D499F: mov eax, dword ptr [edi + 0x94] */
    eax = U32((edi + 0x94u), 0);
    /* D49A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D49A6: mov ecx, 8 */
    ecx = 0x8u;
    /* D49AB: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D49AE: mov esi, 0x408298 */
    esi = 0x408298u;
    /* D49B3: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* D49B8: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* D49BD: call 0xf2540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000F2540)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* D49C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D49C3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D49C4: mov esp, ebp */
    esp = ebp;
    /* D49C6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D49C7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
