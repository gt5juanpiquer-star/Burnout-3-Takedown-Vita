/* 0x000FC700 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FC700(uint32_t eax)
{
    XB_COV(2948);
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
    P_U32(esp, 0) = 0;
L_FC700: ;
    /* FC700: mov cl, byte ptr [eax + 0xcd0] */
    SET_LO8(ecx, U8((eax + 0xCD0u), 0));
    /* FC706: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* FC709: jne 0xfc751 */
    if (CC_NE(fl)) goto L_FC751;
    /* FC70B: mov edx, dword ptr [0x572da8] */
    edx = U32(0x00572DA8u, 0);
    /* FC711: mov dword ptr [eax + 0xce0], edx */
    U32((eax + 0xCE0u), 0) = (uint32_t)(edx);
    /* FC717: mov edx, dword ptr [0x4a2144] */
    edx = U32(0x004A2144u, 0);
    /* FC71D: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FC722: jne 0xfc726 */
    if (CC_NE(fl)) goto L_FC726;
    /* FC724: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_FC726: ;
    /* FC726: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* FC729: je 0xfc734 */
    if (CC_E(fl)) goto L_FC734;
    /* FC72B: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* FC72E: mov byte ptr [eax + 0xcd0], cl */
    U8((eax + 0xCD0u), 0) = (uint8_t)(LO8(ecx));
L_FC734: ;
    /* FC734: mov cl, byte ptr [eax + 0xcd0] */
    SET_LO8(ecx, U8((eax + 0xCD0u), 0));
    /* FC73A: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* FC73D: mov byte ptr [eax + 0xcd3], 0xf */
    U8((eax + 0xCD3u), 0) = (uint8_t)(0xFu);
    /* FC744: mov word ptr [eax + 0xcdc], dx */
    U16((eax + 0xCDCu), 0) = (uint16_t)(LO16(edx));
    /* FC74B: mov byte ptr [eax + 0xcd0], cl */
    U8((eax + 0xCD0u), 0) = (uint8_t)(LO8(ecx));
L_FC751: ;
    /* FC751: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FC753: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
