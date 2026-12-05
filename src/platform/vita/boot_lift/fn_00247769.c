/* 0x00247769 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __errcode [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00247769(uint32_t a_s0)
{
    XB_COV(6455);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_247769: ;
    /* 247769: mov al, byte ptr [esp + 4] */
    SET_LO8(eax, P_U8((esp + 0x4u), 0));
    /* 24776D: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 24776F: je 0x247775 */
    if (CC_E(fl)) goto L_247775;
    /* 247771: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 247773: jmp 0x24778b */
    goto L_24778B;
L_247775: ;
    /* 247775: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 247777: je 0x24777d */
    if (CC_E(fl)) goto L_24777D;
    /* 247779: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24777B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24777C: ret  */
    goto Lret;
L_24777D: ;
    /* 24777D: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 24777F: je 0x247785 */
    if (CC_E(fl)) goto L_247785;
    /* 247781: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 247783: jmp 0x24778b */
    goto L_24778B;
L_247785: ;
    /* 247785: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 247787: je 0x24778d */
    if (CC_E(fl)) goto L_24778D;
    /* 247789: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_24778B: ;
    /* 24778B: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24778C: ret  */
    goto Lret;
L_24778D: ;
    /* 24778D: movzx eax, al */
    eax = LO8(eax);
    /* 247790: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 247793: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247795: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
