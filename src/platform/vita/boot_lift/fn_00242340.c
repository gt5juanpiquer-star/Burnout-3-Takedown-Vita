/* 0x00242340 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00242340(uint32_t a_s0)
{
    XB_COV(6290);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_242340: ;
    /* 242340: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 242344: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 242346: mov eax, ecx */
    eax = ecx;
    /* 242348: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24234B: imul eax, eax, 0x41a7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x41A7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 242351: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 242357: imul ecx, ecx, 0x41a7 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x41A7u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24235D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24235E: mov esi, eax */
    esi = eax;
    /* 242360: and esi, 0x7fff */
    esi = lf_logic(&fl, esi & 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 242366: shl esi, 0x10 */
    esi = lf_shl(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 242369: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24236B: shr eax, 0xf */
    eax = lf_shr(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24236E: mov esi, ecx */
    esi = ecx;
    /* 242370: shr esi, 0x1f */
    esi = lf_shr(&fl, esi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 242373: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 242375: and ecx, 0x7fffffff */
    ecx = lf_logic(&fl, ecx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24237B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24237D: mov ecx, eax */
    ecx = eax;
    /* 24237F: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 242382: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 242384: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 242389: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 24238B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24238C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
