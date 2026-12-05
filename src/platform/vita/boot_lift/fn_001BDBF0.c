/* 0x001BDBF0 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00219460(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001BDBF0(uint32_t esi)
{
    XB_COV(3979);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1BDBF0: ;
    /* 1BDBF0: mov eax, dword ptr [esi + 0x4c8] */
    eax = U32((esi + 0x4C8u), 0);
    /* 1BDBF6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDBF8: je 0x1bdc0e */
    if (CC_E(fl)) goto L_1BDC0E;
    /* 1BDBFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDBFB: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1BDC01: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDC04: mov dword ptr [esi + 0x4c8], 0 */
    U32((esi + 0x4C8u), 0) = (uint32_t)(0x0u);
L_1BDC0E: ;
    /* 1BDC0E: mov eax, dword ptr [esi + 0x4bc] */
    eax = U32((esi + 0x4BCu), 0);
    /* 1BDC14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDC16: je 0x1bdc2b */
    if (CC_E(fl)) goto L_1BDC2B;
    /* 1BDC18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDC19: call 0x219460 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00219460)(edi, P_U32(esp, 0));
    /* 1BDC1E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDC21: mov dword ptr [esi + 0x4bc], 0 */
    U32((esi + 0x4BCu), 0) = (uint32_t)(0x0u);
L_1BDC2B: ;
    /* 1BDC2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
