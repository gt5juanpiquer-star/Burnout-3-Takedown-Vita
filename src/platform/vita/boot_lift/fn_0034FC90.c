#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x0034FC90 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros; extern uint64_t d3d_k_masc;
#include "decomp/lift.h"
extern void fn_00351DC0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

int xk_d3d_nat_fn(uint32_t a);
void fn_0034FC90_nat(uint32_t ecx, uint32_t edx);
uint32_t fn_0034FC90(uint32_t ecx, uint32_t edx)
{
    d3d_kgen++; d3d_k_masc |= ecx < 189u ? 3ull << (ecx >> 2) : ~0ull; if (ecx != 0x70u) d3d_k_otros = 1u;      /* (14-dic) c112..c115 (matriz de la copia de 3AA50) no cuentan: nat_pr_tomar */      /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    { extern uint32_t nat_m_act, nat_m_reg; nat_m_reg = ecx; nat_m_act = edx; }      /* (17-nov) renderizador propio: última matriz de 4 registros subida (ecx = registro, edx = datos) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034FC90U), 0)) { fn_0034FC90_nat(ecx, edx); return U32(U32(0x0035FEE8u, 0), 0); }      /* (21-nov) el x86 deja en EAX el cursor nuevo del búfer de órdenes ([dev+0]) y hay llamadores que siguen escribiendo en él: con 0 escribían en memoria baja (congelado en carrera con d3d_nativo.on) */
    XB_COV(8470);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_34FC90: ;
    /* 34FC90: mov eax, dword ptr [0x35da40] */
    eax = U32(0x0035DA40u, 0);
    /* 34FC95: add eax, 0x4c */
    eax = lf_add(&fl, eax, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34FC98: cmp eax, dword ptr [0x35da44] */
    (void)lf_sub(&fl, eax, U32(0x0035DA44u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FC9E: jae 0x34fd24 */
    if (CC_AE(fl)) goto L_34FD24;
    /* 34FCA4: mov dword ptr [0x35da40], eax */
    U32(0x0035DA40u, 0) = (uint32_t)(eax);
    /* 34FCA9: movq mm0, qword ptr [edx] */
    mmx[0] = ((uint64_t)U32((edx), 0) | ((uint64_t)U32((edx), 4) << 32));
    /* 34FCAC: movq mm1, qword ptr [edx + 8] */
    mmx[1] = ((uint64_t)U32((edx + 0x8u), 0) | ((uint64_t)U32((edx + 0x8u), 4) << 32));
    /* 34FCB0: movq mm2, qword ptr [edx + 0x10] */
    mmx[2] = ((uint64_t)U32((edx + 0x10u), 0) | ((uint64_t)U32((edx + 0x10u), 4) << 32));
    /* 34FCB4: movq mm3, qword ptr [edx + 0x18] */
    mmx[3] = ((uint64_t)U32((edx + 0x18u), 0) | ((uint64_t)U32((edx + 0x18u), 4) << 32));
    /* 34FCB8: movq mm4, qword ptr [edx + 0x20] */
    mmx[4] = ((uint64_t)U32((edx + 0x20u), 0) | ((uint64_t)U32((edx + 0x20u), 4) << 32));
    /* 34FCBC: movq mm5, qword ptr [edx + 0x28] */
    mmx[5] = ((uint64_t)U32((edx + 0x28u), 0) | ((uint64_t)U32((edx + 0x28u), 4) << 32));
    /* 34FCC0: movq mm6, qword ptr [edx + 0x30] */
    mmx[6] = ((uint64_t)U32((edx + 0x30u), 0) | ((uint64_t)U32((edx + 0x30u), 4) << 32));
    /* 34FCC4: movq mm7, qword ptr [edx + 0x38] */
    mmx[7] = ((uint64_t)U32((edx + 0x38u), 0) | ((uint64_t)U32((edx + 0x38u), 4) << 32));
    /* 34FCC8: mov dword ptr [eax - 0x4c], 0x41ea4 */
    U32((eax + 0xFFFFFFB4u), 0) = (uint32_t)(0x41EA4u);
    /* 34FCCF: mov dword ptr [eax - 0x48], ecx */
    U32((eax + 0xFFFFFFB8u), 0) = (uint32_t)(ecx);
    /* 34FCD2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FCD5: lea ecx, [ecx + 0x360198] */
    ecx = (ecx + 0x360198u);
    /* 34FCDB: mov dword ptr [eax - 0x44], 0x400b80 */
    U32((eax + 0xFFFFFFBCu), 0) = (uint32_t)(0x400B80u);
    /* 34FCE2: movq qword ptr [eax - 0x40], mm0 */
    U32((eax + 0xFFFFFFC0u), 0) = (uint32_t)mmx[0]; U32((eax + 0xFFFFFFC0u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 34FCE6: movq qword ptr [ecx], mm0 */
    U32((ecx), 0) = (uint32_t)mmx[0]; U32((ecx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 34FCE9: movq qword ptr [eax - 0x38], mm1 */
    U32((eax + 0xFFFFFFC8u), 0) = (uint32_t)mmx[1]; U32((eax + 0xFFFFFFC8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 34FCED: movq qword ptr [ecx + 8], mm1 */
    U32((ecx + 0x8u), 0) = (uint32_t)mmx[1]; U32((ecx + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 34FCF1: movq qword ptr [eax - 0x30], mm2 */
    U32((eax + 0xFFFFFFD0u), 0) = (uint32_t)mmx[2]; U32((eax + 0xFFFFFFD0u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 34FCF5: movq qword ptr [ecx + 0x10], mm2 */
    U32((ecx + 0x10u), 0) = (uint32_t)mmx[2]; U32((ecx + 0x10u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 34FCF9: movq qword ptr [eax - 0x28], mm3 */
    U32((eax + 0xFFFFFFD8u), 0) = (uint32_t)mmx[3]; U32((eax + 0xFFFFFFD8u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 34FCFD: movq qword ptr [ecx + 0x18], mm3 */
    U32((ecx + 0x18u), 0) = (uint32_t)mmx[3]; U32((ecx + 0x18u), 4) = (uint32_t)(mmx[3] >> 32);
    /* 34FD01: movq qword ptr [eax - 0x20], mm4 */
    U32((eax + 0xFFFFFFE0u), 0) = (uint32_t)mmx[4]; U32((eax + 0xFFFFFFE0u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 34FD05: movq qword ptr [ecx + 0x20], mm4 */
    U32((ecx + 0x20u), 0) = (uint32_t)mmx[4]; U32((ecx + 0x20u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 34FD09: movq qword ptr [eax - 0x18], mm5 */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)mmx[5]; U32((eax + 0xFFFFFFE8u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 34FD0D: movq qword ptr [ecx + 0x28], mm5 */
    U32((ecx + 0x28u), 0) = (uint32_t)mmx[5]; U32((ecx + 0x28u), 4) = (uint32_t)(mmx[5] >> 32);
    /* 34FD11: movq qword ptr [eax - 0x10], mm6 */
    U32((eax + 0xFFFFFFF0u), 0) = (uint32_t)mmx[6]; U32((eax + 0xFFFFFFF0u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 34FD15: movq qword ptr [ecx + 0x30], mm6 */
    U32((ecx + 0x30u), 0) = (uint32_t)mmx[6]; U32((ecx + 0x30u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 34FD19: movq qword ptr [eax - 8], mm7 */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)mmx[7]; U32((eax + 0xFFFFFFF8u), 4) = (uint32_t)(mmx[7] >> 32);
    /* 34FD1D: movq qword ptr [ecx + 0x38], mm7 */
    U32((ecx + 0x38u), 0) = (uint32_t)mmx[7]; U32((ecx + 0x38u), 4) = (uint32_t)(mmx[7] >> 32);
    /* 34FD21: emms  */
    /* 34FD23: ret  */
    goto Lret;
L_34FD24: ;
    /* 34FD24: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FD25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FD26: call 0x351dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00351DC0)();
    /* 34FD2B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34FD2C: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 34FD2D: jmp 0x34fc90 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34FC90; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
