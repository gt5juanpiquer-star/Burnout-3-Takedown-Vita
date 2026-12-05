/* 0x0033A6AC — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033A6AC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8082);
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
L_33A6AC: ;
    /* 33A6AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A6AD: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 33A6B1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A6B3: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A6B5: je 0x33a6fa */
    if (CC_E(fl)) goto L_33A6FA;
    /* 33A6B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A6B8: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 33A6BC: cmp dword ptr [edi + 0x30], esi */
    (void)lf_sub(&fl, U32((edi + 0x30u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A6BF: jne 0x33a6c6 */
    if (CC_NE(fl)) goto L_33A6C6;
    /* 33A6C1: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 33A6C4: jmp 0x33a6ce */
    goto L_33A6CE;
L_33A6C6: ;
    /* 33A6C6: cmp dword ptr [edi + 0x20], esi */
    (void)lf_sub(&fl, U32((edi + 0x20u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A6C9: jne 0x33a6ce */
    if (CC_NE(fl)) goto L_33A6CE;
    /* 33A6CB: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
L_33A6CE: ;
    /* 33A6CE: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 33A6D1: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 33A6D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A6D6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33A6D8: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 33A6DB: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A6DD: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33A6E3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 33A6E5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A6E8: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A6EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33A6EB: je 0x33a6fa */
    if (CC_E(fl)) goto L_33A6FA;
    /* 33A6ED: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
    /* 33A6F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A6F4: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
L_33A6FA: ;
    /* 33A6FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33A6FB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
