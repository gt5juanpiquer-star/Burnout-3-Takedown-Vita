/* 0x001CE540 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — stop (FUN_001CE920), free the voice (FUN_001CE180) -> 9 */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_001CE540(uint32_t esi, uint32_t edi)
{
    XB_COV(4179);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CE540: ;
    /* 1CE540: mov ecx, dword ptr [esi + 0x4d8] */
    ecx = U32((esi + 0x4D8u), 0);
    /* 1CE546: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE548: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE54A: jle 0x1ce56e */
    if (CC_LE(fl)) goto L_1CE56E;
    /* 1CE54C: mov edx, esi */
    edx = esi;
    /* 1CE54E: mov edi, edi */
    edi = edi;
L_1CE550: ;
    /* 1CE550: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE552: je 0x1ce560 */
    if (CC_E(fl)) goto L_1CE560;
    /* 1CE554: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CE555: add edx, 0x26c */
    edx = lf_add(&fl, edx, 0x26Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE55B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE55D: jl 0x1ce550 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CE550; }
    /* 1CE55F: ret  */
    goto Lret;
L_1CE560: ;
    /* 1CE560: imul eax, eax, 0x26c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x26Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CE566: mov byte ptr [eax + esi + 0x268], 0 */
    U8((eax + esi + 0x268u), 0) = (uint8_t)(0x0u);
L_1CE56E: ;
    /* 1CE56E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
