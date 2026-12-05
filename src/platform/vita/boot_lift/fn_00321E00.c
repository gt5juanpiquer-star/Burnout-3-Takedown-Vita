/* 0x00321E00 — elevado automáticamente de 138 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_00321E00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7706);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_321E00: ;
    /* 321E00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 321E04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321E05: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 321E07: mov cx, word ptr [eax + 0xc] */
    SET_LO16(ecx, U16((eax + 0xCu), 0));
    /* 321E0B: cmp cx, 0xfa */
    (void)lf_sub(&fl, LO16(ecx), 0xFAu, 0xFFFFu, 0x8000u);
    /* 321E10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321E11: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321E12: jb 0x321e42 */
    if (CC_B(fl)) goto L_321E42;
    /* 321E14: add ecx, -0x19 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFE7u, 0xFFFFFFFFu, 0x80000000u);
    /* 321E17: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321E19: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 321E1C: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 321E20: jbe 0x321e42 */
    if (CC_BE(fl)) goto L_321E42;
    /* 321E22: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
L_321E25: ;
    /* 321E25: mov esi, dword ptr [ecx + 0x190] */
    esi = U32((ecx + 0x190u), 0);
    /* 321E2B: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 321E2D: mov esi, dword ptr [ecx + 0x194] */
    esi = U32((ecx + 0x194u), 0);
    /* 321E33: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 321E36: movzx esi, word ptr [eax + 0xc] */
    esi = U16((eax + 0xCu), 0);
    /* 321E3A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321E3B: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321E3E: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321E40: jb 0x321e25 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321E25; }
L_321E42: ;
    /* 321E42: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 321E46: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 321E4A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 321E4C: cmp word ptr [eax + 0xc], dx */
    (void)lf_sub(&fl, U16((eax + 0xCu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 321E50: jbe 0x321e6e */
    if (CC_BE(fl)) goto L_321E6E;
    /* 321E52: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
L_321E55: ;
    /* 321E55: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 321E57: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321E59: jne 0x321e62 */
    if (CC_NE(fl)) goto L_321E62;
    /* 321E5B: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 321E5E: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321E60: je 0x321e82 */
    if (CC_E(fl)) goto L_321E82;
L_321E62: ;
    /* 321E62: movzx ebx, word ptr [eax + 0xc] */
    ebx = U16((eax + 0xCu), 0);
    /* 321E66: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321E67: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 321E6A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 321E6C: jb 0x321e55 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321E55; }
L_321E6E: ;
    /* 321E6E: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 321E71: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 321E74: mov dword ptr [edx + eax], edi */
    U32((edx + eax), 0) = (uint32_t)(edi);
    /* 321E77: mov dword ptr [edx + eax + 4], esi */
    U32((edx + eax + 0x4u), 0) = (uint32_t)(esi);
    /* 321E7B: inc word ptr [eax + 0xc] */
    { uint32_t lf_c = fl.cf;
      U16((eax + 0xCu), 0) = (uint16_t)(lf_inc(&fl, U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 321E7F: inc dword ptr [eax + 8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_321E82: ;
    /* 321E82: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321E83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321E84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321E86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 321E87: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
