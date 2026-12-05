// @difftest args=ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00135E20 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00135E20(uint32_t ecx)
{
    XB_COV(3156);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_135E20: ;
    /* 135E20: mov eax, dword ptr [ecx + 0x158] */
    eax = U32((ecx + 0x158u), 0);
    /* 135E26: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 135E2E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 135E30: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 135E32: je 0x135e4e */
    if (CC_E(fl)) goto L_135E4E;
    /* 135E34: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 135E38: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 135E3D: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 135E42: mov dword ptr [ecx + 0x158], edx */
    U32((ecx + 0x158u), 0) = (uint32_t)(edx);
    /* 135E48: mov dword ptr [ecx + 0x160], edx */
    U32((ecx + 0x160u), 0) = (uint32_t)(edx);
L_135E4E: ;
    /* 135E4E: mov eax, dword ptr [ecx + 0x15c] */
    eax = U32((ecx + 0x15Cu), 0);
    /* 135E54: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 135E56: je 0x135e72 */
    if (CC_E(fl)) goto L_135E72;
    /* 135E58: or byte ptr [eax + 0x37], 4 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x4u, 0xFFu, 0x80u));
    /* 135E5C: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 135E61: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 135E66: mov dword ptr [ecx + 0x15c], edx */
    U32((ecx + 0x15Cu), 0) = (uint32_t)(edx);
    /* 135E6C: mov dword ptr [ecx + 0x164], edx */
    U32((ecx + 0x164u), 0) = (uint32_t)(edx);
L_135E72: ;
    /* 135E72: mov dword ptr [ecx + 0x148], edx */
    U32((ecx + 0x148u), 0) = (uint32_t)(edx);
    /* 135E78: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
