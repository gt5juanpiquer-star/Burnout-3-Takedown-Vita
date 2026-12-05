/* 0x003641F5 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003641F5(uint32_t ecx)
{
    XB_COV(8696);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_3641F5: ;
    /* 3641F5: mov eax, 0x362e84 */
    eax = 0x362E84u;
    /* 3641FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3641FB: mov edx, eax */
    edx = eax;
    /* 3641FD: mov esi, 0x362e8c */
    esi = 0x362E8Cu;
    /* 364202: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 364204: jae 0x364218 */
    if (CC_AE(fl)) goto L_364218;
L_364206: ;
    /* 364206: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 364208: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36420A: je 0x364211 */
    if (CC_E(fl)) goto L_364211;
    /* 36420C: cmp dword ptr [edx + 4], ecx */
    (void)lf_sub(&fl, U32((edx + 0x4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 36420F: je 0x36421c */
    if (CC_E(fl)) goto L_36421C;
L_364211: ;
    /* 364211: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 364214: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 364216: jb 0x364206 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_364206; }
L_364218: ;
    /* 364218: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36421A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36421B: ret  */
    goto Lret;
L_36421C: ;
    /* 36421C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 36421E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36421F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
