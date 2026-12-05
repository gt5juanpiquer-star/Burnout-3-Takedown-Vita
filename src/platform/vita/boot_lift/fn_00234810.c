/* 0x00234810 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00234810(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6227);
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
L_234810: ;
    /* 234810: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 234814: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 234818: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23481A: je 0x234853 */
    if (CC_E(fl)) goto L_234853;
L_23481C: ;
    /* 23481C: sub ecx, 0x1000 */
    ecx = lf_sub(&fl, ecx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 234822: jle 0x23483c */
    if (CC_LE(fl)) goto L_23483C;
    /* 234824: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 234826: mov dl, byte ptr [eax + 0xfff] */
    SET_LO8(edx, U8((eax + 0xFFFu), 0));
    /* 23482C: mov edx, 0x80 */
    edx = 0x80u;
L_234831: ;
    /* 234831: prefetchnta byte ptr [eax] */
    /* 234834: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 234837: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 234838: jne 0x234831 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_234831; }
    /* 23483A: jmp 0x23481c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23481C; }
L_23483C: ;
    /* 23483C: add ecx, 0x1000 */
    ecx = lf_add(&fl, ecx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 234842: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 234844: mov dl, byte ptr [ecx + eax - 1] */
    SET_LO8(edx, U8((ecx + eax + 0xFFFFFFFFu), 0));
L_234848: ;
    /* 234848: prefetchnta byte ptr [eax] */
    /* 23484B: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23484E: sub ecx, 0x20 */
    ecx = lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 234851: jg 0x234848 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_234848; }
L_234853: ;
    /* 234853: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
