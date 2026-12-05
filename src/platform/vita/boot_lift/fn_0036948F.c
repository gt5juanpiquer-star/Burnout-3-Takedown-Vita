// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+0x18:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0036948F — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0036948F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8776);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_36948F: ;
    /* 36948F: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 369493: test byte ptr [ecx + 0xb], 0x10 */
    (void)lf_logic(&fl, U8((ecx + 0xBu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 369497: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 36949B: je 0x3694b8 */
    if (CC_E(fl)) goto L_3694B8;
    /* 36949D: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 3694A3: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 3694A6: movsx ecx, byte ptr [ecx + 0x14] */
    ecx = SX8(U8((ecx + 0x14u), 0));
    /* 3694AA: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 3694AD: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3694AF: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3694B3: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 3694B6: jmp 0x3694d1 */
    goto L_3694D1;
L_3694B8: ;
    /* 3694B8: mov dword ptr [eax], 5 */
    U32((eax), 0) = (uint32_t)(0x5u);
    /* 3694BE: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 3694C1: movsx ecx, byte ptr [ecx + 0x14] */
    ecx = SX8(U8((ecx + 0x14u), 0));
    /* 3694C5: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 3694C8: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3694CA: and dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3694CE: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_3694D1: ;
    /* 3694D1: and dword ptr [eax + 0xc], 0 */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3694D5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3694D7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
