/* 0x000FC190 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FC190(uint32_t eax, uint32_t edx)
{
    XB_COV(2944);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_FC190: ;
    /* FC190: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* FC192: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* FC195: jne 0xfc1c2 */
    if (CC_NE(fl)) goto L_FC1C2;
    /* FC197: mov byte ptr [eax + 0x10], dl */
    U8((eax + 0x10u), 0) = (uint8_t)(LO8(edx));
    /* FC19A: mov edx, dword ptr [0x4a2144] */
    edx = U32(0x004A2144u, 0);
    /* FC1A0: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* FC1A5: jne 0xfc1a9 */
    if (CC_NE(fl)) goto L_FC1A9;
    /* FC1A7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_FC1A9: ;
    /* FC1A9: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* FC1AC: je 0xfc1b3 */
    if (CC_E(fl)) goto L_FC1B3;
    /* FC1AE: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* FC1B1: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_FC1B3: ;
    /* FC1B3: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* FC1B5: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* FC1B8: mov byte ptr [eax + 3], 0x11 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x11u);
    /* FC1BC: mov word ptr [eax + 0xc], dx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* FC1C0: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_FC1C2: ;
    /* FC1C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
