/* 0x001C6C80 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

void fn_001C6C80(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(4085);
    if (eax == 0) { static unsigned nz_; extern void boot_log(const char *, ...); if (nz_++ < 10) boot_log("POOLFREE0 liberación de bloque nulo ignorada (tipo=%X) hsm=%X", ecx, U32(0x567534u, 0)); return; }   /* en x86 esto fallaría: el bloque nunca debería ser 0 */
    { extern void xk_pool_note(int, void *); xk_pool_note(1, __builtin_return_address(0)); }
    { extern unsigned xk_pool_free; xk_pool_free++; }
    { extern volatile unsigned xk_ui_d; xk_ui_d++; }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 3 || (nl % 4000) == 0) boot_log("FNLOG2 fn_001C6C80 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_1C6C80: ;
    /* 1C6C80: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1C6C84: mov edx, dword ptr [edx + 0x2c] */
    edx = U32((edx + 0x2Cu), 0);
    /* 1C6C87: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C8A: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C8D: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* 1C6C91: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C6C93: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6C95: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C6C96: je 0x1c6c9e */
    if (CC_E(fl)) goto L_1C6C9E;
    /* 1C6C98: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1C6C9B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_1C6C9E: ;
    /* 1C6C9E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1C6CA1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6CA3: je 0x1c6cb2 */
    if (CC_E(fl)) goto L_1C6CB2;
    /* 1C6CA5: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1C6CA7: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1C6CA9: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1C6CB0: jmp 0x1c6cb7 */
    goto L_1C6CB7;
L_1C6CB2: ;
    /* 1C6CB2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1C6CB4: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_1C6CB7: ;
    /* 1C6CB7: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1C6CB9: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C6CBC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6CBE: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C6CC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6CC1: je 0x1c6cce */
    if (CC_E(fl)) goto L_1C6CCE;
    /* 1C6CC3: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1C6CC6: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1C6CC8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 1C6CCB: ret 4 */
    goto Lret;
L_1C6CCE: ;
    /* 1C6CCE: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1C6CD0: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 1C6CD3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return;
}
