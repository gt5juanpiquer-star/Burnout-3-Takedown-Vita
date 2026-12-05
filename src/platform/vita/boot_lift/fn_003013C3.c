/* 0x003013C3 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_003013C3(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7430);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3013C3: ;
    /* 3013C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3013C4: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 3013C8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3013CA: je 0x301401 */
    if (CC_E(fl)) goto L_301401;
    /* 3013CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3013CD: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 3013D1: mov dword ptr [edi], 2 */
    U32((edi), 0) = (uint32_t)(0x2u);
    /* 3013D7: cmp dword ptr [esi + 0xc4], 0 */
    (void)lf_sub(&fl, U32((esi + 0xC4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3013DE: je 0x301400 */
    if (CC_E(fl)) goto L_301400;
    /* 3013E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3013E1: lea ebx, [esi + 0x7c] */
    ebx = (esi + 0x7Cu);
    /* 3013E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3013E5: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3013EB: lea eax, [esi + 0xac] */
    eax = (esi + 0xACu);
    /* 3013F1: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3013F3: jne 0x3013f8 */
    if (CC_NE(fl)) goto L_3013F8;
    /* 3013F5: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3013F8: ;
    /* 3013F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3013F9: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3013FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_301400: ;
    /* 301400: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_301401: ;
    /* 301401: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301403: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301404: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
