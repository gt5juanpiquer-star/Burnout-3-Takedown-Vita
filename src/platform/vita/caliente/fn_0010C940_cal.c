/* 0x0010C940 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0010C940_elev(uint32_t a_s0)
{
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
    esp = lf_base + 80 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_10C940: ;
    /* 10C940: mov cl, byte ptr [eax + 0x19] */
    SET_LO8(ecx, U8((eax + 0x19u), 0));
    /* 10C943: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10C945: je 0x10c954 */
    if (CC_E(fl)) goto L_10C954;
    /* 10C947: mov cl, byte ptr [eax + 0x18] */
    SET_LO8(ecx, U8((eax + 0x18u), 0));
    /* 10C94A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10C94C: je 0x10c954 */
    if (CC_E(fl)) goto L_10C954;
    /* 10C94E: mov eax, 1 */
    eax = 0x1u;
    /* 10C953: ret  */
    goto Lret;
L_10C954: ;
    /* 10C954: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C956: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_0010C940_nat(const uint32_t obj);
uint32_t fn_0010C940(const uint32_t obj) { if (xk_elev_cal(0x0010C940U)) return (uint32_t)fn_0010C940_elev((uint32_t)obj); return fn_0010C940_nat(obj); }
