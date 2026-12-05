/* 0x002FE7EB — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_002FE7EB(void)
{
    XB_COV(7387);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FE7EB: ;
    /* 2FE7EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE7EC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE7ED: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE7EF: mov esi, 0x3e8 */
    esi = 0x3E8u;
    /* 2FE7F4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE7F5: jmp 0x2fe806 */
    goto L_2FE806;
L_2FE7F7: ;
    /* 2FE7F7: mov eax, esi */
    eax = esi;
    /* 2FE7F9: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE7FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE7FC: je 0x2fe811 */
    if (CC_E(fl)) goto L_2FE811;
    /* 2FE7FE: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 2FE800: call dword ptr [0x36bcdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCDCu, 0))(P_U32(esp, 0));
    esp += 4;
L_2FE806: ;
    /* 2FE806: test byte ptr [0xfec00134], 1 */
    (void)lf_logic(&fl, U8(0xFEC00134u, 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FE80D: jne 0x2fe7f7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FE7F7; }
    /* 2FE80F: jmp 0x2fe813 */
    goto L_2FE813;
L_2FE811: ;
    /* 2FE811: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2FE813: ;
    /* 2FE813: mov eax, edi */
    eax = edi;
    /* 2FE815: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE816: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE817: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
