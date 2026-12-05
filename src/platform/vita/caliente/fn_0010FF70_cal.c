/* 0x0010FF70 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_0010FF70_elev(uint32_t a_s0)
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
L_10FF70: ;
    /* 10FF70: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 10FF72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10FF74: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 10FF77: jne 0x10ff8d */
    if (CC_NE(fl)) goto L_10FF8D;
    /* 10FF79: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 10FF7C: mov ecx, dword ptr [ecx + 0xb0] */
    ecx = U32((ecx + 0xB0u), 0);
    /* 10FF82: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10FF84: je 0x10ffb3 */
    if (CC_E(fl)) goto L_10FFB3;
    /* 10FF86: lea eax, [ecx + 0x1060] */
    eax = (ecx + 0x1060u);
    /* 10FF8C: ret  */
    goto Lret;
L_10FF8D: ;
    /* 10FF8D: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 10FF90: je 0x10ffaa */
    if (CC_E(fl)) goto L_10FFAA;
    /* 10FF92: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10FF94: je 0x10ffaa */
    if (CC_E(fl)) goto L_10FFAA;
    /* 10FF96: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 10FF99: je 0x10ffaa */
    if (CC_E(fl)) goto L_10FFAA;
    /* 10FF9B: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 10FF9E: je 0x10ffaa */
    if (CC_E(fl)) goto L_10FFAA;
    /* 10FFA0: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 10FFA3: je 0x10ffaa */
    if (CC_E(fl)) goto L_10FFAA;
    /* 10FFA5: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 10FFA8: jne 0x10ffb3 */
    if (CC_NE(fl)) goto L_10FFB3;
L_10FFAA: ;
    /* 10FFAA: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 10FFAD: mov eax, dword ptr [edx + 0x208] */
    eax = U32((edx + 0x208u), 0);
L_10FFB3: ;
    /* 10FFB3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint32_t fn_0010FF70_nat(uint32_t o);
uint32_t fn_0010FF70(uint32_t o) { if (xk_elev_cal(0x0010FF70U)) return (uint32_t)fn_0010FF70_elev((uint32_t)o); return fn_0010FF70_nat(o); }
