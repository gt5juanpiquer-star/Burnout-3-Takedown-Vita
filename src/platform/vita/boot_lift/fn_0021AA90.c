/* 0x0021AA90 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021AA90(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5804);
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
L_21AA90: ;
    /* 21AA90: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21AA94: cmp eax, 0x63617465 */
    (void)lf_sub(&fl, eax, 0x63617465u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AA99: je 0x21aaf8 */
    if (CC_E(fl)) goto L_21AAF8;
    /* 21AA9B: cmp eax, 0x6c697374 */
    (void)lf_sub(&fl, eax, 0x6C697374u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AAA0: je 0x21aaa8 */
    if (CC_E(fl)) goto L_21AAA8;
    /* 21AAA2: mov eax, 0xfffffff9 */
    eax = 0xFFFFFFF9u;
    /* 21AAA7: ret  */
    goto Lret;
L_21AAA8: ;
    /* 21AAA8: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21AAAC: test byte ptr [ecx + 0x18], 2 */
    (void)lf_logic(&fl, U8((ecx + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 21AAB0: je 0x21aaf2 */
    if (CC_E(fl)) goto L_21AAF2;
    /* 21AAB2: mov eax, dword ptr [ecx + 0x3c] */
    eax = U32((ecx + 0x3Cu), 0);
    /* 21AAB5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AAB7: div dword ptr [ecx + 0x28] */
    { uint32_t lf_d = U32((ecx + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21AABA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AABB: mov esi, edx */
    esi = edx;
    /* 21AABD: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 21AAC0: imul esi, esi, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21AAC6: mov eax, dword ptr [esi + edx + 0x28] */
    eax = U32((esi + edx + 0x28u), 0);
    /* 21AACA: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AACC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AACE: jne 0x21aad4 */
    if (CC_NE(fl)) goto L_21AAD4;
L_21AAD0: ;
    /* 21AAD0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AAD2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AAD3: ret  */
    goto Lret;
L_21AAD4: ;
    /* 21AAD4: mov ecx, dword ptr [esi + 0x2c] */
    ecx = U32((esi + 0x2Cu), 0);
    /* 21AAD7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AAD9: jg 0x21aad0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_21AAD0; }
    /* 21AADB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AADC: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 21AAE1: movzx ecx, word ptr [esi + 0x9a] */
    ecx = U16((esi + 0x9Au), 0);
    /* 21AAE8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AAEB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AAED: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AAEF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21AAF0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AAF1: ret  */
    goto Lret;
L_21AAF2: ;
    /* 21AAF2: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 21AAF7: ret  */
    goto Lret;
L_21AAF8: ;
    /* 21AAF8: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21AAFC: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 21AAFF: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 21AB01: je 0x21ab09 */
    if (CC_E(fl)) goto L_21AB09;
    /* 21AB03: mov eax, 1 */
    eax = 0x1u;
    /* 21AB08: ret  */
    goto Lret;
L_21AB09: ;
    /* 21AB09: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB0C: jne 0x21ab11 */
    if (CC_NE(fl)) goto L_21AB11;
    /* 21AB0E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AB10: ret  */
    goto Lret;
L_21AB11: ;
    /* 21AB11: mov eax, dword ptr [ecx + 0x48] */
    eax = U32((ecx + 0x48u), 0);
    /* 21AB14: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
