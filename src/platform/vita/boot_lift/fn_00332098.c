/* 0x00332098 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00332098(uint32_t a_s0)
{
    XB_COV(7946);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_332098: ;
    /* 332098: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332099: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 33209D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 33209F: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 3320A2: je 0x3320dc */
    if (CC_E(fl)) goto L_3320DC;
    /* 3320A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3320A5: mov ecx, eax */
    ecx = eax;
    /* 3320A7: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_3320AA: ;
    /* 3320AA: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 3320AC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3320AD: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 3320AF: jne 0x3320aa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3320AA; }
    /* 3320B1: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3320B3: lea eax, [eax + ecx - 1] */
    eax = (eax + ecx + 0xFFFFFFFFu);
    /* 3320B7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3320B8: ;
    /* 3320B8: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 3320BA: cmp dl, 0x20 */
    (void)lf_sub(&fl, LO8(edx), 0x20u, 0xFFu, 0x80u);
    /* 3320BD: je 0x3320c4 */
    if (CC_E(fl)) goto L_3320C4;
    /* 3320BF: cmp dl, 9 */
    (void)lf_sub(&fl, LO8(edx), 0x9u, 0xFFu, 0x80u);
    /* 3320C2: jne 0x3320c7 */
    if (CC_NE(fl)) goto L_3320C7;
L_3320C4: ;
    /* 3320C4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3320C5: jmp 0x3320b8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3320B8; }
L_3320C7: ;
    /* 3320C7: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
L_3320C9: ;
    /* 3320C9: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 3320CB: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 3320CE: je 0x3320d5 */
    if (CC_E(fl)) goto L_3320D5;
    /* 3320D0: cmp cl, 9 */
    (void)lf_sub(&fl, LO8(ecx), 0x9u, 0xFFu, 0x80u);
    /* 3320D3: jne 0x3320d8 */
    if (CC_NE(fl)) goto L_3320D8;
L_3320D5: ;
    /* 3320D5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3320D6: jmp 0x3320c9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3320C9; }
L_3320D8: ;
    /* 3320D8: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
L_3320DC: ;
    /* 3320DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3320DD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
