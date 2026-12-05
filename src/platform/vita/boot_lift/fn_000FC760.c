/* 0x000FC760 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000FC760(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(2949);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_FC760: ;
    /* FC760: test byte ptr [eax + 0xd2c], 1 */
    (void)lf_logic(&fl, U8((eax + 0xD2Cu), 0) & 0x1u, 0xFFu, 0x80u);
    /* FC767: je 0xfc7c2 */
    if (CC_E(fl)) goto L_FC7C2;
    /* FC769: mov edx, dword ptr [eax + 0xd3c] */
    edx = U32((eax + 0xD3Cu), 0);
    /* FC76F: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* FC771: mov edx, dword ptr [eax + 0xd40] */
    edx = U32((eax + 0xD40u), 0);
    /* FC777: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* FC779: mov edx, dword ptr [eax + 0xd44] */
    edx = U32((eax + 0xD44u), 0);
    /* FC77F: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* FC782: mov edx, dword ptr [eax + 0xd48] */
    edx = U32((eax + 0xD48u), 0);
    /* FC788: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* FC78B: mov edx, dword ptr [eax + 0xd4c] */
    edx = U32((eax + 0xD4Cu), 0);
    /* FC791: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* FC794: mov edx, dword ptr [eax + 0xd50] */
    edx = U32((eax + 0xD50u), 0);
    /* FC79A: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* FC79D: mov edx, dword ptr [eax + 0xd54] */
    edx = U32((eax + 0xD54u), 0);
    /* FC7A3: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* FC7A6: mov edx, dword ptr [eax + 0xd58] */
    edx = U32((eax + 0xD58u), 0);
    /* FC7AC: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* FC7AF: mov edx, dword ptr [eax + 0xd5c] */
    edx = U32((eax + 0xD5Cu), 0);
    /* FC7B5: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* FC7B8: and byte ptr [eax + 0xd2c], 0xfe */
    U8((eax + 0xD2Cu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xD2Cu), 0) & 0xFEu, 0xFFu, 0x80u));
    /* FC7BF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FC7C1: ret  */
    goto Lret;
L_FC7C2: ;
    /* FC7C2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* FC7C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
