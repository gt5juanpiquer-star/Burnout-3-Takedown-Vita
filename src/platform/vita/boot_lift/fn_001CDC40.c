/* 0x001CDC40 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CDC40(uint32_t eax)
{
    XB_COV(4169);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1CDC40: ;
    /* 1CDC40: mov ecx, dword ptr [eax + 0x2884] */
    ecx = U32((eax + 0x2884u), 0);
    /* 1CDC46: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDC48: jbe 0x1cdc80 */
    if (CC_BE(fl)) goto L_1CDC80;
    /* 1CDC4A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CDC4B: mov dword ptr [eax + 0x2884], ecx */
    U32((eax + 0x2884u), 0) = (uint32_t)(ecx);
    /* 1CDC51: movzx ecx, byte ptr [ecx + eax + 0x2784] */
    ecx = U8((ecx + eax + 0x2784u), 0);
    /* 1CDC59: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDC5C: mov dl, byte ptr [ecx + eax + 0x3b] */
    SET_LO8(edx, U8((ecx + eax + 0x3Bu), 0));
    /* 1CDC60: lea ecx, [ecx + eax + 4] */
    ecx = (ecx + eax + 0x4u);
    /* 1CDC64: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 1CDC67: mov byte ptr [ecx + 0x37], dl */
    U8((ecx + 0x37u), 0) = (uint8_t)(LO8(edx));
    /* 1CDC6A: mov edx, dword ptr [eax + 0x2884] */
    edx = U32((eax + 0x2884u), 0);
    /* 1CDC70: movzx ecx, byte ptr [eax + edx + 0x2784] */
    ecx = U8((eax + edx + 0x2784u), 0);
    /* 1CDC78: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDC7B: lea eax, [ecx + eax + 4] */
    eax = (ecx + eax + 0x4u);
    /* 1CDC7F: ret  */
    goto Lret;
L_1CDC80: ;
    /* 1CDC80: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDC82: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
