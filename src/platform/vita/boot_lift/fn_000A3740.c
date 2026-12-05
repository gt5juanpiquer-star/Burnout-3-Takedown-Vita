/* 0x000A3740 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000A3740(uint32_t ecx)
{
    XB_COV(2316);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_A3740: ;
    /* A3740: mov eax, dword ptr [0x4a210c] */
    eax = U32(0x004A210Cu, 0);
    /* A3745: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* A374B: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A374D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A374E: mov esi, dword ptr [ecx + 0x1390] */
    esi = U32((ecx + 0x1390u), 0);
    /* A3754: mov eax, edx */
    eax = edx;
    /* A3756: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A3758: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* A375A: je 0xa377c */
    if (CC_E(fl)) goto L_A377C;
    /* A375C: lea esp, [esp] */
    esp = (esp);
L_A3760: ;
    /* A3760: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A3763: jge 0xa377c */
    if (CC_GE(fl)) goto L_A377C;
    /* A3765: mov eax, dword ptr [ecx + 0x1390] */
    eax = U32((ecx + 0x1390u), 0);
    /* A376B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A376C: mov esi, eax */
    esi = eax;
    /* A376E: mov dword ptr [ecx + 0x1390], eax */
    U32((ecx + 0x1390u), 0) = (uint32_t)(eax);
    /* A3774: mov eax, edx */
    eax = edx;
    /* A3776: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* A3778: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* A377A: jne 0xa3760 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A3760; }
L_A377C: ;
    /* A377C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A377D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
