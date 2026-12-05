/* 0x002502F3 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002502F3(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6780);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2502F3: ;
    /* 2502F3: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 2502F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2502F8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2502FA: je 0x250329 */
    if (CC_E(fl)) goto L_250329;
    /* 2502FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2502FD: ;
    /* 2502FD: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 250300: cmp dword ptr [esp + 0xc], esi */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 250304: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 250306: jb 0x250328 */
    if (CC_B(fl)) goto L_250328;
    /* 250308: ja 0x250310 */
    if (CC_A(fl)) goto L_250310;
    /* 25030A: cmp dword ptr [esp + 8], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25030E: jb 0x250328 */
    if (CC_B(fl)) goto L_250328;
L_250310: ;
    /* 250310: cmp dword ptr [esp + 8], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 250314: jne 0x25031c */
    if (CC_NE(fl)) goto L_25031C;
    /* 250316: cmp dword ptr [esp + 0xc], esi */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25031A: je 0x250325 */
    if (CC_E(fl)) goto L_250325;
L_25031C: ;
    /* 25031C: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 25031F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 250321: jne 0x2502fd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2502FD; }
    /* 250323: jmp 0x250328 */
    goto L_250328;
L_250325: ;
    /* 250325: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250327: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_250328: ;
    /* 250328: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_250329: ;
    /* 250329: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
