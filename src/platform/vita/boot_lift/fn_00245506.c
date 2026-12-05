/* 0x00245506 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245911(void);
extern void fn_0024A3DA(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00245506(void)
{
    XB_COV(6400);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_245506: ;
    /* 245506: call 0x245911 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00245911)();
    /* 24550B: cmp byte ptr [0x41d694], 0 */
    (void)lf_sub(&fl, U8(0x0041D694u, 0), 0x0u, 0xFFu, 0x80u);
    /* 245512: je 0x245519 */
    if (CC_E(fl)) goto L_245519;
    /* 245514: jmp 0x24a3da */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A3DA)();
    esp -= 4;
    goto Lret;
L_245519: ;
    /* 245519: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
