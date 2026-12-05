/* 0x001E8BB0 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E8A70(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001E8BB0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4698);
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
L_1E8BB0: ;
    /* 1E8BB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8BB1: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1E8BB5: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1E8BB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8BB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8BBA: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1E8BBE: add edi, 0x1f */
    edi = lf_add(&fl, edi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BC1: and edi, 0xffffffe0 */
    edi = lf_logic(&fl, edi & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BC4: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BC6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BC8: je 0x1e8bf0 */
    if (CC_E(fl)) goto L_1E8BF0;
    /* 1E8BCA: lea ebx, [ebx] */
    ebx = (ebx);
L_1E8BD0: ;
    /* 1E8BD0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BD2: jne 0x1e8bf6 */
    if (CC_NE(fl)) goto L_1E8BF6;
    /* 1E8BD4: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1E8BD7: not ecx */
    ecx = ~ecx;
    /* 1E8BD9: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1E8BDC: je 0x1e8be5 */
    if (CC_E(fl)) goto L_1E8BE5;
    /* 1E8BDE: cmp dword ptr [eax + 0xc], edi */
    (void)lf_sub(&fl, U32((eax + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BE1: jb 0x1e8be5 */
    if (CC_B(fl)) goto L_1E8BE5;
    /* 1E8BE3: mov esi, eax */
    esi = eax;
L_1E8BE5: ;
    /* 1E8BE5: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1E8BE8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BEA: jne 0x1e8bd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E8BD0; }
    /* 1E8BEC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BEE: jne 0x1e8bf6 */
    if (CC_NE(fl)) goto L_1E8BF6;
L_1E8BF0: ;
    /* 1E8BF0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E8BF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8BF2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E8BF5: ret  */
    goto Lret;
L_1E8BF6: ;
    /* 1E8BF6: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E8BF9: lea edx, [edi + 0x40] */
    edx = (edi + 0x40u);
    /* 1E8BFC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8BFE: jbe 0x1e8c07 */
    if (CC_BE(fl)) goto L_1E8C07;
    /* 1E8C00: mov ecx, esi */
    ecx = esi;
    /* 1E8C02: call 0x1e8a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E8A70)(ecx, edi);
L_1E8C07: ;
    /* 1E8C07: cmp esi, dword ptr [ebp + 4] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E8C0A: jne 0x1e8c23 */
    if (CC_NE(fl)) goto L_1E8C23;
    /* 1E8C0C: lea esp, [esp] */
    esp = (esp);
L_1E8C10: ;
    /* 1E8C10: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1E8C13: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1E8C16: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8C18: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 1E8C1B: je 0x1e8c23 */
    if (CC_E(fl)) goto L_1E8C23;
    /* 1E8C1D: test byte ptr [eax + 0x10], 1 */
    (void)lf_logic(&fl, U8((eax + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1E8C21: jne 0x1e8c10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E8C10; }
L_1E8C23: ;
    /* 1E8C23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E8C24: mov dword ptr [esi + 0x10], 1 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1E8C2B: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 1E8C2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8C2F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E8C30: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
