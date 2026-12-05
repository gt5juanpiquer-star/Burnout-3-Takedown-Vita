/* 0x0030155B — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0030155B(uint32_t a_s0)
{
    XB_COV(7437);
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
L_30155B: ;
    /* 30155B: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 30155F: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301562: je 0x3015a4 */
    if (CC_E(fl)) goto L_3015A4;
    /* 301564: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 301565: je 0x30159d */
    if (CC_E(fl)) goto L_30159D;
    /* 301567: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 301568: je 0x301596 */
    if (CC_E(fl)) goto L_301596;
    /* 30156A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30156B: je 0x30158f */
    if (CC_E(fl)) goto L_30158F;
    /* 30156D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30156E: je 0x301588 */
    if (CC_E(fl)) goto L_301588;
    /* 301570: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 301571: je 0x301581 */
    if (CC_E(fl)) goto L_301581;
    /* 301573: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 301574: je 0x30157a */
    if (CC_E(fl)) goto L_30157A;
    /* 301576: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301578: jmp 0x3015a9 */
    goto L_3015A9;
L_30157A: ;
    /* 30157A: mov eax, 0x1f40 */
    eax = 0x1F40u;
    /* 30157F: jmp 0x3015a9 */
    goto L_3015A9;
L_301581: ;
    /* 301581: mov eax, 0x2b11 */
    eax = 0x2B11u;
    /* 301586: jmp 0x3015a9 */
    goto L_3015A9;
L_301588: ;
    /* 301588: mov eax, 0x3e80 */
    eax = 0x3E80u;
    /* 30158D: jmp 0x3015a9 */
    goto L_3015A9;
L_30158F: ;
    /* 30158F: mov eax, 0x5622 */
    eax = 0x5622u;
    /* 301594: jmp 0x3015a9 */
    goto L_3015A9;
L_301596: ;
    /* 301596: mov eax, 0x7d00 */
    eax = 0x7D00u;
    /* 30159B: jmp 0x3015a9 */
    goto L_3015A9;
L_30159D: ;
    /* 30159D: mov eax, 0xac44 */
    eax = 0xAC44u;
    /* 3015A2: jmp 0x3015a9 */
    goto L_3015A9;
L_3015A4: ;
    /* 3015A4: mov eax, 0xbb80 */
    eax = 0xBB80u;
L_3015A9: ;
    /* 3015A9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
