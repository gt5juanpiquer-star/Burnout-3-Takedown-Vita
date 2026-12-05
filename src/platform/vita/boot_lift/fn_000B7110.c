/* 0x000B7110 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwDebugSendMessage [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B7110(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2482);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_B7110: ;
    /* B7110: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7111: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B7114: ja 0xb7156 */
    if (CC_A(fl)) goto L_B7156;
    /* B7116: jmp dword ptr [edx*4 + 0xb7160] */
    switch (edx) {
    case 0: goto L_B714B;
    case 1: goto L_B711D;
    case 2: goto L_B7134;
    case 3: goto L_B714B;
    default: goto Lret;
    }
L_B711D: ;
    /* B711D: mov edx, dword ptr [ecx + eax*4 + 0xcc] */
    edx = U32((ecx + eax * 4 + 0xCCu), 0);
    /* B7124: add edx, 0x2710 */
    edx = lf_add(&fl, edx, 0x2710u, 0xFFFFFFFFu, 0x80000000u);
    /* B712A: mov dword ptr [ecx + eax*4 + 0xcc], edx */
    U32((ecx + eax * 4 + 0xCCu), 0) = (uint32_t)(edx);
    /* B7131: mov eax, edx */
    eax = edx;
    /* B7133: ret  */
    goto Lret;
L_B7134: ;
    /* B7134: mov edx, dword ptr [ecx + eax*4 + 0xcc] */
    edx = U32((ecx + eax * 4 + 0xCCu), 0);
    /* B713B: add edx, 0x4e20 */
    edx = lf_add(&fl, edx, 0x4E20u, 0xFFFFFFFFu, 0x80000000u);
    /* B7141: mov dword ptr [ecx + eax*4 + 0xcc], edx */
    U32((ecx + eax * 4 + 0xCCu), 0) = (uint32_t)(edx);
    /* B7148: mov eax, edx */
    eax = edx;
    /* B714A: ret  */
    goto Lret;
L_B714B: ;
    /* B714B: add dword ptr [ecx + eax*4 + 0xcc], 0x1388 */
    U32((ecx + eax * 4 + 0xCCu), 0) = (uint32_t)(lf_add(&fl, U32((ecx + eax * 4 + 0xCCu), 0), 0x1388u, 0xFFFFFFFFu, 0x80000000u));
L_B7156: ;
    /* B7156: mov eax, dword ptr [ecx + eax*4 + 0xcc] */
    eax = U32((ecx + eax * 4 + 0xCCu), 0);
    /* B715D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
