/* 0x00349571 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00349571(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8366);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_349571: ;
    /* 349571: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 349575: mov ecx, dword ptr [eax + 0x5c] */
    ecx = U32((eax + 0x5Cu), 0);
    /* 349578: sub ecx, dword ptr [eax + 0x2c] */
    ecx = lf_sub(&fl, ecx, U32((eax + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34957B: mov edx, dword ptr [eax + 0xc8] */
    edx = U32((eax + 0xC8u), 0);
    /* 349581: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349582: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 349586: add dword ptr [eax + 0xc4], esi */
    U32((eax + 0xC4u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0xC4u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34958C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34958D: mov edi, ecx */
    edi = ecx;
    /* 34958F: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349591: add edi, esi */
    edi = lf_add(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349593: cmp edi, dword ptr [eax + 0xd0] */
    (void)lf_sub(&fl, edi, U32((eax + 0xD0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349599: jb 0x3495a3 */
    if (CC_B(fl)) goto L_3495A3;
    /* 34959B: mov dword ptr [eax + 0xc8], ecx */
    U32((eax + 0xC8u), 0) = (uint32_t)(ecx);
    /* 3495A1: jmp 0x3495ab */
    goto L_3495AB;
L_3495A3: ;
    /* 3495A3: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3495A5: mov dword ptr [eax + 0xc8], edx */
    U32((eax + 0xC8u), 0) = (uint32_t)(edx);
L_3495AB: ;
    /* 3495AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3495AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3495AD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
