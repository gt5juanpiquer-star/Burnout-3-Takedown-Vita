/* 0x0033F97C — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033F851(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0033F97C(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8195);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33F97C: ;
    /* 33F97C: call 0x33f851 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033F851)(ecx);
    /* 33F981: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F983: je 0x33f9b9 */
    if (CC_E(fl)) goto L_33F9B9;
    /* 33F985: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 33F989: mov dword ptr [eax + 0xc0], ecx */
    U32((eax + 0xC0u), 0) = (uint32_t)(ecx);
    /* 33F98F: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 33F993: mov word ptr [eax], 4 */
    U16((eax), 0) = (uint16_t)(0x4u);
    /* 33F998: mov word ptr [eax + 0x84], 0x18 */
    U16((eax + 0x84u), 0) = (uint16_t)(0x18u);
    /* 33F9A1: mov word ptr [eax + 0xb6], 0x18 */
    U16((eax + 0xB6u), 0) = (uint16_t)(0x18u);
    /* 33F9AA: mov dword ptr [eax + 0xb8], ecx */
    U32((eax + 0xB8u), 0) = (uint32_t)(ecx);
    /* 33F9B0: mov word ptr [eax + 0xbc], 0x20c */
    U16((eax + 0xBCu), 0) = (uint16_t)(0x20Cu);
L_33F9B9: ;
    /* 33F9B9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
