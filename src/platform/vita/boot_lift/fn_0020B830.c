// @difftest ret=u32 calls=fn_001F8D00:s0|fn_0020FD50: zonas=16 cases=1500 min=150 finitos=1
/* 0x0020B830 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0020FD50(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0020B830(void)
{
    XB_COV(5484);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_20B830: ;
    /* 20B830: mov eax, dword ptr [0x41ced0] */
    eax = U32(0x0041CED0u, 0);
    /* 20B835: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B837: je 0x20b84d */
    if (CC_E(fl)) goto L_20B84D;
    /* 20B839: call 0x20fd50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0020FD50)();
    /* 20B83E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B840: jne 0x20b843 */
    if (CC_NE(fl)) goto L_20B843;
    /* 20B842: ret  */
    goto Lret;
L_20B843: ;
    /* 20B843: mov dword ptr [0x41ced0], 0 */
    U32(0x0041CED0u, 0) = (uint32_t)(0x0u);
L_20B84D: ;
    /* 20B84D: push 0x41ce68 */
    esp -= 4;
    P_U32(esp, 0) = 0x41CE68u;
    /* 20B852: call 0x1f8d00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001F8D00)(P_U32(esp, 0));
    /* 20B857: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B85A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
