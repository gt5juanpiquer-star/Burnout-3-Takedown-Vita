/* 0x003010B8 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003010B8(uint32_t eax)
{
    XB_COV(7424);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_3010B8: ;
    /* 3010B8: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3010BB: je 0x3010f6 */
    if (CC_E(fl)) goto L_3010F6;
    /* 3010BD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3010BE: je 0x3010f0 */
    if (CC_E(fl)) goto L_3010F0;
    /* 3010C0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3010C1: je 0x3010ea */
    if (CC_E(fl)) goto L_3010EA;
    /* 3010C3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3010C4: je 0x3010e4 */
    if (CC_E(fl)) goto L_3010E4;
    /* 3010C6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3010C7: je 0x3010de */
    if (CC_E(fl)) goto L_3010DE;
    /* 3010C9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3010CA: je 0x3010d8 */
    if (CC_E(fl)) goto L_3010D8;
    /* 3010CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3010CD: je 0x3010d2 */
    if (CC_E(fl)) goto L_3010D2;
    /* 3010CF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3010D1: ret  */
    goto Lret;
L_3010D2: ;
    /* 3010D2: mov eax, 0x1f40 */
    eax = 0x1F40u;
    /* 3010D7: ret  */
    goto Lret;
L_3010D8: ;
    /* 3010D8: mov eax, 0x2b11 */
    eax = 0x2B11u;
    /* 3010DD: ret  */
    goto Lret;
L_3010DE: ;
    /* 3010DE: mov eax, 0x3e80 */
    eax = 0x3E80u;
    /* 3010E3: ret  */
    goto Lret;
L_3010E4: ;
    /* 3010E4: mov eax, 0x5622 */
    eax = 0x5622u;
    /* 3010E9: ret  */
    goto Lret;
L_3010EA: ;
    /* 3010EA: mov eax, 0x7d00 */
    eax = 0x7D00u;
    /* 3010EF: ret  */
    goto Lret;
L_3010F0: ;
    /* 3010F0: mov eax, 0xac44 */
    eax = 0xAC44u;
    /* 3010F5: ret  */
    goto Lret;
L_3010F6: ;
    /* 3010F6: mov eax, 0xbb80 */
    eax = 0xBB80u;
    /* 3010FB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
