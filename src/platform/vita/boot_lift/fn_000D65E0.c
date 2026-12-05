/* 0x000D65E0 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D65E0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2731);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_D65E0: ;
    /* D65E0: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D65E3: ja 0xd6636 */
    if (CC_A(fl)) goto L_D6636;
    /* D65E5: jmp dword ptr [ecx*4 + 0xd6640] */
    switch (ecx) {
    case 0: goto L_D65EC;
    case 1: goto L_D65F7;
    case 2: goto L_D660C;
    case 3: goto L_D6621;
    default: goto Lret;
    }
L_D65EC: ;
    /* D65EC: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* D65F0: mov eax, dword ptr [ecx + eax*4 + 0x18] */
    eax = U32((ecx + eax * 4 + 0x18u), 0);
    /* D65F4: ret 4 */
    goto Lret;
L_D65F7: ;
    /* D65F7: mov edx, dword ptr [eax*4 + 0x39ec90] */
    edx = U32((eax * 4 + 0x39EC90u), 0);
    /* D65FE: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D6603: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D6606: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* D6609: ret 4 */
    goto Lret;
L_D660C: ;
    /* D660C: mov edx, dword ptr [eax*4 + 0x39ed88] */
    edx = U32((eax * 4 + 0x39ED88u), 0);
    /* D6613: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D6618: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D661B: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* D661E: ret 4 */
    goto Lret;
L_D6621: ;
    /* D6621: mov edx, dword ptr [eax*4 + 0x39ff20] */
    edx = U32((eax * 4 + 0x39FF20u), 0);
    /* D6628: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* D662D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* D6630: mov eax, dword ptr [ecx + edx*4] */
    eax = U32((ecx + edx * 4), 0);
    /* D6633: ret 4 */
    goto Lret;
L_D6636: ;
    /* D6636: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* D663A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
