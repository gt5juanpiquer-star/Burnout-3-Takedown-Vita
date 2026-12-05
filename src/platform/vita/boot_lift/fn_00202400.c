/* 0x00202400 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00202400(uint32_t a_s0)
{
    XB_COV(5327);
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
L_202400: ;
    /* 202400: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 202404: mov eax, dword ptr [edx + 0x20] */
    eax = U32((edx + 0x20u), 0);
    /* 202407: cmp dword ptr [eax + 0x28], 1 */
    (void)lf_sub(&fl, U32((eax + 0x28u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20240B: je 0x202435 */
    if (CC_E(fl)) goto L_202435;
    /* 20240D: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 202410: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202411: je 0x20242b */
    if (CC_E(fl)) goto L_20242B;
    /* 202413: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202414: je 0x202422 */
    if (CC_E(fl)) goto L_202422;
    /* 202416: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202417: jne 0x202432 */
    if (CC_NE(fl)) goto L_202432;
    /* 202419: mov dword ptr [eax + 0x28], 4 */
    U32((eax + 0x28u), 0) = (uint32_t)(0x4u);
    /* 202420: jmp 0x202432 */
    goto L_202432;
L_202422: ;
    /* 202422: mov dword ptr [eax + 0x28], 6 */
    U32((eax + 0x28u), 0) = (uint32_t)(0x6u);
    /* 202429: jmp 0x202432 */
    goto L_202432;
L_20242B: ;
    /* 20242B: mov dword ptr [eax + 0x28], 3 */
    U32((eax + 0x28u), 0) = (uint32_t)(0x3u);
L_202432: ;
    /* 202432: inc dword ptr [eax + 0x24] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x24u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_202435: ;
    /* 202435: mov eax, dword ptr [eax + 0x2c] */
    eax = U32((eax + 0x2Cu), 0);
    /* 202438: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20243A: je 0x202446 */
    if (CC_E(fl)) goto L_202446;
    /* 20243C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 20243F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202440: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202441: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 202443: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_202446: ;
    /* 202446: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
