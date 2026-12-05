/* 0x0024FBA6 — elevado automáticamente de 26 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F683(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024FBA6(uint32_t ecx)
{
    XB_COV(6751);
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
L_24FBA6: ;
    /* 24FBA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FBA7: mov esi, ecx */
    esi = ecx;
    /* 24FBA9: mov dword ptr [esi + 0x28], 0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x0u);
    /* 24FBB0: call 0x24f683 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F683)(ecx);
    /* 24FBB5: mov dword ptr [esi + 0x24], 1 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x1u);
    /* 24FBBC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FBBE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FBBF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
