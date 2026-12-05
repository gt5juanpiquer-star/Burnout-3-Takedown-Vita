/* 0x001EE480 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001EE480(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4791);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EE480: ;
    /* 1EE480: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1EE484: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1EE486: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 1EE489: mov edx, 0x1000000 */
    edx = 0x1000000u;
    /* 1EE48E: jne 0x1ee495 */
    if (CC_NE(fl)) goto L_1EE495;
    /* 1EE490: test dword ptr [eax + 8], edx */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE493: jne 0x1ee49f */
    if (CC_NE(fl)) goto L_1EE49F;
L_1EE495: ;
    /* 1EE495: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 1EE498: jne 0x1ee4af */
    if (CC_NE(fl)) goto L_1EE4AF;
    /* 1EE49A: test dword ptr [eax + 8], edx */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE49D: je 0x1ee4af */
    if (CC_E(fl)) goto L_1EE4AF;
L_1EE49F: ;
    /* 1EE49F: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1EE4A3: movzx eax, word ptr [eax + 4] */
    eax = U16((eax + 0x4u), 0);
    /* 1EE4A7: lea eax, [eax*8 + 0xc] */
    eax = (eax * 8 + 0xCu);
    /* 1EE4AE: ret  */
    goto Lret;
L_1EE4AF: ;
    /* 1EE4AF: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1EE4B3: movzx ecx, word ptr [eax + 4] */
    ecx = U16((eax + 0x4u), 0);
    /* 1EE4B7: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1EE4BA: lea eax, [edx + ecx*2] */
    eax = (edx + ecx * 2);
    /* 1EE4BD: lea eax, [eax*4 + 0xc] */
    eax = (eax * 4 + 0xCu);
    /* 1EE4C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
