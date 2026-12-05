/* 0x00361105 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00361105(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8668);
    { extern void boot_log(const char *, ...); static unsigned nq; if (U32(0x567534u, 0) == 0x5678C8u && nq++ < 60) boot_log("SWZ fn_00361105 #%u args: %X %X", nq, ecx, a_s0); } /* SWZ */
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
L_361105: ;
    /* 361105: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 361108: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36110A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36110B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36110D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36110F: jb 0x36112b */
    if (CC_B(fl)) goto L_36112B;
    /* 361111: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_361112: ;
    /* 361112: test edx, ecx */
    (void)lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361114: je 0x361120 */
    if (CC_E(fl)) goto L_361120;
    /* 361116: mov esi, edx */
    esi = edx;
    /* 361118: and esi, dword ptr [esp + 8] */
    esi = lf_logic(&fl, esi & P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36111C: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 36111E: jmp 0x361124 */
    goto L_361124;
L_361120: ;
    /* 361120: shl dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(lf_shl(&fl, P_U32((esp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_361124: ;
    /* 361124: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 361126: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 361128: jbe 0x361112 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_361112; }
    /* 36112A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_36112B: ;
    /* 36112B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
