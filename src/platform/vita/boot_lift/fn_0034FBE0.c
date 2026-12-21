/* 0x0034FBE0 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros; extern uint64_t d3d_k_masc;
#include "decomp/lift.h"
extern void fn_00351DC0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

int xk_d3d_nat_fn(uint32_t a);
void fn_0034FBE0_nat(uint32_t ecx, uint32_t edx);
uint32_t fn_0034FBE0(uint32_t ecx, uint32_t edx)
{
    d3d_kgen++; d3d_k_otros = 1u; d3d_k_masc |= ecx < 192u ? 1ull << (ecx >> 2) : ~0ull;      /* (14-dic) bloque de 4 constantes escrito */
         /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034FBE0U), 0)) { fn_0034FBE0_nat(ecx, edx); return U32(U32(0x0035FEE8u, 0), 0); }      /* (21-nov) el x86 deja en EAX el cursor nuevo del búfer de órdenes ([dev+0]) y hay llamadores que siguen escribiendo en él: con 0 escribían en memoria baja (congelado en carrera con d3d_nativo.on) */
    XB_COV(8468);
    if (ecx == 0x63u) { extern uint32_t nat_c99x; nat_c99x = U32(edx, 0) & 0x7FFFFFFFu; }      /* (17-nov) renderizador propio: c99.x de la 2.ª pasada de la pista */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_34FBE0: ;
    /* 34FBE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34FBE1: ;
    /* 34FBE1: mov eax, dword ptr [0x35da40] */
    eax = U32(0x0035DA40u, 0);
    /* 34FBE6: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34FBE9: cmp eax, dword ptr [0x35da44] */
    (void)lf_sub(&fl, eax, U32(0x0035DA44u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FBEF: jae 0x34fc34 */
    if (CC_AE(fl)) goto L_34FC34;
    /* 34FBF1: mov dword ptr [0x35da40], eax */
    U32(0x0035DA40u, 0) = (uint32_t)(eax);
    /* 34FBF6: mov dword ptr [eax - 0x1c], 0x41ea4 */
    U32((eax + 0xFFFFFFE4u), 0) = (uint32_t)(0x41EA4u);
    /* 34FBFD: mov dword ptr [eax - 0x18], ecx */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 34FC00: mov dword ptr [eax - 0x14], 0x100b80 */
    U32((eax + 0xFFFFFFECu), 0) = (uint32_t)(0x100B80u);
    /* 34FC07: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FC0A: lea ecx, [ecx + 0x360198] */
    ecx = (ecx + 0x360198u);
    /* 34FC10: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 34FC12: mov dword ptr [eax - 0x10], ebx */
    U32((eax + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 34FC15: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 34FC17: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 34FC1A: mov dword ptr [eax - 0xc], ebx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 34FC1D: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 34FC20: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
    /* 34FC23: mov dword ptr [eax - 8], ebx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 34FC26: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* 34FC29: mov ebx, dword ptr [edx + 0xc] */
    ebx = U32((edx + 0xCu), 0);
    /* 34FC2C: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 34FC2F: mov dword ptr [ecx + 0xc], ebx */
    U32((ecx + 0xCu), 0) = (uint32_t)(ebx);
    /* 34FC32: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34FC33: ret  */
    goto Lret;
L_34FC34: ;
    /* 34FC34: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FC35: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FC36: call 0x351dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00351DC0)();
    /* 34FC3B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34FC3C: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 34FC3D: jmp 0x34fbe1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34FBE1; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
