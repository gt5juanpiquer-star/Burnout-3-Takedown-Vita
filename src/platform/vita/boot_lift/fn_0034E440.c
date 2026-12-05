/* 0x0034E440 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034E440(uint32_t a_s0)
{
    XB_COV(8447);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34E440: ;
    /* 34E440: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 34E445: mov edx, dword ptr [eax + 0x1de8] */
    edx = U32((eax + 0x1DE8u), 0);
    /* 34E44B: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 34E44F: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 34E452: test dword ptr [eax + 0x1ddc], 0x1200000 */
    (void)lf_logic(&fl, U32((eax + 0x1DDCu), 0) & 0x1200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E45C: je 0x34e473 */
    if (CC_E(fl)) goto L_34E473;
    /* 34E45E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E45F: mov esi, dword ptr [eax + 0x1df8] */
    esi = U32((eax + 0x1DF8u), 0);
    /* 34E465: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E467: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E469: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 34E46C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E46D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34E46E: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 34E470: ret 4 */
    goto Lret;
L_34E473: ;
    /* 34E473: mov dword ptr [ecx], 3 */
    U32((ecx), 0) = (uint32_t)(0x3u);
    /* 34E479: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
