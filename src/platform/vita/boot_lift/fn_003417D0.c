/* 0x003417D0 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003417D0(uint32_t a_s0)
{
    XB_COV(8221);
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
L_3417D0: ;
    /* 3417D0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 3417D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3417D6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3417D7: cmp byte ptr [edx], al */
    (void)lf_sub(&fl, U8((edx), 0), LO8(eax), 0xFFu, 0x80u);
    /* 3417D9: ja 0x3417f2 */
    if (CC_A(fl)) goto L_3417F2;
    /* 3417DB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3417DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3417DD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3417DE: push 0x5f */
    esp -= 4;
    P_U32(esp, 0) = 0x5Fu;
    /* 3417E0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3417E1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3417E3: mov edi, 0x34c401 */
    edi = 0x34C401u;
    /* 3417E8: lea esi, [edx + 1] */
    esi = (edx + 0x1u);
    /* 3417EB: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 3417ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3417EE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3417EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3417F0: je 0x341815 */
    if (CC_E(fl)) goto L_341815;
L_3417F2: ;
    /* 3417F2: mov eax, 0x34c3fc */
    eax = 0x34C3FCu;
    /* 3417F7: lea ecx, [edx + 0x5c] */
    ecx = (edx + 0x5Cu);
L_3417FA: ;
    /* 3417FA: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3417FC: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3417FE: jne 0x341818 */
    if (CC_NE(fl)) goto L_341818;
    /* 341800: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 341803: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 341806: cmp eax, 0x34c3a0 */
    (void)lf_sub(&fl, eax, 0x34C3A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34180B: ja 0x3417fa */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3417FA; }
    /* 34180D: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 34180F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341810: cmp dword ptr [ecx], eax */
    (void)lf_sub(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341812: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341814: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_341815: ;
    /* 341815: ret 4 */
    goto Lret;
L_341818: ;
    /* 341818: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 34181A: cmp eax, dword ptr [ecx] */
    (void)lf_sub(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34181C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34181E: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341820: jmp 0x341815 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_341815; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
