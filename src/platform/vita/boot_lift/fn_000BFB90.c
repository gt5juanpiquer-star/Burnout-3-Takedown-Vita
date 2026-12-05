/* 0x000BFB90 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BF860(void);
extern void fn_000BF990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000BFB90(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2549);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BFB90: ;
    /* BFB90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BFB91: mov ebp, esp */
    ebp = esp;
    /* BFB93: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BFB96: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* BFB99: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* BFB9E: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BFBA1: mov edx, ecx */
    edx = ecx;
    /* BFBA3: je 0xbfbaa */
    if (CC_E(fl)) goto L_BFBAA;
    /* BFBA5: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BFBA8: jne 0xbfbe4 */
    if (CC_NE(fl)) goto L_BFBE4;
L_BFBAA: ;
    /* BFBAA: movss xmm0, dword ptr [0x406e48] */
    xm0.u[0] = U32(0x00406E48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BFBB2: mov eax, dword ptr [edx + 0x34] */
    eax = U32((edx + 0x34u), 0);
    /* BFBB5: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* BFBBA: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BFBC2: subss xmm0, dword ptr [0x557e20] */
    xm0.f[0] = xm0.f[0] - F32(0x00557E20u, 0);
    /* BFBCA: mulss xmm0, dword ptr [0x406e54] */
    xm0.f[0] = xm0.f[0] * F32(0x00406E54u, 0);
    /* BFBD2: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* BFBD5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFBD7: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* BFBDD: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* BFBE1: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_BFBE4: ;
    /* BFBE4: call 0xbf860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BF860)(edx);
    /* BFBE9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* BFBEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BFBED: mov ecx, edx */
    ecx = edx;
    /* BFBEF: call 0xbf990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BF990)(ecx, P_U32(esp, 0));
    esp += 4;
    /* BFBF4: mov esp, ebp */
    esp = ebp;
    /* BFBF6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BFBF7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
