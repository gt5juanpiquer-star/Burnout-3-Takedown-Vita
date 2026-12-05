/* 0x003610DC — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003610DC(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8667);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_3610DC: ;
    /* 3610DC: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 3610DF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3610E1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3610E2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3610E4: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3610E6: jb 0x361102 */
    if (CC_B(fl)) goto L_361102;
    /* 3610E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3610E9: ;
    /* 3610E9: test edx, ecx */
    (void)lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3610EB: je 0x3610f7 */
    if (CC_E(fl)) goto L_3610F7;
    /* 3610ED: mov esi, edx */
    esi = edx;
    /* 3610EF: and esi, dword ptr [esp + 8] */
    esi = lf_logic(&fl, esi & P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3610F3: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3610F5: jmp 0x3610fb */
    goto L_3610FB;
L_3610F7: ;
    /* 3610F7: shl dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(lf_shl(&fl, P_U32((esp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_3610FB: ;
    /* 3610FB: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3610FD: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3610FF: jbe 0x3610e9 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_3610E9; }
    /* 361101: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_361102: ;
    /* 361102: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
