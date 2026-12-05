/* 0x00339F2C — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00339F2C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8072);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_339F2C: ;
    /* 339F2C: movzx eax, byte ptr [ecx + 0x32] */
    eax = U8((ecx + 0x32u), 0);
    /* 339F30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339F31: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 339F35: shl eax, 0xa */
    eax = lf_shl(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 339F38: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339F3A: jle 0x339f40 */
    if (CC_LE(fl)) goto L_339F40;
    /* 339F3C: mov esi, eax */
    esi = eax;
    /* 339F3E: jmp 0x339f47 */
    goto L_339F47;
L_339F40: ;
    /* 339F40: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339F42: jg 0x339f47 */
    if (CC_G(fl)) goto L_339F47;
    /* 339F44: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339F46: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_339F47: ;
    /* 339F47: movzx eax, byte ptr [ecx + 0x33] */
    eax = U8((ecx + 0x33u), 0);
    /* 339F4B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 339F4F: shl eax, 0xa */
    eax = lf_shl(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 339F52: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339F54: jle 0x339f5a */
    if (CC_LE(fl)) goto L_339F5A;
    /* 339F56: mov edx, eax */
    edx = eax;
    /* 339F58: jmp 0x339f60 */
    goto L_339F60;
L_339F5A: ;
    /* 339F5A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 339F5C: jg 0x339f60 */
    if (CC_G(fl)) goto L_339F60;
    /* 339F5E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_339F60: ;
    /* 339F60: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 339F64: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339F66: test byte ptr [ecx + 0xc], 2 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 339F6A: mov dword ptr [ecx + 0x58], esi */
    U32((ecx + 0x58u), 0) = (uint32_t)(esi);
    /* 339F6D: je 0x339f81 */
    if (CC_E(fl)) goto L_339F81;
    /* 339F6F: cmp byte ptr [ecx + 0x7c], 1 */
    (void)lf_sub(&fl, U8((ecx + 0x7Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 339F73: jbe 0x339f81 */
    if (CC_BE(fl)) goto L_339F81;
    /* 339F75: cmp edx, dword ptr [ecx + 0x5c] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 339F78: jge 0x339f81 */
    if (CC_GE(fl)) goto L_339F81;
    /* 339F7A: mov eax, 0x80072726 */
    eax = 0x80072726u;
    /* 339F7F: jmp 0x339f84 */
    goto L_339F84;
L_339F81: ;
    /* 339F81: mov dword ptr [ecx + 0x5c], edx */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(edx);
L_339F84: ;
    /* 339F84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 339F85: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
