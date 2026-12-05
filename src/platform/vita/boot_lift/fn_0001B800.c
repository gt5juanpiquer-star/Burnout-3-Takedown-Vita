/* 0x0001B800 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001B800(uint32_t eax, uint32_t ecx)
{
    XB_COV(1214);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1B800: ;
    /* 1B800: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B803: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 1B806: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B808: mov ecx, edx */
    ecx = edx;
    /* 1B80A: mov dword ptr [eax + 0x40], edx */
    U32((eax + 0x40u), 0) = (uint32_t)(edx);
    /* 1B80D: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1B811: mov dword ptr [esp], 0 */
    U32((esp), 0) = (uint32_t)(0x0u);
    /* 1B818: movd mm0, dword ptr [esp] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* 1B81C: movd mm1, dword ptr [esp] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* 1B820: pcmpgtd mm0, qword ptr [esp + 8] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32)));
    /* 1B825: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1B828: pandn mm0, qword ptr [esp + 8] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32));
    /* 1B82D: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1B830: movd dword ptr [esp + 4], mm0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1B835: emms  */
    /* 1B837: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1B83B: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1B83F: mov dword ptr [esp + 4], 0x773593ff */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x773593FFu);
    /* 1B847: movd mm0, dword ptr [esp + 8] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x8u), 0));
    /* 1B84C: movd mm1, dword ptr [esp + 4] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0x4u), 0));
    /* 1B851: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 1B854: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 1B857: pandn mm0, qword ptr [esp + 8] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32));
    /* 1B85C: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 1B85F: movd dword ptr [esp], mm0 */
    U32((esp), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 1B863: emms  */
    /* 1B865: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 1B868: mov dword ptr [eax + 0x40], ecx */
    U32((eax + 0x40u), 0) = (uint32_t)(ecx);
    /* 1B86B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B86E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
