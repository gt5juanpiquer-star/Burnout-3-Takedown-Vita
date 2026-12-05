/* 0x00202500 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00202500(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5332);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_202500: ;
    /* 202500: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 202504: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 202506: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20250A: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 20250D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20250E: mov esi, edx */
    esi = edx;
    /* 202510: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 202511: je 0x202527 */
    if (CC_E(fl)) goto L_202527;
    /* 202513: sub esi, 2 */
    esi = lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 202516: jne 0x202534 */
    if (CC_NE(fl)) goto L_202534;
    /* 202518: cmp dword ptr [ecx + 0x28], 5 */
    (void)lf_sub(&fl, U32((ecx + 0x28u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20251C: je 0x202534 */
    if (CC_E(fl)) goto L_202534;
    /* 20251E: mov dword ptr [ecx + 0x28], 4 */
    U32((ecx + 0x28u), 0) = (uint32_t)(0x4u);
    /* 202525: jmp 0x202534 */
    goto L_202534;
L_202527: ;
    /* 202527: cmp dword ptr [ecx + 0x28], 3 */
    (void)lf_sub(&fl, U32((ecx + 0x28u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20252B: je 0x202534 */
    if (CC_E(fl)) goto L_202534;
    /* 20252D: mov dword ptr [ecx + 0x28], 8 */
    U32((ecx + 0x28u), 0) = (uint32_t)(0x8u);
L_202534: ;
    /* 202534: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 202537: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 20253A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20253C: lea ecx, [eax + 0x14] */
    ecx = (eax + 0x14u);
    /* 20253F: je 0x20254e */
    if (CC_E(fl)) goto L_20254E;
    /* 202541: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 202544: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 202546: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 202548: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 20254B: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
L_20254E: ;
    /* 20254E: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 202551: mov esi, dword ptr [edx + 0xc] */
    esi = U32((edx + 0xCu), 0);
    /* 202554: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 202557: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 202559: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 20255C: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 20255E: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 202561: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 202564: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 202567: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 202568: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
