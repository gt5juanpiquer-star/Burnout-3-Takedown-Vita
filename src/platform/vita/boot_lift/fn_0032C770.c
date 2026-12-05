/* 0x0032C770 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D25F8(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032C770(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7855);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_32C770: ;
    /* 32C770: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 32C774: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C776: je 0x32c7bf */
    if (CC_E(fl)) goto L_32C7BF;
    /* 32C778: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32C77B: je 0x32c7bf */
    if (CC_E(fl)) goto L_32C7BF;
    /* 32C77D: mov ecx, dword ptr [eax*4 + 0x3c5fc4] */
    ecx = U32((eax * 4 + 0x3C5FC4u), 0);
    /* 32C784: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 32C788: cmp eax, dword ptr [ecx] */
    (void)lf_sub(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C78A: jae 0x32c7bf */
    if (CC_AE(fl)) goto L_32C7BF;
    /* 32C78C: imul eax, eax, 0x6c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x6Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32C78F: add eax, dword ptr [ecx + 4] */
    eax = lf_add(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32C792: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C793: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 32C797: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C799: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C79A: mov edi, eax */
    edi = eax;
    /* 32C79C: je 0x32c7bd */
    if (CC_E(fl)) goto L_32C7BD;
    /* 32C79E: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 32C7A1: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C7A4: jbe 0x32c7ad */
    if (CC_BE(fl)) goto L_32C7AD;
    /* 32C7A6: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C7A8: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C7AB: ja 0x32c7bd */
    if (CC_A(fl)) goto L_32C7BD;
L_32C7AD: ;
    /* 32C7AD: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 32C7B2: and esi, 7 */
    esi = lf_logic(&fl, esi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C7B5: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* 32C7B8: and dword ptr [edi + eax*4 + 0x14], 0 */
    U32((edi + eax * 4 + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + eax * 4 + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_32C7BD: ;
    /* 32C7BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32C7BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_32C7BF: ;
    /* 32C7BF: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
