/* 0x0020E250 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001F8EA0(void);
extern void fn_001F91B0(void);
extern void fn_0020E010(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020E250(void)
{
    XB_COV(5566);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_20E250: ;
    /* 20E250: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20E251: push 0x3080e */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Eu;
    /* 20E256: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20E258: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20E25A: push 0x41ce68 */
    esp -= 4;
    P_U32(esp, 0) = 0x41CE68u;
    /* 20E25F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20E261: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20E263: push 0x36edc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDC8u;
    /* 20E268: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20E26A: call 0x1f8ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20E26F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20E272: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20E273: call 0x1f91b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F91B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 20E278: mov esi, eax */
    esi = eax;
    /* 20E27A: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E27D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20E27F: jne 0x20e283 */
    if (CC_NE(fl)) goto L_20E283;
    /* 20E281: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20E282: ret  */
    goto Lret;
L_20E283: ;
    /* 20E283: call 0x20e010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020E010)(esi);
    /* 20E288: mov eax, esi */
    eax = esi;
    /* 20E28A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20E28B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
