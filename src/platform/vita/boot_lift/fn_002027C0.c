/* 0x002027C0 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002027C0(uint32_t a_s0)
{
    XB_COV(5346);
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
L_2027C0: ;
    /* 2027C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2027C1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2027C5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2027C7: mov edx, 0x75e480 */
    edx = 0x75E480u;
    /* 2027CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2027CE: mov edi, edi */
    edi = edi;
L_2027D0: ;
    /* 2027D0: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2027D2: je 0x2027e9 */
    if (CC_E(fl)) goto L_2027E9;
    /* 2027D4: add eax, 0x3004 */
    eax = lf_add(&fl, eax, 0x3004u, 0xFFFFFFFFu, 0x80000000u);
    /* 2027D9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2027DA: add edx, 0x3004 */
    edx = lf_add(&fl, edx, 0x3004u, 0xFFFFFFFFu, 0x80000000u);
    /* 2027E0: cmp eax, 0x6008 */
    (void)lf_sub(&fl, eax, 0x6008u, 0xFFFFFFFFu, 0x80000000u);
    /* 2027E5: jl 0x2027d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2027D0; }
    /* 2027E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2027E8: ret  */
    goto Lret;
L_2027E9: ;
    /* 2027E9: imul ecx, ecx, 0x3004 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3004u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2027EF: mov dword ptr [ecx + 0x761480], 0 */
    U32((ecx + 0x761480u), 0) = (uint32_t)(0x0u);
    /* 2027F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2027FA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
