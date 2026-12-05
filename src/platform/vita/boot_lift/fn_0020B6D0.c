/* 0x0020B6D0 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001F91B0(void);
extern void fn_0020B490(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0020B6D0(void)
{
    XB_COV(5480);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_20B6D0: ;
    /* 20B6D0: mov eax, dword ptr [0x7644f4] */
    eax = U32(0x007644F4u, 0);
    /* 20B6D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B6D6: push 0x3080d */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Du;
    /* 20B6DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B6DD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B6DF: push 0x41cdd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41CDD0u;
    /* 20B6E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20B6E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B6E7: call 0x1f91b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F91B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 20B6EC: mov esi, eax */
    esi = eax;
    /* 20B6EE: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B6F1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20B6F3: jne 0x20b6f7 */
    if (CC_NE(fl)) goto L_20B6F7;
    /* 20B6F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20B6F6: ret  */
    goto Lret;
L_20B6F7: ;
    /* 20B6F7: call 0x20b490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020B490)(esi);
    /* 20B6FC: mov eax, esi */
    eax = esi;
    /* 20B6FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20B6FF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
