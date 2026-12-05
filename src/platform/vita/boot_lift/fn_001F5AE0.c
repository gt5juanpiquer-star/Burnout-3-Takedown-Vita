// @difftest ret=void calls=fn_001DB030:|fn_001DB180:|fn_001DB1E0: zonas=16 cases=1500 min=150 finitos=1
/* 0x001F5AE0 — elevado automáticamente de 25 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001DB030(void);
typedef void (*lfs_void_v)(void);

void fn_001F5AE0(void)
{
    XB_COV(4900);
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
L_1F5AE0: ;
    /* 1F5AE0: mov eax, dword ptr [0x41b7e0] */
    eax = U32(0x0041B7E0u, 0);
    /* 1F5AE5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F5AE7: jne 0x1f5af8 */
    if (CC_NE(fl)) goto L_1F5AF8;
    /* 1F5AE9: call 0x1db030 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001DB030)();
    /* 1F5AEE: call 0x1db180 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001DB180)();
    /* 1F5AF3: jmp 0x1db1e0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_001DB1E0)();
    esp -= 4;
    goto Lret;
L_1F5AF8: ;
    /* 1F5AF8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
