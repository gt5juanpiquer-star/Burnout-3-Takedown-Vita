// @difftest args=eax:u32,ecx:ptr ret=void calls=fn_00125FF0:ecx zonas=16 cases=1500 min=150 finitos=1
/* 0x001217B0 — elevado automáticamente de 16 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_00125FF0(void);
typedef void (*lfs_void_u)(uint32_t);

void fn_001217B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3120);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1217B0: ;
    /* 1217B0: mov al, byte ptr [ecx + 0x210] */
    SET_LO8(eax, U8((ecx + 0x210u), 0));
    /* 1217B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1217B8: je 0x1217bf */
    if (CC_E(fl)) goto L_1217BF;
    /* 1217BA: jmp 0x125ff0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00125FF0)(ecx);
    esp -= 4;
    goto Lret;
L_1217BF: ;
    /* 1217BF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
