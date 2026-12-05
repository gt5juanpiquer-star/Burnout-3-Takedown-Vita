/* 0x0021CA60 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021CA60(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5862);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21CA60: ;
    /* 21CA60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CA61: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 21CA65: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21CA67: je 0x21caaf */
    if (CC_E(fl)) goto L_21CAAF;
    /* 21CA69: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 21CA6D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21CA6F: je 0x21caaf */
    if (CC_E(fl)) goto L_21CAAF;
    /* 21CA71: mov ecx, dword ptr [0x41d380] */
    ecx = U32(0x0041D380u, 0);
    /* 21CA77: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21CA79: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21CA7B: jle 0x21caaf */
    if (CC_LE(fl)) goto L_21CAAF;
    /* 21CA7D: lea ecx, [ecx] */
    ecx = (ecx);
L_21CA80: ;
    /* 21CA80: cmp dword ptr [eax*8 + 0x41d258], esi */
    (void)lf_sub(&fl, U32((eax * 8 + 0x41D258u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21CA87: jne 0x21ca92 */
    if (CC_NE(fl)) goto L_21CA92;
    /* 21CA89: cmp dword ptr [eax*8 + 0x41d25c], edx */
    (void)lf_sub(&fl, U32((eax * 8 + 0x41D25Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21CA90: je 0x21ca99 */
    if (CC_E(fl)) goto L_21CA99;
L_21CA92: ;
    /* 21CA92: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21CA93: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21CA95: jl 0x21ca80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21CA80; }
    /* 21CA97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21CA98: ret  */
    goto Lret;
L_21CA99: ;
    /* 21CA99: mov dword ptr [eax*8 + 0x41d258], 0 */
    U32((eax * 8 + 0x41D258u), 0) = (uint32_t)(0x0u);
    /* 21CAA4: mov dword ptr [eax*8 + 0x41d25c], 0 */
    U32((eax * 8 + 0x41D25Cu), 0) = (uint32_t)(0x0u);
L_21CAAF: ;
    /* 21CAAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21CAB0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
