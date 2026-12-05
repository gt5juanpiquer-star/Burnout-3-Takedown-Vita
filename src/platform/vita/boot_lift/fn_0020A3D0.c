// @difftest ret=u32 calls=fn_001F8D00:s0|fn_0020E850: zonas=16 cases=1500 min=150 finitos=1
/* 0x0020A3D0 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0020E850(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0020A3D0(void)
{
    XB_COV(5457);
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
L_20A3D0: ;
    /* 20A3D0: mov eax, dword ptr [0x41ce4c] */
    eax = U32(0x0041CE4Cu, 0);
    /* 20A3D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A3D7: je 0x20a3ed */
    if (CC_E(fl)) goto L_20A3ED;
    /* 20A3D9: call 0x20e850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0020E850)();
    /* 20A3DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A3E0: jne 0x20a3e3 */
    if (CC_NE(fl)) goto L_20A3E3;
    /* 20A3E2: ret  */
    goto Lret;
L_20A3E3: ;
    /* 20A3E3: mov dword ptr [0x41ce4c], 0 */
    U32(0x0041CE4Cu, 0) = (uint32_t)(0x0u);
L_20A3ED: ;
    /* 20A3ED: push 0x41cdd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41CDD0u;
    /* 20A3F2: call 0x1f8d00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001F8D00)(P_U32(esp, 0));
    /* 20A3F7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A3FA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
