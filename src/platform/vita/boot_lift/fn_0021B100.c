// @difftest args=eax:u32,edx:ptr,ebx:ptr ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x0021B100 — elevado automáticamente de 10 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0021B100(uint32_t eax, uint32_t edx, uint32_t ebx)
{
    XB_COV(5811);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
L_21B100: ;
    /* 21B100: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 21B102: add byte ptr [ebx - 0x3974ef3c], al */
    U8((ebx + 0xC68B10C4u), 0) = (uint8_t)(lf_add(&fl, U8((ebx + 0xC68B10C4u), 0), LO8(eax), 0xFFu, 0x80u));
    /* 21B108: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B109: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
