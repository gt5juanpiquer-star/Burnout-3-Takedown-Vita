/* 0x00036430 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00246290(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00036430(uint32_t ecx, uint32_t esi)
{
    XB_COV(1513);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_36430: ;
    /* 36430: mov eax, 1 */
    eax = 0x1u;
    /* 36435: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36437: call 0x246290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00246290)(eax, ecx, edx);
    /* 3643C: and eax, dword ptr [esi + 0xc20] */
    eax = lf_logic(&fl, eax & U32((esi + 0xC20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36442: and edx, dword ptr [esi + 0xc24] */
    edx = lf_logic(&fl, edx & U32((esi + 0xC24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36448: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3644A: je 0x36452 */
    if (CC_E(fl)) goto L_36452;
    /* 3644C: mov eax, 1 */
    eax = 0x1u;
    /* 36451: ret  */
    goto Lret;
L_36452: ;
    /* 36452: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36454: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
