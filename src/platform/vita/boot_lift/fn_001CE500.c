/* 0x001CE500 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 4 allocate the speech stream voice (FUN_001CE140) */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CE500(uint32_t esi)
{
    XB_COV(4178);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1CE500: ;
    /* 1CE500: mov edx, dword ptr [esi + 0x4d8] */
    edx = U32((esi + 0x4D8u), 0);
    /* 1CE506: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE508: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE50A: jle 0x1ce522 */
    if (CC_LE(fl)) goto L_1CE522;
    /* 1CE50C: lea ecx, [esi + 0x268] */
    ecx = (esi + 0x268u);
L_1CE512: ;
    /* 1CE512: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 1CE515: je 0x1ce525 */
    if (CC_E(fl)) goto L_1CE525;
    /* 1CE517: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CE518: add ecx, 0x26c */
    ecx = lf_add(&fl, ecx, 0x26Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE51E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE520: jl 0x1ce512 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CE512; }
L_1CE522: ;
    /* 1CE522: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE524: ret  */
    goto Lret;
L_1CE525: ;
    /* 1CE525: imul eax, eax, 0x26c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x26Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CE52B: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE52D: mov byte ptr [eax + 0x268], 1 */
    U8((eax + 0x268u), 0) = (uint8_t)(0x1u);
    /* 1CE534: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
