/* 0x000AB630 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000AB630(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(2388);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_AB630: ;
    /* AB630: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AB633: jne 0xab649 */
    if (CC_NE(fl)) goto L_AB649;
    /* AB635: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB638: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AB63A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AB63C: mov dword ptr [eax + 0x16b0], ecx */
    U32((eax + 0x16B0u), 0) = (uint32_t)(ecx);
    /* AB642: mov dword ptr [eax + 0x16ac], ecx */
    U32((eax + 0x16ACu), 0) = (uint32_t)(ecx);
    /* AB648: ret  */
    goto Lret;
L_AB649: ;
    /* AB649: mov edx, dword ptr [edx*4 + 0x394518] */
    edx = U32((edx * 4 + 0x394518u), 0);
    /* AB650: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB651: mov esi, dword ptr [0x4d56ec] */
    esi = U32(0x004D56ECu, 0);
    /* AB657: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* AB65A: mov edx, dword ptr [esi + edx*4] */
    edx = U32((esi + edx * 4), 0);
    /* AB65D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AB65E: mov edi, eax */
    edi = eax;
    /* AB660: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB663: imul edi, edi, 0x190 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x190u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AB669: mov dword ptr [edi + ecx + 0x608], edx */
    U32((edi + ecx + 0x608u), 0) = (uint32_t)(edx);
    /* AB670: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AB672: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AB673: mov dword ptr [eax + 0x16b0], 0x1c4b10 */
    U32((eax + 0x16B0u), 0) = (uint32_t)(0x1C4B10u);
    /* AB67D: mov dword ptr [eax + 0x16ac], 0x1c3b10 */
    U32((eax + 0x16ACu), 0) = (uint32_t)(0x1C3B10u);
    /* AB687: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AB688: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
