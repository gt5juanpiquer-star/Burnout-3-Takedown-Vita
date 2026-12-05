/* 0x00103070 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00103070(uint32_t eax)
{
    XB_COV(2991);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_103070: ;
    /* 103070: mov edx, dword ptr [0x4a2144] */
    edx = U32(0x004A2144u, 0);
    /* 103076: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 10307B: jne 0x10307f */
    if (CC_NE(fl)) goto L_10307F;
    /* 10307D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_10307F: ;
    /* 10307F: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 103081: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 103084: je 0x10308b */
    if (CC_E(fl)) goto L_10308B;
    /* 103086: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* 103089: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_10308B: ;
    /* 10308B: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 10308D: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 103090: mov byte ptr [eax + 3], 0xa */
    U8((eax + 0x3u), 0) = (uint8_t)(0xAu);
    /* 103094: mov word ptr [eax + 0xc], dx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 103098: mov byte ptr [eax + 2], 1 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x1u);
    /* 10309C: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 10309E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
