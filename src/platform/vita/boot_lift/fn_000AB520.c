/* 0x000AB520 — elevado automáticamente de 241 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000AB520(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2387);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_AB520: ;
    /* AB520: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB521: mov esi, ecx */
    esi = ecx;
    /* AB523: mov ecx, eax */
    ecx = eax;
    /* AB525: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB528: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* AB52A: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AB52D: mov dword ptr [ecx + 0x16a4], 0x1c4b10 */
    U32((ecx + 0x16A4u), 0) = (uint32_t)(0x1C4B10u);
    /* AB537: mov dword ptr [ecx + 0x16a0], 0x1c3b10 */
    U32((ecx + 0x16A0u), 0) = (uint32_t)(0x1C3B10u);
    /* AB541: ja 0xab601 */
    if (CC_A(fl)) goto L_AB601;
    /* AB547: jmp dword ptr [esi*4 + 0xab614] */
    switch (esi) {
    case 0: goto L_AB54E;
    case 1: goto L_AB56C;
    case 2: goto L_AB5C6;
    case 3: goto L_AB5A8;
    case 4: goto L_AB58A;
    case 5: goto L_AB5E4;
    default: goto Lret;
    }
L_AB54E: ;
    /* AB54E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AB554: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB55A: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* AB55D: mov ecx, dword ptr [ecx + 0xb14] */
    ecx = U32((ecx + 0xB14u), 0);
    /* AB563: mov dword ptr [eax + edx + 0x5b8], ecx */
    U32((eax + edx + 0x5B8u), 0) = (uint32_t)(ecx);
    /* AB56A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB56B: ret  */
    goto Lret;
L_AB56C: ;
    /* AB56C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AB572: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB578: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* AB57B: mov ecx, dword ptr [ecx + 0xb20] */
    ecx = U32((ecx + 0xB20u), 0);
    /* AB581: mov dword ptr [eax + edx + 0x5b8], ecx */
    U32((eax + edx + 0x5B8u), 0) = (uint32_t)(ecx);
    /* AB588: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB589: ret  */
    goto Lret;
L_AB58A: ;
    /* AB58A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AB590: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB596: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* AB599: mov ecx, dword ptr [ecx + 0xb24] */
    ecx = U32((ecx + 0xB24u), 0);
    /* AB59F: mov dword ptr [eax + edx + 0x5b8], ecx */
    U32((eax + edx + 0x5B8u), 0) = (uint32_t)(ecx);
    /* AB5A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB5A7: ret  */
    goto Lret;
L_AB5A8: ;
    /* AB5A8: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AB5AE: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB5B4: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* AB5B7: mov ecx, dword ptr [ecx + 0xb18] */
    ecx = U32((ecx + 0xB18u), 0);
    /* AB5BD: mov dword ptr [eax + edx + 0x5b8], ecx */
    U32((eax + edx + 0x5B8u), 0) = (uint32_t)(ecx);
    /* AB5C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB5C5: ret  */
    goto Lret;
L_AB5C6: ;
    /* AB5C6: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AB5CC: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB5D2: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* AB5D5: mov ecx, dword ptr [ecx + 0xb28] */
    ecx = U32((ecx + 0xB28u), 0);
    /* AB5DB: mov dword ptr [eax + edx + 0x5b8], ecx */
    U32((eax + edx + 0x5B8u), 0) = (uint32_t)(ecx);
    /* AB5E2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB5E3: ret  */
    goto Lret;
L_AB5E4: ;
    /* AB5E4: imul eax, eax, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB5EA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* AB5EC: mov dword ptr [eax + edx + 0x5b8], esi */
    U32((eax + edx + 0x5B8u), 0) = (uint32_t)(esi);
    /* AB5F3: mov dword ptr [ecx + 0x16a0], esi */
    U32((ecx + 0x16A0u), 0) = (uint32_t)(esi);
    /* AB5F9: mov dword ptr [ecx + 0x16a4], esi */
    U32((ecx + 0x16A4u), 0) = (uint32_t)(esi);
    /* AB5FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB600: ret  */
    goto Lret;
L_AB601: ;
    /* AB601: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* AB603: mov dword ptr [ecx + 0x16a0], esi */
    U32((ecx + 0x16A0u), 0) = (uint32_t)(esi);
    /* AB609: mov dword ptr [ecx + 0x16a4], esi */
    U32((ecx + 0x16A4u), 0) = (uint32_t)(esi);
    /* AB60F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB610: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
