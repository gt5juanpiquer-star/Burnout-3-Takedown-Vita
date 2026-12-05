/* 0x000489B0 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000489B0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(1591);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_489B0: ;
    /* 489B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 489B1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 489B5: mov esi, dword ptr [esi + 0x2c] */
    esi = U32((esi + 0x2Cu), 0);
    /* 489B8: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 489BB: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 489BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 489BF: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 489C2: lea edi, [edx + esi + 4] */
    edi = (edx + esi + 0x4u);
    /* 489C6: lea edx, [ecx + esi + 4] */
    edx = (ecx + esi + 0x4u);
    /* 489CA: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 489CC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 489CE: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 489D0: je 0x489da */
    if (CC_E(fl)) goto L_489DA;
    /* 489D2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 489D3: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 489D6: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 489D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_489DA: ;
    /* 489DA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 489DD: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 489DF: je 0x489e7 */
    if (CC_E(fl)) goto L_489E7;
    /* 489E1: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 489E3: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 489E5: jmp 0x489ec */
    goto L_489EC;
L_489E7: ;
    /* 489E7: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 489E9: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
L_489EC: ;
    /* 489EC: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 489EF: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 489F1: jne 0x48a00 */
    if (CC_NE(fl)) goto L_48A00;
    /* 489F3: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 489F5: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 489F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 489F9: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 489FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 489FD: ret 4 */
    goto Lret;
L_48A00: ;
    /* 48A00: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 48A02: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 48A05: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 48A08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 48A09: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 48A0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 48A0D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
