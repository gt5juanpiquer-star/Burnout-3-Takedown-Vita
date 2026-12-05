/* 0x00190770 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00190770(uint32_t esi, uint32_t edi)
{
    XB_COV(3675);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_190770: ;
    /* 190770: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 190773: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 190775: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 190777: jle 0x190799 */
    if (CC_LE(fl)) goto L_190799;
    /* 190779: lea edx, [esi + 8] */
    edx = (esi + 0x8u);
    /* 19077C: lea esp, [esp] */
    esp = (esp);
L_190780: ;
    /* 190780: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 190782: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 190784: je 0x19078e */
    if (CC_E(fl)) goto L_19078E;
    /* 190786: or byte ptr [eax + edi + 0x4d8d], 1 */
    U8((eax + edi + 0x4D8Du), 0) = (uint8_t)(lf_logic(&fl, U8((eax + edi + 0x4D8Du), 0) | 0x1u, 0xFFu, 0x80u));
L_19078E: ;
    /* 19078E: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 190791: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 190792: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 190795: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 190797: jl 0x190780 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_190780; }
L_190799: ;
    /* 190799: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
