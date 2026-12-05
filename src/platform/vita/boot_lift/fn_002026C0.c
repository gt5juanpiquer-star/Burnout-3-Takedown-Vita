/* 0x002026C0 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002026C0(uint32_t a_s0)
{
    XB_COV(5342);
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
L_2026C0: ;
    /* 2026C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2026C1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2026C5: mov cl, byte ptr [esi + 1] */
    SET_LO8(ecx, U8((esi + 0x1u), 0));
    /* 2026C8: mov dl, byte ptr [esi + 3] */
    SET_LO8(edx, U8((esi + 0x3u), 0));
    /* 2026CB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2026CD: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 2026CF: je 0x2026f2 */
    if (CC_E(fl)) goto L_2026F2;
    /* 2026D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2026D2: movzx edi, byte ptr [esi] */
    edi = U8((esi), 0);
    /* 2026D5: movzx eax, cl */
    eax = LO8(ecx);
    /* 2026D8: movzx edx, dl */
    edx = LO8(edx);
    /* 2026DB: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2026DD: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2026DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2026E0: jb 0x2026e4 */
    if (CC_B(fl)) goto L_2026E4;
    /* 2026E2: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_2026E4: ;
    /* 2026E4: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2026E6: mov byte ptr [esi + 1], cl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ecx));
    /* 2026E9: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 2026EC: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2026EF: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
L_2026F2: ;
    /* 2026F2: and dword ptr [eax], 0xfffffff7 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
    /* 2026F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2026F6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
