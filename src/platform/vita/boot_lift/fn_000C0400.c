/* 0x000C0400 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C0400(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2555);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C0400: ;
    /* C0400: mov al, byte ptr [eax + 0xae] */
    SET_LO8(eax, U8((eax + 0xAEu), 0));
    /* C0406: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* C0408: jle 0xc041d */
    if (CC_LE(fl)) goto L_C041D;
    /* C040A: mov dl, byte ptr [esp + 4] */
    SET_LO8(edx, P_U8((esp + 0x4u), 0));
    /* C040E: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* C0411: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C0417: mov byte ptr [ecx + 0x73f5a9], dl */
    U8((ecx + 0x73F5A9u), 0) = (uint8_t)(LO8(edx));
L_C041D: ;
    /* C041D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
