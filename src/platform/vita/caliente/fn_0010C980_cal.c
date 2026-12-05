/* 0x0010C980 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0010C980_elev(uint32_t edi, uint32_t edx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    U32(esp, 0) = 0;
L_10C980: ;
    /* 10C980: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 10C983: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10C985: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C987: jle 0x10c9b2 */
    if (CC_LE(fl)) goto L_10C9B2;
    /* 10C989: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10C98A: lea esi, [edi + 8] */
    esi = (edi + 0x8u);
    /* 10C98D: lea ecx, [ecx] */
    ecx = (ecx);
L_10C990: ;
    /* 10C990: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10C992: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C994: je 0x10c9a6 */
    if (CC_E(fl)) goto L_10C9A6;
    /* 10C996: mov dword ptr [eax + 0x4da0], 5 */
    U32((eax + 0x4DA0u), 0) = (uint32_t)(0x5u);
    /* 10C9A0: mov byte ptr [eax + 0x4d9c], dl */
    U8((eax + 0x4D9Cu), 0) = (uint8_t)(LO8(edx));
L_10C9A6: ;
    /* 10C9A6: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 10C9A9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10C9AA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10C9AD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10C9AF: jl 0x10c990 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10C990; }
    /* 10C9B1: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_10C9B2: ;
    /* 10C9B2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010C980_nat(uint32_t o, uint8_t v);
void fn_0010C980(uint32_t o, uint8_t v) { if (xk_elev_cal(0x0010C980U)) { fn_0010C980_elev((uint32_t)o, (uint32_t)v); return; } fn_0010C980_nat(o, v); }
