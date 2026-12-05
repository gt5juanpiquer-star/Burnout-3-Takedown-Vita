/* 0x001EE630 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001EE630(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4793);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EE630: ;
    /* 1EE630: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EE632: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE634: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE635: mov bp, word ptr [esp + 0x10] */
    SET_LO16(ebp, P_U16((esp + 0x10u), 0));
    /* 1EE63A: je 0x1ee65e */
    if (CC_E(fl)) goto L_1EE65E;
    /* 1EE63C: lea esp, [esp] */
    esp = (esp);
L_1EE640: ;
    /* 1EE640: mov cx, word ptr [esp + 0xc] */
    SET_LO16(ecx, P_U16((esp + 0xCu), 0));
    /* 1EE645: cmp cx, word ptr [eax + 2] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0x2u), 0), 0xFFFFu, 0x8000u);
    /* 1EE649: jne 0x1ee657 */
    if (CC_NE(fl)) goto L_1EE657;
    /* 1EE64B: cmp bp, word ptr [eax] */
    (void)lf_sub(&fl, LO16(ebp), U16((eax), 0), 0xFFFFu, 0x8000u);
    /* 1EE64E: jne 0x1ee657 */
    if (CC_NE(fl)) goto L_1EE657;
    /* 1EE650: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EE653: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE655: je 0x1ee693 */
    if (CC_E(fl)) goto L_1EE693;
L_1EE657: ;
    /* 1EE657: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1EE65A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE65C: jne 0x1ee640 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EE640; }
L_1EE65E: ;
    /* 1EE65E: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1EE662: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EE667: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE668: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EE66E: mov cx, word ptr [esp + 0x14] */
    SET_LO16(ecx, P_U16((esp + 0x14u), 0));
    /* 1EE673: mov word ptr [eax + 2], bp */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ebp));
    /* 1EE677: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1EE67A: mov edx, dword ptr [edi + ebx*4] */
    edx = U32((edi + ebx * 4), 0);
    /* 1EE67D: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1EE680: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1EE687: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1EE689: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE68C: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1EE68F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1EE691: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE692: ret  */
    goto Lret;
L_1EE693: ;
    /* 1EE693: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EE696: inc byte ptr [ecx + 0x20] */
    { uint32_t lf_c = fl.cf;
      U8((ecx + 0x20u), 0) = (uint8_t)(lf_inc(&fl, U8((ecx + 0x20u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1EE699: mov ecx, dword ptr [edi + ebx*4] */
    ecx = U32((edi + ebx * 4), 0);
    /* 1EE69C: inc byte ptr [ecx + 0x20] */
    { uint32_t lf_c = fl.cf;
      U8((ecx + 0x20u), 0) = (uint8_t)(lf_inc(&fl, U8((ecx + 0x20u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1EE69F: mov edx, dword ptr [edi + ebx*4] */
    edx = U32((edi + ebx * 4), 0);
    /* 1EE6A2: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1EE6A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE6A6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
