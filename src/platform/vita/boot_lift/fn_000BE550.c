/* 0x000BE550 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BE550(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2541);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_BE550: ;
    /* BE550: mov eax, dword ptr [ecx + 0x244] */
    eax = U32((ecx + 0x244u), 0);
    /* BE556: mov dl, byte ptr [esp + 4] */
    SET_LO8(edx, P_U8((esp + 0x4u), 0));
    /* BE55A: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BE55D: mov byte ptr [ecx + eax*4 + 0x14], dl */
    U8((ecx + eax * 4 + 0x14u), 0) = (uint8_t)(LO8(edx));
    /* BE561: mov eax, dword ptr [ecx + 0x260] */
    eax = U32((ecx + 0x260u), 0);
    /* BE567: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BE56A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BE56D: jne 0xbe5db */
    if (CC_NE(fl)) goto L_BE5DB;
    /* BE56F: mov eax, dword ptr [ecx + 0x244] */
    eax = U32((ecx + 0x244u), 0);
    /* BE575: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BE578: mov edx, dword ptr [ecx + eax*4 + 0xc] */
    edx = U32((ecx + eax * 4 + 0xCu), 0);
    /* BE57C: movzx edx, byte ptr [edx + 0x69] */
    edx = U8((edx + 0x69u), 0);
    /* BE580: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE582: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* BE585: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* BE589: je 0xbe5db */
    if (CC_E(fl)) goto L_BE5DB;
    /* BE58B: movsx eax, byte ptr [eax + 0x14] */
    eax = SX8(U8((eax + 0x14u), 0));
    /* BE58F: mov dword ptr [esp + 0x10], 6 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x6u);
    /* BE597: movd mm0, dword ptr [esp + 4] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x4u), 0));
    /* BE59C: movd mm1, dword ptr [esp + 0x10] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x10u), 0));
    /* BE5A1: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* BE5A4: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* BE5A7: pandn mm0, qword ptr [esp + 4] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x4u), 0) | ((uint64_t)P_U32((esp + 0x4u), 4) << 32));
    /* BE5AC: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* BE5AF: movd dword ptr [esp], mm0 */
    U32((esp), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* BE5B3: emms  */
    /* BE5B5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* BE5B6: idiv dword ptr [esp] */
    { int32_t lf_d = (int32_t)U32((esp), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* BE5B9: mov eax, dword ptr [ecx + 0x244] */
    eax = U32((ecx + 0x244u), 0);
    /* BE5BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BE5C1: jne 0xbe5d2 */
    if (CC_NE(fl)) goto L_BE5D2;
    /* BE5C3: mov eax, dword ptr [ecx + 0x1ec] */
    eax = U32((ecx + 0x1ECu), 0);
    /* BE5C9: mov byte ptr [eax + 0x31], dl */
    U8((eax + 0x31u), 0) = (uint8_t)(LO8(edx));
    /* BE5CC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BE5CF: ret 4 */
    goto Lret;
L_BE5D2: ;
    /* BE5D2: mov ecx, dword ptr [ecx + 0x1f0] */
    ecx = U32((ecx + 0x1F0u), 0);
    /* BE5D8: mov byte ptr [ecx + 0x31], dl */
    U8((ecx + 0x31u), 0) = (uint8_t)(LO8(edx));
L_BE5DB: ;
    /* BE5DB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* BE5DE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
