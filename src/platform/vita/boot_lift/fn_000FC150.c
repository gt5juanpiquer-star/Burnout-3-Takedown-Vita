/* 0x000FC150 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000FC150(uint32_t eax, uint32_t edx)
{
    XB_COV(2943);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t ecx = 0;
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
L_FC150: ;
    /* FC150: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* FC152: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* FC155: jne 0xfc186 */
    if (CC_NE(fl)) goto L_FC186;
    /* FC157: mov byte ptr [eax + 0x10], dl */
    U8((eax + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* FC15A: mov edx, dword ptr [0x4a2144] */
    edx = U32(0x004A2144u, 0);
    /* FC160: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FC165: jne 0xfc169 */
    if (CC_NE(fl)) goto L_FC169;
    /* FC167: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_FC169: ;
    /* FC169: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* FC16C: je 0xfc173 */
    if (CC_E(fl)) goto L_FC173;
    /* FC16E: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* FC171: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_FC173: ;
    /* FC173: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* FC175: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* FC178: mov byte ptr [eax + 3], 0x14 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x14u);
    /* FC17C: mov word ptr [eax + 0xc], dx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* FC180: mov byte ptr [eax + 2], 1 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x1u);
    /* FC184: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_FC186: ;
    /* FC186: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
