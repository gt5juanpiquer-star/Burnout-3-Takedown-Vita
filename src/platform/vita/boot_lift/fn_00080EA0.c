// @difftest args=eax:u32 ret=void calls=fn_000EAA40:ecx zonas=16 cases=1500 min=150 finitos=1
/* 0x00080EA0 — elevado automáticamente de 20 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_000EAA40(void);
typedef void (*lfs_void_u)(uint32_t);

void fn_00080EA0(uint32_t eax)
{
    XB_COV(2044);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_80EA0: ;
    /* 80EA0: mov al, byte ptr [0x555e52] */
    SET_LO8(eax, U8(0x00555E52u, 0));
    /* 80EA5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80EA7: je 0x80eb3 */
    if (CC_E(fl)) goto L_80EB3;
    /* 80EA9: mov ecx, 0x555e48 */
    ecx = 0x555E48u;
    /* 80EAE: jmp 0xeaa40 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000EAA40)(ecx);
    esp -= 4;
    goto Lret;
L_80EB3: ;
    /* 80EB3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
