/* 0x00096E60 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00096E60(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2231);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_96E60: ;
    /* 96E60: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 96E64: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 96E67: jne 0x96e6f */
    if (CC_NE(fl)) goto L_96E6F;
    /* 96E69: mov eax, 0xffffffff */
    eax = 0xFFFFFFFFu;
    /* 96E6E: ret  */
    goto Lret;
L_96E6F: ;
    /* 96E6F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 96E73: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 96E76: jne 0x96e7e */
    if (CC_NE(fl)) goto L_96E7E;
L_96E78: ;
    /* 96E78: mov eax, 1 */
    eax = 0x1u;
    /* 96E7D: ret  */
    goto Lret;
L_96E7E: ;
    /* 96E7E: mov eax, dword ptr [eax + 0x2c] */
    eax = U32((eax + 0x2Cu), 0);
    /* 96E81: mov ecx, dword ptr [ecx + 0x2c] */
    ecx = U32((ecx + 0x2Cu), 0);
    /* 96E84: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 96E86: jl 0x96e78 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_96E78; }
    /* 96E88: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 96E8A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 96E8C: setle dl */
    SET_LO8(edx, (CC_LE(fl) ? 1u : 0u));
    /* 96E8F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 96E90: mov eax, edx */
    eax = edx;
    /* 96E92: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
