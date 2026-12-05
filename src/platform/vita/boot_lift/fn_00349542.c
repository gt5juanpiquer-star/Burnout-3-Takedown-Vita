/* 0x00349542 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00349542(uint32_t a_s0)
{
    XB_COV(8365);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_349542: ;
    /* 349542: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 349546: mov ecx, dword ptr [eax + 0xb0] */
    ecx = U32((eax + 0xB0u), 0);
    /* 34954C: add ecx, dword ptr [eax + 0xac] */
    ecx = lf_add(&fl, ecx, U32((eax + 0xACu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349552: cmp byte ptr [eax + 0x7c], 4 */
    (void)lf_sub(&fl, U8((eax + 0x7Cu), 0), 0x4u, 0xFFu, 0x80u);
    /* 349556: jb 0x349568 */
    if (CC_B(fl)) goto L_349568;
    /* 349558: mov edx, dword ptr [eax + 0xa0] */
    edx = U32((eax + 0xA0u), 0);
    /* 34955E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349560: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349562: jle 0x349568 */
    if (CC_LE(fl)) goto L_349568;
    /* 349564: mov eax, ecx */
    eax = ecx;
    /* 349566: jmp 0x34956e */
    goto L_34956E;
L_349568: ;
    /* 349568: mov eax, dword ptr [eax + 0xa0] */
    eax = U32((eax + 0xA0u), 0);
L_34956E: ;
    /* 34956E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
