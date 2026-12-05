/* 0x0024EECA — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024EECA(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6703);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24EECA: ;
    /* 24EECA: mov eax, dword ptr [ecx + 0xfc] */
    eax = U32((ecx + 0xFCu), 0);
    /* 24EED0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EED2: je 0x24ef42 */
    if (CC_E(fl)) goto L_24EF42;
    /* 24EED4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EED5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EED7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EED9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EEDA: jbe 0x24eef3 */
    if (CC_BE(fl)) goto L_24EEF3;
    /* 24EEDC: lea esi, [ecx + 0x70] */
    esi = (ecx + 0x70u);
L_24EEDF: ;
    /* 24EEDF: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 24EEE3: cmp edi, dword ptr [esi] */
    (void)lf_sub(&fl, edi, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24EEE5: je 0x24eef3 */
    if (CC_E(fl)) goto L_24EEF3;
    /* 24EEE7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EEE8: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EEEB: cmp edx, dword ptr [ecx + 0xfc] */
    (void)lf_sub(&fl, edx, U32((ecx + 0xFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24EEF1: jb 0x24eedf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EEDF; }
L_24EEF3: ;
    /* 24EEF3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EEF4: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EEF6: mov esi, edx */
    esi = edx;
    /* 24EEF8: jae 0x24ef18 */
    if (CC_AE(fl)) goto L_24EF18;
    /* 24EEFA: lea eax, [ecx + edx*8 + 0x6c] */
    eax = (ecx + edx * 8 + 0x6Cu);
L_24EEFE: ;
    /* 24EEFE: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 24EF01: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 24EF03: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 24EF06: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 24EF09: mov edi, dword ptr [ecx + 0xfc] */
    edi = U32((ecx + 0xFCu), 0);
    /* 24EF0F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EF10: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF13: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EF14: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF16: jb 0x24eefe */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EEFE; }
L_24EF18: ;
    /* 24EF18: mov eax, dword ptr [ecx + 0xfc] */
    eax = U32((ecx + 0xFCu), 0);
    /* 24EF1E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24EF21: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24EF22: jae 0x24ef42 */
    if (CC_AE(fl)) goto L_24EF42;
    /* 24EF24: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EF25: mov dword ptr [ecx + 0xfc], eax */
    U32((ecx + 0xFCu), 0) = (uint32_t)(eax);
    /* 24EF2B: and dword ptr [ecx + eax*8 + 0x6c], 0 */
    U32((ecx + eax * 8 + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 8 + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24EF30: mov eax, dword ptr [ecx + 0xfc] */
    eax = U32((ecx + 0xFCu), 0);
    /* 24EF36: and dword ptr [ecx + eax*8 + 0x70], 0 */
    U32((ecx + eax * 8 + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 8 + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24EF3B: add dword ptr [ecx + 0x100], -2 */
    U32((ecx + 0x100u), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0x100u), 0), 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
L_24EF42: ;
    /* 24EF42: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
