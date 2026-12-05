/* 0x0010C920 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0010C920_elev(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    U32(esp, 0) = 0;
L_10C920: ;
    /* 10C920: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 10C922: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 10C924: je 0x10c931 */
    if (CC_E(fl)) goto L_10C931;
    /* 10C926: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10C928: je 0x10c931 */
    if (CC_E(fl)) goto L_10C931;
    /* 10C92A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 10C92C: je 0x10c931 */
    if (CC_E(fl)) goto L_10C931;
    /* 10C92E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C930: ret  */
    goto Lret;
L_10C931: ;
    /* 10C931: mov eax, 1 */
    eax = 0x1u;
    /* 10C936: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0010C920_nat(uint32_t p);
uint8_t fn_0010C920(uint32_t p) { if (xk_elev_cal(0x0010C920U)) return (uint8_t)fn_0010C920_elev((uint32_t)p); return fn_0010C920_nat(p); }
