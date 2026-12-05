/* 0x000D47C0 — elevado automáticamente de 255 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F2540(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D47C0(uint32_t edi)
{
    XB_COV(2719);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_D47C0: ;
    /* D47C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D47C1: mov ebp, esp */
    ebp = esp;
    /* D47C3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* D47C6: movss xmm1, dword ptr [0x408f88] */
    xm1.u[0] = U32(0x00408F88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D47CE: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D47D6: mov ecx, dword ptr [edi + 0x84] */
    ecx = U32((edi + 0x84u), 0);
    /* D47DC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D47DE: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* D47E3: movss xmm0, dword ptr [0x4082a0] */
    xm0.u[0] = U32(0x004082A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D47EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D47EC: movsx ebx, word ptr [edi + 8] */
    ebx = SX16(U16((edi + 0x8u), 0));
    /* D47F0: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* D47F4: addss xmm1, dword ptr [0x3b1a54] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A54u, 0);
    /* D47FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D47FD: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* D4800: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D4804: jne 0xd4819 */
    if (CC_NE(fl)) goto L_D4819;
    /* D4806: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4807: mov eax, ebx */
    eax = ebx;
    /* D4809: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D480E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4813: mov dword ptr [edi + 0x84], eax */
    U32((edi + 0x84u), 0) = (uint32_t)(eax);
L_D4819: ;
    /* D4819: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D481E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D4821: mov edx, dword ptr [ecx + 0x71c] */
    edx = U32((ecx + 0x71Cu), 0);
    /* D4827: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D482F: mov esi, dword ptr [edi + 0x84] */
    esi = U32((edi + 0x84u), 0);
    /* D4835: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D483D: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* D4842: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4843: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D4848: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* D484B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D484C: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D4851: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* D4854: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* D4859: movss xmm0, dword ptr [0x4082a4] */
    xm0.u[0] = U32(0x004082A4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4861: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4862: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* D4867: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* D486C: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D4871: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D4876: mov eax, dword ptr [edi + 0x98] */
    eax = U32((edi + 0x98u), 0);
    /* D487C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D487E: jne 0xd4896 */
    if (CC_NE(fl)) goto L_D4896;
    /* D4880: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D4883: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4884: mov eax, ebx */
    eax = ebx;
    /* D4886: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D488B: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4890: mov dword ptr [edi + 0x98], eax */
    U32((edi + 0x98u), 0) = (uint32_t)(eax);
L_D4896: ;
    /* D4896: mov eax, dword ptr [edi + 0x98] */
    eax = U32((edi + 0x98u), 0);
    /* D489C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D489D: mov ecx, 3 */
    ecx = 0x3u;
    /* D48A2: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D48A5: mov esi, 0x4082a0 */
    esi = 0x4082A0u;
    /* D48AA: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* D48AF: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* D48B4: call 0xf2540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000F2540)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* D48B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D48BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D48BB: mov esp, ebp */
    esp = ebp;
    /* D48BD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D48BE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
