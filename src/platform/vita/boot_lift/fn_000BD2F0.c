/* 0x000BD2F0 — elevado automáticamente de 376 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WorldMgr_CleanupSlots [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_000BD290(void);
extern void fn_000F6CE0(void);
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BD2F0(uint32_t a_s0)
{
    XB_COV(2520);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BD2F0: ;
    /* BD2F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD2F1: mov ebp, esp */
    ebp = esp;
    /* BD2F3: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* BD2F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD2F7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* BD2FA: cmp dword ptr [ebx + 0x25c], 9 */
    (void)lf_sub(&fl, U32((ebx + 0x25Cu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* BD301: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD302: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD303: jne 0xbd45f */
    if (CC_NE(fl)) goto L_BD45F;
    /* BD309: mov eax, dword ptr [ebx + 0x258] */
    eax = U32((ebx + 0x258u), 0);
    /* BD30F: call 0xbd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000BD290)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* BD314: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* BD31A: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* BD31D: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* BD320: mov esi, dword ptr [0x4d4590] */
    esi = U32(0x004D4590u, 0);
    /* BD326: push 0x3abb9c */
    esp -= 4;
    P_U32(esp, 0) = 0x3ABB9Cu;
    /* BD32B: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* BD32E: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BD333: mov edx, dword ptr [ebx + 0x22c] */
    edx = U32((ebx + 0x22Cu), 0);
    /* BD339: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD341: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BD349: movss xmm1, dword ptr [0x57037c] */
    xm1.u[0] = U32(0x0057037Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BD351: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BD353: push 0x406d18 */
    esp -= 4;
    P_U32(esp, 0) = 0x406D18u;
    /* BD358: mov esi, eax */
    esi = eax;
    /* BD35A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD35B: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* BD360: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* BD363: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD364: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* BD369: movss xmm0, dword ptr [0x570404] */
    xm0.u[0] = U32(0x00570404u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD371: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD372: mov edx, 0x406d20 */
    edx = 0x406D20u;
    /* BD377: mov ecx, 0x406d08 */
    ecx = 0x406D08u;
    /* BD37C: lea edi, [ebp - 0x14] */
    edi = (ebp + 0xFFFFFFECu);
    /* BD37F: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* BD384: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* BD389: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BD38E: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* BD393: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BD396: mov ecx, dword ptr [ebx + 0x218] */
    ecx = U32((ebx + 0x218u), 0);
    /* BD39C: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* BD3A1: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* BD3A3: push 0x3fc00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FC00000u;
    /* BD3A8: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
    /* BD3AD: push 0x557c90 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C90u;
    /* BD3B2: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BD3B7: movss xmm0, dword ptr [0x406d08] */
    xm0.u[0] = U32(0x00406D08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD3BF: addss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A70u, 0);
    /* BD3C7: push 0x557c80 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C80u;
    /* BD3CC: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* BD3CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD3D0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* BD3D3: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* BD3D7: movss xmm0, dword ptr [0x3b1e40] */
    xm0.u[0] = U32(0x003B1E40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD3DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD3E0: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* BD3E3: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* BD3E8: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* BD3ED: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* BD3F2: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* BD3F7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD3FF: mov edx, dword ptr [ebx + 0x218] */
    edx = U32((ebx + 0x218u), 0);
    /* BD405: mov ecx, dword ptr [ebx + 0x228] */
    ecx = U32((ebx + 0x228u), 0);
    /* BD40B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BD40D: push 0x406d10 */
    esp -= 4;
    P_U32(esp, 0) = 0x406D10u;
    /* BD412: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* BD417: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD41F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD420: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* BD425: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD429: subss xmm0, dword ptr [0x3b1a70] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A70u, 0);
    /* BD431: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* BD436: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* BD439: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD43A: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* BD43F: movss xmm0, dword ptr [0x570404] */
    xm0.u[0] = U32(0x00570404u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BD447: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BD448: mov edx, 0x406d28 */
    edx = 0x406D28u;
    /* BD44D: mov ecx, 0x406d08 */
    ecx = 0x406D08u;
    /* BD452: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* BD455: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* BD45A: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_BD45F: ;
    /* BD45F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BD460: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BD461: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BD462: mov esp, ebp */
    esp = ebp;
    /* BD464: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BD465: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
