/* 0x000D4470 — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F2540(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D4470(uint32_t edi)
{
    XB_COV(2716);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
L_D4470: ;
    /* D4470: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4471: mov ebp, esp */
    ebp = esp;
    /* D4473: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* D4476: movss xmm1, dword ptr [0x4082b0] */
    xm1.u[0] = U32(0x004082B0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D447E: movss xmm0, dword ptr [0x408f88] */
    xm0.u[0] = U32(0x00408F88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4486: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D448E: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* D4491: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4493: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* D4498: movss xmm5, dword ptr [0x4082b4] */
    xm5.u[0] = U32(0x004082B4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D44A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D44A1: movsx ebx, word ptr [edi + 8] */
    ebx = SX16(U16((edi + 0x8u), 0));
    /* D44A5: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* D44A9: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* D44B1: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* D44B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D44B5: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* D44B8: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D44BC: jne 0xd44ce */
    if (CC_NE(fl)) goto L_D44CE;
    /* D44BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D44BF: mov eax, ebx */
    eax = ebx;
    /* D44C1: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D44C6: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D44CB: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
L_D44CE: ;
    /* D44CE: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D44D3: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D44D6: mov edx, dword ptr [ecx + 0x2fec] */
    edx = U32((ecx + 0x2FECu), 0);
    /* D44DC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D44E4: mov esi, dword ptr [edi + 0x28] */
    esi = U32((edi + 0x28u), 0);
    /* D44E7: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D44EF: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* D44F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D44F5: push 0x557d10 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D10u;
    /* D44FA: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* D44FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D44FE: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D4503: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* D4506: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4507: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* D450C: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* D4511: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* D4516: movss dword ptr [ebp - 0x14], xmm5 */
    U32((ebp + 0xFFFFFFECu), 0) = xm5.u[0];
    /* D451B: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D4520: mov eax, dword ptr [edi + 0x54] */
    eax = U32((edi + 0x54u), 0);
    /* D4523: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4525: jne 0xd453a */
    if (CC_NE(fl)) goto L_D453A;
    /* D4527: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D452A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D452B: mov eax, ebx */
    eax = ebx;
    /* D452D: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4532: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4537: mov dword ptr [edi + 0x54], eax */
    U32((edi + 0x54u), 0) = (uint32_t)(eax);
L_D453A: ;
    /* D453A: mov eax, dword ptr [edi + 0x54] */
    eax = U32((edi + 0x54u), 0);
    /* D453D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D453E: mov ecx, 3 */
    ecx = 0x3u;
    /* D4543: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D4546: lea esi, [ebp - 0x10] */
    esi = (ebp + 0xFFFFFFF0u);
    /* D4549: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* D454E: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* D4553: movss dword ptr [ebp - 0x10], xmm6 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm6.u[0];
    /* D4558: movss dword ptr [ebp - 0xc], xmm5 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm5.u[0];
    /* D455D: call 0xf2540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000F2540)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* D4562: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D4563: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D4564: mov esp, ebp */
    esp = ebp;
    /* D4566: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D4567: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
