#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x003426B0 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034235D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_003426B0(uint32_t ecx)
{
    XB_COV(8260);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_3426B0: ;
    /* 3426B0: cmp dword ptr [ecx + 0x260], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x260u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3426B7: jne 0x3426dd */
    if (CC_NE(fl)) goto L_3426DD;
    /* 3426B9: cmp dword ptr [ecx + 0x220], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x220u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3426C0: jle 0x3426cc */
    if (CC_LE(fl)) goto L_3426CC;
    /* 3426C2: mov dword ptr [0xfef00144], 1 */
    U32(0xFEF00144u, 0) = (uint32_t)(0x1u);
L_3426CC: ;
    /* 3426CC: mov eax, dword ptr [ecx + 0x24c] */
    eax = U32((ecx + 0x24Cu), 0);
    /* 3426D2: test byte ptr [eax + 7], 0x80 */
    (void)lf_logic(&fl, U8((eax + 0x7u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 3426D6: jne 0x3426dd */
    if (CC_NE(fl)) goto L_3426DD;
    /* 3426D8: jmp 0x34235d */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034235D)(ecx);
    esp -= 4;
    goto Lret;
L_3426DD: ;
    /* 3426DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
