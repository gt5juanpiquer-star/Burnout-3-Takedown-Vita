/* 0x000A8F90 — elevado automáticamente de 452 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C2590(void);
extern void fn_000CE1C0(void);
extern void fn_000FB130(void);
extern void fn_001C3680(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A8F90(void)
{
    XB_COV(2368);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_A8F90: ;
    /* A8F90: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* A8F93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8F94: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A8F96: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A8F98: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A8F9D: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A8FA2: mov ecx, dword ptr [0x407054] */
    ecx = U32(0x00407054u, 0);
    /* A8FA8: mov eax, dword ptr [0x407050] */
    eax = U32(0x00407050u, 0);
    /* A8FAD: mov edx, dword ptr [0x4a3630] */
    edx = U32(0x004A3630u, 0);
    /* A8FB3: movss xmm0, dword ptr [0x3b07bc] */
    xm0.u[0] = U32(0x003B07BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8FBB: mov dword ptr [0x554c94], ecx */
    U32(0x00554C94u, 0) = (uint32_t)(ecx);
    /* A8FC1: mov ecx, dword ptr [0x40705c] */
    ecx = U32(0x0040705Cu, 0);
    /* A8FC7: mov dword ptr [0x554c90], eax */
    U32(0x00554C90u, 0) = (uint32_t)(eax);
    /* A8FCC: mov eax, dword ptr [0x4a3634] */
    eax = U32(0x004A3634u, 0);
    /* A8FD1: mov dword ptr [0x554ca4], ecx */
    U32(0x00554CA4u, 0) = (uint32_t)(ecx);
    /* A8FD7: mov dword ptr [0x554cac], ecx */
    U32(0x00554CACu, 0) = (uint32_t)(ecx);
    /* A8FDD: mov dword ptr [0x554464], ecx */
    U32(0x00554464u, 0) = (uint32_t)(ecx);
    /* A8FE3: push 0x557d40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D40u;
    /* A8FE8: movss dword ptr [0x5544f8], xmm0 */
    U32(0x005544F8u, 0) = xm0.u[0];
    /* A8FF0: movss xmm0, dword ptr [0x554c90] */
    xm0.u[0] = U32(0x00554C90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A8FF8: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* A8FFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8FFD: mov dword ptr [0x554c9c], eax */
    U32(0x00554C9Cu, 0) = (uint32_t)(eax);
    /* A9002: mov eax, dword ptr [0x407058] */
    eax = U32(0x00407058u, 0);
    /* A9007: mov dword ptr [0x554c98], edx */
    U32(0x00554C98u, 0) = (uint32_t)(edx);
    /* A900D: mov edx, dword ptr [0x554cb0] */
    edx = U32(0x00554CB0u, 0);
    /* A9013: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* A9019: movss xmm0, dword ptr [0x554c94] */
    xm0.u[0] = U32(0x00554C94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A9021: subss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A4Cu, 0);
    /* A9029: push 0x554460 */
    esp -= 4;
    P_U32(esp, 0) = 0x554460u;
    /* A902E: mov dword ptr [0x554ca0], eax */
    U32(0x00554CA0u, 0) = (uint32_t)(eax);
    /* A9033: mov dword ptr [0x554ca8], eax */
    U32(0x00554CA8u, 0) = (uint32_t)(eax);
    /* A9038: mov dword ptr [0x554460], eax */
    U32(0x00554460u, 0) = (uint32_t)(eax);
    /* A903D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A903E: mov eax, 0x554ca8 */
    eax = 0x554CA8u;
    /* A9043: mov ecx, 0x554c98 */
    ecx = 0x554C98u;
    /* A9048: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* A904E: call 0x1c3680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3680)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* A9053: movss xmm0, dword ptr [0x554c98] */
    xm0.u[0] = U32(0x00554C98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A905B: mulss xmm0, dword ptr [0x554ca0] */
    xm0.f[0] = xm0.f[0] * F32(0x00554CA0u, 0);
    /* A9063: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* A9069: movss xmm0, dword ptr [0x554c9c] */
    xm0.u[0] = U32(0x00554C9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A9071: mulss xmm0, dword ptr [0x554ca4] */
    xm0.f[0] = xm0.f[0] * F32(0x00554CA4u, 0);
    /* A9079: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* A907D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A9083: movss xmm0, dword ptr [0x554c90] */
    xm0.u[0] = U32(0x00554C90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A908B: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* A908F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* A9093: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* A9099: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* A909F: movss xmm0, dword ptr [0x554c94] */
    xm0.u[0] = U32(0x00554C94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A90A7: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* A90AB: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* A90AF: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* A90B5: mov ecx, dword ptr [0x554cb8] */
    ecx = U32(0x00554CB8u, 0);
    /* A90BB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* A90C1: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* A90C5: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* A90C7: mov eax, dword ptr [0x554cb8] */
    eax = U32(0x00554CB8u, 0);
    /* A90CC: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* A90D0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A90D6: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* A90DE: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* A90E4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* A90E8: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* A90EB: movss xmm0, dword ptr [0x554ca0] */
    xm0.u[0] = U32(0x00554CA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A90F3: mov edx, dword ptr [0x554cb8] */
    edx = U32(0x00554CB8u, 0);
    /* A90F9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A90FF: movss xmm0, dword ptr [0x554ca4] */
    xm0.u[0] = U32(0x00554CA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A9107: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* A910B: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* A910E: mov ecx, dword ptr [0x554cb8] */
    ecx = U32(0x00554CB8u, 0);
    /* A9114: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* A911A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* A911E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A9120: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* A9123: mov edx, dword ptr [0x554cb4] */
    edx = U32(0x00554CB4u, 0);
    /* A9129: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* A912B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A912C: mov ecx, 0x554ca0 */
    ecx = 0x554CA0u;
    /* A9131: mov edx, 0x554c98 */
    edx = 0x554C98u;
    /* A9136: mov esi, 0x554c90 */
    esi = 0x554C90u;
    /* A913B: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A9140: push 0x554450 */
    esp -= 4;
    P_U32(esp, 0) = 0x554450u;
    /* A9145: mov eax, 9 */
    eax = 0x9u;
    /* A914A: call 0xc2590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C2590)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* A914F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A9150: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* A9153: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
