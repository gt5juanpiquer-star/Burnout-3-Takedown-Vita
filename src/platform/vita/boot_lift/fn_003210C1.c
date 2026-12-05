/* 0x003210C1 — elevado automáticamente de 38 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003210C1(uint32_t a_s0)
{
    XB_COV(7676);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3210C1: ;
    /* 3210C1: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 3210C5: sub eax, 0x407 */
    eax = lf_sub(&fl, eax, 0x407u, 0xFFFFFFFFu, 0x80000000u);
    /* 3210CA: je 0x3210e2 */
    if (CC_E(fl)) goto L_3210E2;
    /* 3210CC: sub eax, 0xb */
    eax = lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 3210CF: je 0x3210de */
    if (CC_E(fl)) goto L_3210DE;
    /* 3210D1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3210D2: je 0x3210d9 */
    if (CC_E(fl)) goto L_3210D9;
    /* 3210D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3210D6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3210D7: jmp 0x3210e4 */
    goto L_3210E4;
L_3210D9: ;
    /* 3210D9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_3210DB: ;
    /* 3210DB: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 3210DC: jmp 0x3210e4 */
    goto L_3210E4;
L_3210DE: ;
    /* 3210DE: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3210E0: jmp 0x3210db */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3210DB; }
L_3210E2: ;
    /* 3210E2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3210E4: ;
    /* 3210E4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
