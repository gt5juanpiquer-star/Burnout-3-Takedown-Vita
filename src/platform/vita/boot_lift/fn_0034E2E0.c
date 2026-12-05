/* 0x0034E2E0 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
void fn_0034E2E0_nat(void);
uint32_t fn_0034E2E0(void)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034E2E0U), 0)) { fn_0034E2E0_nat(); return U32(U32(0x0035FEE8u, 0), 0); }      /* (21-nov) el x86 deja en EAX el cursor nuevo del búfer de órdenes ([dev+0]) y hay llamadores que siguen escribiendo en él: con 0 escribían en memoria baja (congelado en carrera con d3d_nativo.on) */
    XB_COV(8443);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_34E2E0: ;
    /* 34E2E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E2E1: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 34E2E7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34E2E9: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34E2EC: jb 0x34e2fc */
    if (CC_B(fl)) goto L_34E2FC;
    /* 34E2EE: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 34E2F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E2F4: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E2F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E2F7: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_34E2FC: ;
    /* 34E2FC: mov dword ptr [eax], 0x817c8 */
    U32((eax), 0) = (uint32_t)(0x817C8u);
    /* 34E302: mov ecx, 1 */
    ecx = 0x1u;
    /* 34E307: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 34E30A: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 34E30D: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E310: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34E312: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E313: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
