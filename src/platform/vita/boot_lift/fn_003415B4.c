/* 0x003415B4 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003415B4(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8213);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3415B4: ;
    /* 3415B4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3415B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3415B7: mov edx, ecx */
    edx = ecx;
    /* 3415B9: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3415BB: jmp 0x3415ca */
    goto L_3415CA;
L_3415BD: ;
    /* 3415BD: cmp eax, dword ptr [esp + 8] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3415C1: je 0x3415d0 */
    if (CC_E(fl)) goto L_3415D0;
    /* 3415C3: lea edx, [eax + 0xc] */
    edx = (eax + 0xCu);
    /* 3415C6: mov esi, eax */
    esi = eax;
    /* 3415C8: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
L_3415CA: ;
    /* 3415CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3415CC: jne 0x3415bd */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3415BD; }
    /* 3415CE: jmp 0x3415ea */
    goto L_3415EA;
L_3415D0: ;
    /* 3415D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3415D1: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 3415D4: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 3415D6: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3415D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3415DA: jne 0x3415e2 */
    if (CC_NE(fl)) goto L_3415E2;
    /* 3415DC: and dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3415E0: jmp 0x3415ea */
    goto L_3415EA;
L_3415E2: ;
    /* 3415E2: cmp dword ptr [ecx + 4], eax */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3415E5: jne 0x3415ea */
    if (CC_NE(fl)) goto L_3415EA;
    /* 3415E7: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_3415EA: ;
    /* 3415EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3415EB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
