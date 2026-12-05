/* 0x00251D2F — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00251D2F(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6830);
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
L_251D2F: ;
    /* 251D2F: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 251D33: and dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 251D36: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 251D3A: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 251D3D: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 251D40: jne 0x251d56 */
    if (CC_NE(fl)) goto L_251D56;
    /* 251D42: mov ecx, dword ptr [eax + 0x280] */
    ecx = U32((eax + 0x280u), 0);
    /* 251D48: mov eax, dword ptr [eax + 0x27c] */
    eax = U32((eax + 0x27Cu), 0);
    /* 251D4E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251D50: jle 0x251d6c */
    if (CC_LE(fl)) goto L_251D6C;
    /* 251D52: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251D54: jmp 0x251d6a */
    goto L_251D6A;
L_251D56: ;
    /* 251D56: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251D58: jne 0x251d6c */
    if (CC_NE(fl)) goto L_251D6C;
    /* 251D5A: mov ecx, dword ptr [eax + 0x26c] */
    ecx = U32((eax + 0x26Cu), 0);
    /* 251D60: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251D62: jbe 0x251d6c */
    if (CC_BE(fl)) goto L_251D6C;
    /* 251D64: sub ecx, dword ptr [eax + 0x270] */
    ecx = lf_sub(&fl, ecx, U32((eax + 0x270u), 0), 0xFFFFFFFFu, 0x80000000u);
L_251D6A: ;
    /* 251D6A: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
L_251D6C: ;
    /* 251D6C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
