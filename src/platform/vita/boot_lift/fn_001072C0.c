// @difftest args=ecx:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001072C0 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_001072C0(uint32_t ecx)
{
    XB_COV(3024);
    uint32_t eax = 0;
    XMM xm0 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
L_1072C0: ;
    /* 1072C0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1072C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1072C5: mov dword ptr [ecx + 0x2b0], eax */
    U32((ecx + 0x2B0u), 0) = (uint32_t)(eax);
    /* 1072CB: mov byte ptr [ecx + 0x2ba], 3 */
    U8((ecx + 0x2BAu), 0) = (uint8_t)(0x3u);
    /* 1072D2: movss dword ptr [ecx + 0x2b4], xmm0 */
    U32((ecx + 0x2B4u), 0) = xm0.u[0];
    /* 1072DA: mov byte ptr [ecx + 0x2bb], al */
    U8((ecx + 0x2BBu), 0) = (uint8_t)(LO8(eax));
    /* 1072E0: ret  */
    goto Lret;
Lret:
    return eax;
}
