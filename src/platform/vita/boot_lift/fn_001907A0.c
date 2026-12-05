/* 0x001907A0 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001907A0(uint32_t esi, uint32_t edi)
{
    XB_COV(3676);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1907A0: ;
    /* 1907A0: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1907A3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1907A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1907A7: jle 0x1907c9 */
    if (CC_LE(fl)) goto L_1907C9;
    /* 1907A9: lea edx, [esi + 8] */
    edx = (esi + 0x8u);
    /* 1907AC: lea esp, [esp] */
    esp = (esp);
L_1907B0: ;
    /* 1907B0: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1907B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1907B4: je 0x1907be */
    if (CC_E(fl)) goto L_1907BE;
    /* 1907B6: or byte ptr [eax + edi + 0x4d93], 1 */
    U8((eax + edi + 0x4D93u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + edi + 0x4D93u), 0) | 0x1u, 0xFFu, 0x80u));
L_1907BE: ;
    /* 1907BE: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1907C1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1907C2: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1907C5: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1907C7: jl 0x1907b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1907B0; }
L_1907C9: ;
    /* 1907C9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
