/* 0x00220AB0 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00220AB0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5926);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_220AB0: ;
    /* 220AB0: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 220AB4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 220AB6: je 0x220b06 */
    if (CC_E(fl)) goto L_220B06;
    /* 220AB8: test cl, 3 */
    (void)lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u);
    /* 220ABB: jne 0x220b06 */
    if (CC_NE(fl)) goto L_220B06;
    /* 220ABD: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 220ABF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220AC0: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 220AC3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 220AC5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220AC6: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 220ACA: mov edx, edi */
    edx = edi;
    /* 220ACC: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 220ACE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 220AD1: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 220AD4: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 220AD7: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 220ADA: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 220ADF: nop  */
L_220AE0: ;
    /* 220AE0: mov edx, eax */
    edx = eax;
    /* 220AE2: shrd eax, esi, 4 */
    { uint32_t lf_d = eax, lf_s = esi, lf_n = 0x4u; if (lf_n) { fl.cf = (lf_d >> (lf_n - 1)) & 1; lf_d = (lf_d >> lf_n) | (lf_s << (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } eax = lf_d; }
    /* 220AE6: and edx, 0xf */
    edx = lf_logic(&fl, edx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 220AE9: mov dl, byte ptr [edx + 0x3c627c] */
    SET_LO8(edx, U8((edx + 0x3C627Cu), 0));
    /* 220AEF: shr esi, 4 */
    esi = lf_shr(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 220AF2: mov byte ptr [ecx + edi], dl */
    U8((ecx + edi), 0) = (uint8_t)(LO8(edx));
    /* 220AF5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 220AF6: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 220AF9: jge 0x220ae0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_220AE0; }
    /* 220AFB: mov byte ptr [edi], 0x24 */
    U8((edi), 0) = (uint8_t)(0x24u);
    /* 220AFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 220AFF: mov eax, 1 */
    eax = 0x1u;
    /* 220B04: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 220B05: ret  */
    goto Lret;
L_220B06: ;
    /* 220B06: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220B08: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
