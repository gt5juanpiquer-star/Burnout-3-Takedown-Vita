/* 0x0023F26D — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0023F26D(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6272);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_23F26D: ;
    /* 23F26D: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 23F271: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 23F275: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F278: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F27A: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23F27C: mov eax, edx */
    eax = edx;
    /* 23F27E: fld dword ptr [edx + ecx] */
    fp[0] = x87_ld(xb_u2f(U32((edx + ecx), 0)));
    /* 23F281: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F284: je 0x23f2ab */
    if (CC_E(fl)) goto L_23F2AB;
    /* 23F286: jmp 0x23f29f */
    goto L_23F29F;
L_23F293: ;
    /* 23F293: mov eax, edx */
    eax = edx;
    /* 23F295: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F298: fstp st(0) */
    /* 23F29A: fld dword ptr [eax + ecx] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ecx), 0)));
    /* 23F29D: je 0x23f2ab */
    if (CC_E(fl)) goto L_23F2AB;
L_23F29F: ;
    /* 23F29F: fld dword ptr [edx + ecx] */
    fp[1] = x87_ld(xb_u2f(U32((edx + ecx), 0)));
    /* 23F2A2: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 23F2A4: ja 0x23f293 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_23F293; }
    /* 23F2A6: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F2A9: jne 0x23f29f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23F29F; }
L_23F2AB: ;
    /* 23F2AB: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 23F2AF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F2B1: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23F2B4: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23F2B6: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 23F2BA: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 23F2BC: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
