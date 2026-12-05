/* 0x00117AF0 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00117AF0(uint32_t esi)
{
    XB_COV(3076);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_117AF0: ;
    /* 117AF0: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 117AF3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 117AF5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 117AF7: jle 0x117b22 */
    if (CC_LE(fl)) goto L_117B22;
    /* 117AF9: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 117AFC: lea esp, [esp] */
    esp = (esp);
L_117B00: ;
    /* 117B00: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 117B02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 117B04: je 0x117b17 */
    if (CC_E(fl)) goto L_117B17;
    /* 117B06: mov dword ptr [eax + 0x4da0], 5 */
    U32((eax + 0x4DA0u), 0) = (uint32_t)(0x5u);
    /* 117B10: mov byte ptr [eax + 0x4d99], 1 */
    U8((eax + 0x4D99u), 0) = (uint8_t)(0x1u);
L_117B17: ;
    /* 117B17: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 117B1A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 117B1B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 117B1E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 117B20: jl 0x117b00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_117B00; }
L_117B22: ;
    /* 117B22: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
