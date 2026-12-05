/* 0x0024EF45 — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024EF45(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6704);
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
L_24EF45: ;
    /* 24EF45: mov eax, dword ptr [ecx + 0xfc] */
    eax = U32((ecx + 0xFCu), 0);
    /* 24EF4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF4D: je 0x24efbc */
    if (CC_E(fl)) goto L_24EFBC;
    /* 24EF4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EF50: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF52: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EF55: jbe 0x24ef6e */
    if (CC_BE(fl)) goto L_24EF6E;
    /* 24EF57: lea esi, [ecx + 0x70] */
    esi = (ecx + 0x70u);
L_24EF5A: ;
    /* 24EF5A: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 24EF5E: cmp edi, dword ptr [esi] */
    (void)lf_sub(&fl, edi, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24EF60: je 0x24ef6e */
    if (CC_E(fl)) goto L_24EF6E;
    /* 24EF62: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EF63: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF66: cmp edx, dword ptr [ecx + 0xfc] */
    (void)lf_sub(&fl, edx, U32((ecx + 0xFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24EF6C: jb 0x24ef5a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EF5A; }
L_24EF6E: ;
    /* 24EF6E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EF6F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF71: mov esi, edx */
    esi = edx;
    /* 24EF73: jae 0x24ef93 */
    if (CC_AE(fl)) goto L_24EF93;
    /* 24EF75: lea eax, [ecx + edx*8 + 0x6c] */
    eax = (ecx + edx * 8 + 0x6Cu);
L_24EF79: ;
    /* 24EF79: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 24EF7C: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 24EF7E: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 24EF81: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 24EF84: mov edi, dword ptr [ecx + 0xfc] */
    edi = U32((ecx + 0xFCu), 0);
    /* 24EF8A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EF8B: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF8E: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EF8F: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF91: jb 0x24ef79 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24EF79; }
L_24EF93: ;
    /* 24EF93: mov eax, dword ptr [ecx + 0xfc] */
    eax = U32((ecx + 0xFCu), 0);
    /* 24EF99: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EF9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24EF9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24EF9D: jae 0x24efbc */
    if (CC_AE(fl)) goto L_24EFBC;
    /* 24EF9F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EFA0: mov dword ptr [ecx + 0xfc], eax */
    U32((ecx + 0xFCu), 0) = (uint32_t)(eax);
    /* 24EFA6: and dword ptr [ecx + eax*8 + 0x6c], 0 */
    U32((ecx + eax * 8 + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 8 + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24EFAB: mov eax, dword ptr [ecx + 0xfc] */
    eax = U32((ecx + 0xFCu), 0);
    /* 24EFB1: and dword ptr [ecx + eax*8 + 0x70], 0 */
    U32((ecx + eax * 8 + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 8 + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24EFB6: dec dword ptr [ecx + 0x100] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x100u), 0) = (uint32_t)(lf_dec(&fl, U32((ecx + 0x100u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24EFBC: ;
    /* 24EFBC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
