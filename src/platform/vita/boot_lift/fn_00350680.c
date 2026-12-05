/* 0x00350680 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

int xk_d3d_nat_fn(uint32_t a);
void fn_00350680_nat(uint32_t a, uint32_t b, uint32_t c);
uint32_t fn_00350680(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    if (__builtin_expect(xk_diagp, 0)) { extern void nat_censo(uint32_t, uint32_t); nat_censo(1, a_s1); }      /* CENSO de dibujo (diag.on) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x00350680U), 0)) { fn_00350680_nat(a_s0, a_s1, a_s2); return U32(U32(0x0035FEE8u, 0), 0); }      /* (21-nov) el x86 deja en EAX el cursor nuevo del búfer de órdenes ([dev+0]) y hay llamadores que siguen escribiendo en él: con 0 escribían en memoria baja (congelado en carrera con d3d_nativo.on) */
    XB_COV(8483);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_350680: ;
    /* 350680: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350681: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 350687: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 350689: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35068C: jb 0x35069c */
    if (CC_B(fl)) goto L_35069C;
    /* 35068E: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 350693: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350694: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 350696: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 350697: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35069C: ;
    /* 35069C: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 3506A0: lea edx, [ecx*8 + 0x81880] */
    edx = (ecx * 8 + 0x81880u);
    /* 3506A7: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 3506AB: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 3506AD: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3506B1: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 3506B4: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 3506B7: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3506BA: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3506BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3506BD: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
