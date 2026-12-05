// @difftest args=ecx:ptr ret=void calls=fn_00029C60:ecx globales=D_0057C0AC:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002C010 — elevado automáticamente de 13 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

void fn_0002C010(uint32_t ecx)
{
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
    U32(esp, 0) = 0;
L_2C010: ;
    /* 2C010: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2C012: mov dword ptr [ecx + 0x6c], eax */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2C015: mov dword ptr [ecx + 0x70], eax */
    U32((ecx + 0x70u), 0) = (uint32_t)(eax);
    /* 2C018: jmp 0x29c60 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00029C60)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
