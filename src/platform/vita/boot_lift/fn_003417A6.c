/* 0x003417A6 — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003417A6(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8220);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3417A6: ;
    /* 3417A6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3417A7: mov ebp, esp */
    ebp = esp;
    /* 3417A9: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3417AD: jbe 0x3417ca */
    if (CC_BE(fl)) goto L_3417CA;
    /* 3417AF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_3417B2: ;
    /* 3417B2: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 3417B5: cmp cx, word ptr [ebp + 0x10] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0x10u), 0), 0xFFFFu, 0x8000u);
    /* 3417B9: je 0x3417cc */
    if (CC_E(fl)) goto L_3417CC;
    /* 3417BB: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* 3417BF: sub dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 3417C2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3417C4: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3417C8: ja 0x3417b2 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3417B2; }
L_3417CA: ;
    /* 3417CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3417CC: ;
    /* 3417CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3417CD: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
