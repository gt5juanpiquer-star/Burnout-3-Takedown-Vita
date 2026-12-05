/* 0x0025003D — elevado automáticamente de 22 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F3AB(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0025003D(uint32_t ecx)
{
    XB_COV(6770);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_25003D: ;
    /* 25003D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25003E: mov esi, ecx */
    esi = ecx;
    /* 250040: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 250042: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250044: je 0x250051 */
    if (CC_E(fl)) goto L_250051;
    /* 250046: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 250048: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250049: call 0x24f3ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F3AB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25004E: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_250051: ;
    /* 250051: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250052: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
