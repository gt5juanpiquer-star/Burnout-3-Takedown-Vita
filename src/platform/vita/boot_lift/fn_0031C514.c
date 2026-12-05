/* 0x0031C514 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033968D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0031C514(uint32_t a_s0)
{
    XB_COV(7638);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31C514: ;
    /* 31C514: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C515: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 31C519: cmp dword ptr [esi + 0xc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31C51D: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 31C520: jne 0x31c53a */
    if (CC_NE(fl)) goto L_31C53A;
    /* 31C522: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C524: je 0x31c533 */
    if (CC_E(fl)) goto L_31C533;
    /* 31C526: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C527: call 0x33968d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033968D)(P_U32(esp, 0));
    /* 31C52C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 31C52F: and dword ptr [eax + 0x18], 0 */
    U32((eax + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31C533: ;
    /* 31C533: mov dword ptr [esi + 0xc], 0x80151904 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x80151904u);
L_31C53A: ;
    /* 31C53A: and dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C53E: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31C542: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31C543: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
