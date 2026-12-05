/* 0x001F7510 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaVirtualListenerUnregister [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F8D00(void);
extern void fn_00200320(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001F7510(void)
{
    XB_COV(4963);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1F7510: ;
    /* 1F7510: mov eax, dword ptr [0x41b90c] */
    eax = U32(0x0041B90Cu, 0);
    /* 1F7515: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7517: je 0x1f752d */
    if (CC_E(fl)) goto L_1F752D;
    /* 1F7519: call 0x200320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00200320)();
    /* 1F751E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7520: jne 0x1f7523 */
    if (CC_NE(fl)) goto L_1F7523;
    /* 1F7522: ret  */
    goto Lret;
L_1F7523: ;
    /* 1F7523: mov dword ptr [0x41b90c], 0 */
    U32(0x0041B90Cu, 0) = (uint32_t)(0x0u);
L_1F752D: ;
    /* 1F752D: push 0x41b890 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B890u;
    /* 1F7532: call 0x1f8d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F8D00)(P_U32(esp, 0));
    /* 1F7537: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F753A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
