/* 0x000A4C70 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000A4C70(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2327);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_A4C70: ;
    /* A4C70: movzx ecx, byte ptr [eax + 0x12dc] */
    ecx = U8((eax + 0x12DCu), 0);
    /* A4C77: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A4C7D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A4C80: mov edx, dword ptr [edx + esi*4] */
    edx = U32((edx + esi * 4), 0);
    /* A4C83: lea ecx, [eax + ecx*8 + 0x1288] */
    ecx = (eax + ecx * 8 + 0x1288u);
    /* A4C8A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* A4C8C: mov dl, byte ptr [esp + 8] */
    SET_LO8(edx, P_U8((esp + 0x8u), 0));
    /* A4C90: mov byte ptr [ecx + 4], dl */
    U8((ecx + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* A4C93: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* A4C97: mov byte ptr [ecx + 5], 0 */
    U8((ecx + 0x5u), 0) = (uint8_t)(0x0u);
    /* A4C9B: movzx ecx, byte ptr [eax + 0x12dc] */
    ecx = U8((eax + 0x12DCu), 0);
    /* A4CA2: mov dword ptr [eax + ecx*4 + 0x12c0], edx */
    U32((eax + ecx * 4 + 0x12C0u), 0) = (uint32_t)(edx);
    /* A4CA9: inc byte ptr [eax + 0x12dc] */
    { uint32_t lf_c = fl.cf;
      U8((eax + 0x12DCu), 0) = (uint8_t)(lf_inc(&fl, U8((eax + 0x12DCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A4CAF: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
