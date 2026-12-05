/* 0x0034176E — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0034176E(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8219);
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
L_34176E: ;
    /* 34176E: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 341772: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 341774: jbe 0x34179c */
    if (CC_BE(fl)) goto L_34179C;
    /* 341776: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
L_34177A: ;
    /* 34177A: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34177D: jb 0x3417a2 */
    if (CC_B(fl)) goto L_3417A2;
    /* 34177F: mov cx, word ptr [eax + 2] */
    SET_LO16(ecx, U16((eax + 0x2u), 0));
    /* 341783: cmp cx, 4 */
    (void)lf_sub(&fl, LO16(ecx), 0x4u, 0xFFFFu, 0x8000u);
    /* 341787: jb 0x3417a2 */
    if (CC_B(fl)) goto L_3417A2;
    /* 341789: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 34178C: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34178E: jb 0x3417a2 */
    if (CC_B(fl)) goto L_3417A2;
    /* 341790: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* 341794: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341796: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 341798: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34179A: ja 0x34177a */
    if (CC_A(fl)) { XB_PUNTO(); goto L_34177A; }
L_34179C: ;
    /* 34179C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34179E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_34179F: ;
    /* 34179F: ret 8 */
    goto Lret;
L_3417A2: ;
    /* 3417A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3417A4: jmp 0x34179f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34179F; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
