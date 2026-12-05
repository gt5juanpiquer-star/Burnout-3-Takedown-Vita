/* 0x0010C960 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0010C960_elev(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    U32(esp, 0) = 0;
L_10C960: ;
    /* 10C960: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 10C963: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C965: je 0x10c974 */
    if (CC_E(fl)) goto L_10C974;
    /* 10C967: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 10C96A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C96C: je 0x10c974 */
    if (CC_E(fl)) goto L_10C974;
    /* 10C96E: mov eax, 1 */
    eax = 0x1u;
    /* 10C973: ret  */
    goto Lret;
L_10C974: ;
    /* 10C974: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C976: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_0010C960_nat(const uint32_t obj);
uint32_t fn_0010C960(const uint32_t obj) { if (xk_elev_cal(0x0010C960U)) return (uint32_t)fn_0010C960_elev((uint32_t)obj); return fn_0010C960_nat(obj); }
