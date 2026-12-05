/* 0x003422BE — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003422BE(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8253);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3422BE: ;
    /* 3422BE: mov eax, dword ptr [ecx + 0x260] */
    eax = U32((ecx + 0x260u), 0);
    /* 3422C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3422C6: je 0x3422cf */
    if (CC_E(fl)) goto L_3422CF;
    /* 3422C8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3422CA: mov ecx, eax */
    ecx = eax;
    /* 3422CC: jmp dword ptr [edx + 0x18] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((edx + 0x18u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_3422CF: ;
    /* 3422CF: mov eax, dword ptr [ecx + 0x220] */
    eax = U32((ecx + 0x220u), 0);
    /* 3422D5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3422D7: cmp eax, dword ptr [ecx + 0x224] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x224u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3422DD: setl dl */
    SET_LO8(edx, (CC_L(fl) ? 1u : 0u));
    /* 3422E0: mov eax, edx */
    eax = edx;
    /* 3422E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3422E4: jne 0x3422f0 */
    if (CC_NE(fl)) goto L_3422F0;
    /* 3422E6: mov dword ptr [ecx + 0x218], 1 */
    U32((ecx + 0x218u), 0) = (uint32_t)(0x1u);
L_3422F0: ;
    /* 3422F0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
