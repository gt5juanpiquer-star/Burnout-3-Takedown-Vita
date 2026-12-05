// @difftest ret=u32 calls=fn_00247294:s0 virtuales=s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x0024370F — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00247294(void);
typedef uint32_t (*lfn0)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0024370F(void)
{
    XB_COV(6339);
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
L_24370F: ;
    /* 24370F: mov eax, dword ptr [0x41d65c] */
    eax = U32(0x0041D65Cu, 0);
    /* 243714: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243716: je 0x24371a */
    if (CC_E(fl)) goto L_24371A;
    /* 243718: call eax */
    xb_pila_sp = esp - 16;
    XFN(lfn0, eax)();
L_24371A: ;
    /* 24371A: push 0x19 */
    esp -= 4;
    P_U32(esp, 0) = 0x19u;
    /* 24371C: call 0x247294 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00247294)(P_U32(esp, 0));
    /* 243721: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 243722: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
