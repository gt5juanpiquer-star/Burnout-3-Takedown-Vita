/* 0x001B5F60 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B5F60(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3854);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B5F60: ;
    /* 1B5F60: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1B5F64: mov eax, 0xb426f85 */
    eax = 0xB426F85u;
    /* 1B5F69: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 1B5F6B: mov eax, ecx */
    eax = ecx;
    /* 1B5F6D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F6F: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F71: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F73: shr eax, 0x18 */
    eax = lf_shr(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F76: movzx edx, ax */
    edx = LO16(eax);
    /* 1B5F79: imul edx, edx, 0x1ea6e00 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1EA6E00u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B5F7F: add eax, 0x7d0 */
    eax = lf_add(&fl, eax, 0x7D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F84: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F86: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 1B5F89: mov eax, 0x321c74e9 */
    eax = 0x321C74E9u;
    /* 1B5F8E: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 1B5F90: shr edx, 0x13 */
    edx = lf_shr(&fl, edx, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F93: movzx eax, dx */
    eax = LO16(edx);
    /* 1B5F96: imul eax, eax, 0xffd72180 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFFD72180u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B5F9C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5F9E: mov word ptr [esi + 2], dx */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(edx));
    /* 1B5FA2: mov eax, 0xc22e4507 */
    eax = 0xC22E4507u;
    /* 1B5FA7: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 1B5FA9: shr edx, 0x10 */
    edx = lf_shr(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5FAC: mov word ptr [esi + 4], dx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 1B5FB0: movzx edx, dx */
    edx = LO16(edx);
    /* 1B5FB3: imul edx, edx, 0xfffeae80 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xFFFEAE80u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B5FB9: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5FBB: mov eax, 0x91a2b3c5 */
    eax = 0x91A2B3C5u;
    /* 1B5FC0: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 1B5FC2: shr edx, 0xb */
    edx = lf_shr(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5FC5: movzx eax, dx */
    eax = LO16(edx);
    /* 1B5FC8: imul eax, eax, 0xfffff1f0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFFFFF1F0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B5FCE: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5FD0: mov word ptr [esi + 6], dx */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(edx));
    /* 1B5FD4: mov eax, 0x88888889 */
    eax = 0x88888889u;
    /* 1B5FD9: mul ecx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 1B5FDB: shr edx, 5 */
    edx = lf_shr(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5FDE: mov word ptr [esi + 8], dx */
    U16((esi + 0x8u), 0) = (uint16_t)(LO16(edx));
    /* 1B5FE2: imul edx, edx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B5FE5: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5FE7: inc word ptr [esi + 4] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x4u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x4u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1B5FEB: inc word ptr [esi + 2] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x2u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x2u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1B5FEF: mov word ptr [esi + 0xa], cx */
    U16((esi + 0xAu), 0) = (uint16_t)(LO16(ecx));
    /* 1B5FF3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
