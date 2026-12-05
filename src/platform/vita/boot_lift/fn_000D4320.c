/* 0x000D4320 — elevado automáticamente de 330 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F2540(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000D4320(uint32_t ebx, uint32_t edi, float xmm1, uint32_t a_s0)
{
    XB_COV(2715);
    { static unsigned n_; if (n_++ < 60) { extern void boot_log(const char *, ...); boot_log("D4320 widget=%X idx=%u a_s0=%X id=%X vt=%X hsm=%X", ebx, edi, a_s0, (unsigned)(int16_t)U16(ebx+8u,0), U32(ebx,0), U32(0x567534u,0)); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    xm1.f[0] = xmm1;
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_D4320: ;
    /* D4320: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4321: mov ebp, esp */
    ebp = esp;
    /* D4323: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D4326: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* D432A: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* D4330: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* D4333: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* D4336: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4337: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* D433A: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* D433D: jbe 0xd4348 */
    if (CC_BE(fl)) goto L_D4348;
    /* D433F: movss xmm1, dword ptr [edi*4 + 0x397eb8] */
    xm1.u[0] = U32((edi * 4 + 0x397EB8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_D4348: ;
    /* D4348: movss xmm0, dword ptr [0x571700] */
    xm0.u[0] = U32(0x00571700u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4350: movss xmm4, dword ptr [0x571720] */
    xm4.u[0] = U32(0x00571720u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D4358: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D435F: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* D4363: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* D4367: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* D436B: movss xmm0, dword ptr [0x5716d4] */
    xm0.u[0] = U32(0x005716D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4373: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* D4376: jne 0xd4384 */
    if (CC_NE(fl)) goto L_D4384;
    /* D4378: movss xmm5, dword ptr [0x57174c] */
    xm5.u[0] = U32(0x0057174Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D4380: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
L_D4384: ;
    /* D4384: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D438C: comiss xmm1, xmm6 */
    lf_comiss(&fl, xm1.f[0], xm6.f[0]);
    /* D438F: movss xmm0, dword ptr [edi*8 + 0x408f70] */
    xm0.u[0] = U32((edi * 8 + 0x408F70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4398: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* D439C: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
    /* D43A4: jbe 0xd43b7 */
    if (CC_BE(fl)) goto L_D43B7;
    /* D43A6: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D43AE: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* D43B1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* D43B5: jmp 0xd43be */
    goto L_D43BE;
L_D43B7: ;
    /* D43B7: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* D43BB: movaps xmm1, xmm0 */
    xm1 = xm0;
L_D43BE: ;
    /* D43BE: mov edx, dword ptr [ebx + edi*4 + 0x1c] */
    edx = U32((ebx + edi * 4 + 0x1Cu), 0);
    /* D43C2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D43C4: jne 0xd43d5 */
    if (CC_NE(fl)) goto L_D43D5;
    /* D43C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D43C7: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D43CC: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D43D1: mov dword ptr [ebx + edi*4 + 0x1c], eax */
    U32((ebx + edi * 4 + 0x1Cu), 0) = (uint32_t)(eax);
L_D43D5: ;
    /* D43D5: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D43DA: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D43DD: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* D43E0: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* D43E3: mov esi, dword ptr [ebx + edi*4 + 0x1c] */
    esi = U32((ebx + edi * 4 + 0x1Cu), 0);
    /* D43E7: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* D43EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D43ED: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* D43F2: push 0x557d10 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D10u;
    /* D43F7: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* D43FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D43FB: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* D43FE: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* D4403: movss xmm2, dword ptr [0x3a3984] */
    xm2.u[0] = U32(0x003A3984u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D440B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D440C: movss dword ptr [ebp - 0x10], xmm6 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm6.u[0];
    /* D4411: movss dword ptr [ebp - 0x1c], xmm1 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm1.u[0];
    /* D4416: movss dword ptr [ebp - 0x18], xmm5 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm5.u[0];
    /* D441B: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* D4420: mov eax, dword ptr [ebx + edi*4 + 0x48] */
    eax = U32((ebx + edi * 4 + 0x48u), 0);
    /* D4424: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4426: jne 0xd443d */
    if (CC_NE(fl)) goto L_D443D;
    /* D4428: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* D442B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D442C: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* D442F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* D4434: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D4439: mov dword ptr [ebx + edi*4 + 0x48], eax */
    U32((ebx + edi * 4 + 0x48u), 0) = (uint32_t)(eax);
L_D443D: ;
    /* D443D: mov ecx, dword ptr [ebx + edi*4 + 0x48] */
    ecx = U32((ebx + edi * 4 + 0x48u), 0);
    /* D4441: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4442: mov ecx, edi */
    ecx = edi;
    /* D4444: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* D4447: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* D444A: movss dword ptr [ebp - 0x1c], xmm6 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm6.u[0];
    /* D444F: movss dword ptr [ebp - 0x18], xmm6 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm6.u[0];
    /* D4454: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* D4459: movss dword ptr [ebp - 0x10], xmm5 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm5.u[0];
    /* D445E: call 0xf2540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000F2540)(ecx, edx, esi, P_U32(esp, 0));
    esp += 4;
    /* D4463: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D4464: mov esp, ebp */
    esp = ebp;
    /* D4466: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D4467: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
