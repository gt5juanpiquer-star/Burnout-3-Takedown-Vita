/* 0x001E8A70 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E8A70(uint32_t ecx, uint32_t edi)
{
    XB_COV(4694);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1E8A70: ;
    /* 1E8A70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8A71: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1E8A74: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8A76: lea eax, [ecx + edi + 0x20] */
    eax = (ecx + edi + 0x20u);
    /* 1E8A7A: je 0x1e8a9b */
    if (CC_E(fl)) goto L_1E8A9B;
    /* 1E8A7C: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 1E8A7F: not edx */
    edx = ~edx;
    /* 1E8A81: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 1E8A84: je 0x1e8a9b */
    if (CC_E(fl)) goto L_1E8A9B;
    /* 1E8A86: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E8A89: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1E8A8C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1E8A8F: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 1E8A92: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1E8A95: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8A97: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8A99: jmp 0x1e8aa6 */
    goto L_1E8AA6;
L_1E8A9B: ;
    /* 1E8A9B: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1E8A9E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1E8AA1: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8AA3: sub edx, 0x20 */
    edx = lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_1E8AA6: ;
    /* 1E8AA6: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1E8AA9: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E8AAC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1E8AAF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8AB1: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1E8AB8: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 1E8ABB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8ABC: je 0x1e8ac1 */
    if (CC_E(fl)) goto L_1E8AC1;
    /* 1E8ABE: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
L_1E8AC1: ;
    /* 1E8AC1: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
    /* 1E8AC4: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1E8AC6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1E8AC8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
