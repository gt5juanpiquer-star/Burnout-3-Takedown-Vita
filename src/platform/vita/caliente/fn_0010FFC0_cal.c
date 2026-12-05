/* 0x0010FFC0 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0010FFC0_elev(uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    U32(esp, 0) = 0;
L_10FFC0: ;
    /* 10FFC0: movsx eax, byte ptr [ecx] */
    eax = SX8(U8((ecx), 0));
    /* 10FFC3: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 10FFC6: movsx edx, byte ptr [0x73bf3c] */
    edx = SX8(U8(0x0073BF3Cu, 0));
    /* 10FFCD: ja 0x10fffc */
    if (CC_A(fl)) goto L_10FFFC;
    /* 10FFCF: jmp dword ptr [eax*4 + 0x110004] */
    switch (eax) {
    case 0: goto L_10FFD6;
    case 1: goto L_10FFD9;
    case 2: goto L_10FFD6;
    case 3: goto L_10FFDF;
    case 4: goto L_10FFE5;
    case 5: goto L_10FFFC;
    case 6: goto L_10FFFC;
    case 7: goto L_10FFFC;
    default: goto Lret;
    }
L_10FFD6: ;
    /* 10FFD6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10FFD8: ret  */
    goto Lret;
L_10FFD9: ;
    /* 10FFD9: mov eax, 1 */
    eax = 0x1u;
    /* 10FFDE: ret  */
    goto Lret;
L_10FFDF: ;
    /* 10FFDF: mov eax, 2 */
    eax = 0x2u;
    /* 10FFE4: ret  */
    goto Lret;
L_10FFE5: ;
    /* 10FFE5: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 10FFE8: movsx eax, byte ptr [eax + 0x242b] */
    eax = SX8(U8((eax + 0x242Bu), 0));
    /* 10FFEF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10FFF1: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10FFF3: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10FFF5: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 10FFF8: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 10FFFB: ret  */
    goto Lret;
L_10FFFC: ;
    /* 10FFFC: mov eax, 6 */
    eax = 0x6u;
    /* 110001: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0010FFC0_nat(uint32_t o);
uint8_t fn_0010FFC0(uint32_t o) { if (xk_elev_cal(0x0010FFC0U)) return (uint8_t)fn_0010FFC0_elev((uint32_t)o); return fn_0010FFC0_nat(o); }
