/* 0x000D46D0 — elevado automáticamente de 237 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F2540(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D46D0(uint32_t edi)
{
    XB_COV(2718);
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
L_D46D0: ;
    /* D46D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D46D1: mov ebp, esp */
    ebp = esp;
    /* D46D3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* D46D6: movss xmm0, dword ptr [0x408f88] */
    xm0.u[0] = U32(0x00408F88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D46DE: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D46E6: mov ecx, dword ptr [edi + 0x7c] */
    ecx = U32((edi + 0x7Cu), 0);
    /* D46E9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D46EB: mov eax, dword ptr [0x557df4] */
    eax = U32(0x00557DF4u, 0);
    /* D46F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D46F1: movsx ebx, word ptr [edi + 8] */
    ebx = SX16(U16((edi + 0x8u), 0));
    /* D46F5: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* D46F9: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* D4701: addss xmm0, dword ptr [0x408290] */
    xm0.f[0] = xm0.f[0] + F32(0x00408290u, 0);
    /* D4709: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D470A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* D470D: jne 0xd471f */
    if (CC_NE(fl)) goto L_D471F;
    /* D470F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4710: mov eax, ebx */
    eax = ebx;
    /* D4712: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4717: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D471C: mov dword ptr [edi + 0x7c], eax */
    U32((edi + 0x7Cu), 0) = (uint32_t)(eax);
L_D471F: ;
    /* D471F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D4724: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D4727: mov edx, dword ptr [ecx + 0x51c] */
    edx = U32((ecx + 0x51Cu), 0);
    /* D472D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* D4730: mov esi, dword ptr [edi + 0x7c] */
    esi = U32((edi + 0x7Cu), 0);
    /* D4733: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D473B: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* D4740: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4741: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* D4746: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* D4749: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D474A: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D474F: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* D4752: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* D4757: movss xmm0, dword ptr [0x408294] */
    xm0.u[0] = U32(0x00408294u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D475F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4760: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* D4765: movss dword ptr [ebp - 0xc], xmm4 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm4.u[0];
    /* D476A: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* D476F: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D4774: mov eax, dword ptr [edi + 0x90] */
    eax = U32((edi + 0x90u), 0);
    /* D477A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D477C: jne 0xd4794 */
    if (CC_NE(fl)) goto L_D4794;
    /* D477E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D4781: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4782: mov eax, ebx */
    eax = ebx;
    /* D4784: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4789: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D478E: mov dword ptr [edi + 0x90], eax */
    U32((edi + 0x90u), 0) = (uint32_t)(eax);
L_D4794: ;
    /* D4794: mov eax, dword ptr [edi + 0x90] */
    eax = U32((edi + 0x90u), 0);
    /* D479A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D479B: mov ecx, 3 */
    ecx = 0x3u;
    /* D47A0: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* D47A3: mov esi, 0x408290 */
    esi = 0x408290u;
    /* D47A8: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* D47AD: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* D47B2: call 0xf2540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000F2540)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* D47B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D47B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D47B9: mov esp, ebp */
    esp = ebp;
    /* D47BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D47BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
