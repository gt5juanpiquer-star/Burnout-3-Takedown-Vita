/* 0x000BEEB0 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BEEB0(uint32_t eax, uint32_t ecx)
{
    XB_COV(2545);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_BEEB0: ;
    /* BEEB0: mov edx, dword ptr [ecx + 0x238] */
    edx = U32((ecx + 0x238u), 0);
    /* BEEB6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BEEB9: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BEEBC: je 0xbef15 */
    if (CC_E(fl)) goto L_BEF15;
    /* BEEBE: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BEEC1: je 0xbef15 */
    if (CC_E(fl)) goto L_BEF15;
    /* BEEC3: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BEEC6: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* BEEC9: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* BEECC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEECE: mov dword ptr [esp + 8], 0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x0u);
    /* BEED6: je 0xbeee0 */
    if (CC_E(fl)) goto L_BEEE0;
    /* BEED8: movzx edx, byte ptr [eax + 0x69] */
    edx = U8((eax + 0x69u), 0);
    /* BEEDC: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
L_BEEE0: ;
    /* BEEE0: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
    /* BEEE7: movd mm0, dword ptr [esp] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* BEEEB: movd mm1, dword ptr [esp] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* BEEEF: pcmpgtd mm0, qword ptr [esp + 8] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32)));
    /* BEEF4: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* BEEF7: pandn mm0, qword ptr [esp + 8] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32));
    /* BEEFC: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* BEEFF: movd dword ptr [esp + 4], mm0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* BEF04: emms  */
    /* BEF06: movsx eax, byte ptr [ecx + 0x14] */
    eax = SX8(U8((ecx + 0x14u), 0));
    /* BEF0A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* BEF0B: idiv dword ptr [esp + 4] */
    { int32_t lf_d = (int32_t)P_U32((esp + 0x4u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* BEF0F: mov eax, edx */
    eax = edx;
    /* BEF11: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BEF14: ret  */
    goto Lret;
L_BEF15: ;
    /* BEF15: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* BEF17: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BEF1A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
