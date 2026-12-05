/* 0x00304C99 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030763F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00304C99(uint32_t a_s0)
{
    XB_COV(7506);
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
L_304C99: ;
    /* 304C99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304C9A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 304C9E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 304CA0: je 0x304cc7 */
    if (CC_E(fl)) goto L_304CC7;
    /* 304CA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CA3: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 304CA5: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 304CA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304CA9: call 0x30763f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030763F)(P_U32(esp, 0));
    esp += 4;
    /* 304CAE: and dword ptr [esi + 0x3c], 0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x3Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 304CB2: cmp dword ptr [edi + 0x48], 5 */
    (void)lf_sub(&fl, U32((edi + 0x48u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 304CB6: jne 0x304cbf */
    if (CC_NE(fl)) goto L_304CBF;
    /* 304CB8: mov dword ptr [edi + 0x48], 1 */
    U32((edi + 0x48u), 0) = (uint32_t)(0x1u);
L_304CBF: ;
    /* 304CBF: mov dword ptr [edi + 4], 0xfffffffe */
    U32((edi + 0x4u), 0) = (uint32_t)(0xFFFFFFFEu);
    /* 304CC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_304CC7: ;
    /* 304CC7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304CC9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 304CCA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
