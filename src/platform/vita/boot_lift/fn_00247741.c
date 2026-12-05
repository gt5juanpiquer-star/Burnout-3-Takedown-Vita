/* 0x00247741 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: FID_conflict:__set_errno_from_matherr [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A45E(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00247741(uint32_t a_s0)
{
    XB_COV(6454);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_247741: ;
    /* 247741: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 247745: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247748: je 0x24775d */
    if (CC_E(fl)) goto L_24775D;
    /* 24774A: jle 0x247768 */
    if (CC_LE(fl)) goto L_247768;
    /* 24774C: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24774F: jg 0x247768 */
    if (CC_G(fl)) goto L_247768;
    /* 247751: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 247756: mov dword ptr [eax], 0x22 */
    U32((eax), 0) = (uint32_t)(0x22u);
    /* 24775C: ret  */
    goto Lret;
L_24775D: ;
    /* 24775D: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 247762: mov dword ptr [eax], 0x21 */
    U32((eax), 0) = (uint32_t)(0x21u);
L_247768: ;
    /* 247768: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
