// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x0002BFD0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0002BFD0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1447);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2BFD0: ;
    /* 2BFD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BFD1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BFD2: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2BFD6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BFD8: lea eax, [ecx + 0xf4] */
    eax = (ecx + 0xF4u);
    /* 2BFDE: mov edi, edi */
    edi = edi;
L_2BFE0: ;
    /* 2BFE0: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 2BFE2: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2BFE4: je 0x2bffe */
    if (CC_E(fl)) goto L_2BFFE;
    /* 2BFE6: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2BFE9: jne 0x2bff5 */
    if (CC_NE(fl)) goto L_2BFF5;
    /* 2BFEB: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2BFED: mov byte ptr [edx + ecx + 0x114], 1 */
    U8((edx + ecx + 0x114u), 0) = (uint8_t)(0x1u);
L_2BFF5: ;
    /* 2BFF5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2BFF6: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BFF9: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BFFC: jl 0x2bfe0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2BFE0; }
L_2BFFE: ;
    /* 2BFFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BFFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2C000: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
