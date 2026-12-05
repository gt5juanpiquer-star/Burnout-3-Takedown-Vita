// @difftest args=s0:u32,s1:u32 ret=u8 calls=fn_000FDAB0:eax:u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x000FDB10 — elevado automáticamente de 12 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_000FDAB0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint8_t fn_000FDB10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2960);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FDB10: ;
    /* FDB10: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* FDB14: call 0xfdab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FDAB0)(eax);
    /* FDB19: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FDB1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
