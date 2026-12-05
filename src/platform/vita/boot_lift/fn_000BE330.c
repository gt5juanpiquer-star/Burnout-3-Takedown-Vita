/* 0x000BE330 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BE330(void)
{
    XB_COV(2535);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_BE330: ;
    /* BE330: movsx eax, byte ptr [0x55645e] */
    eax = SX8(U8(0x0055645Eu, 0));
    /* BE337: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BE33A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* BE33D: jne 0xbe345 */
    if (CC_NE(fl)) goto L_BE345;
    /* BE33F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* BE341: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BE344: ret  */
    goto Lret;
L_BE345: ;
    /* BE345: imul eax, eax, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* BE34B: mov eax, dword ptr [eax + 0x73f590] */
    eax = U32((eax + 0x73F590u), 0);
    /* BE351: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* BE354: movzx edx, byte ptr [ecx + 0x69] */
    edx = U8((ecx + 0x69u), 0);
    /* BE358: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* BE35C: mov dword ptr [esp], 6 */
    U32((esp), 0) = (uint32_t)(0x6u);
    /* BE363: movd mm0, dword ptr [esp + 8] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x8u), 0));
    /* BE368: movd mm1, dword ptr [esp] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* BE36C: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* BE36F: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* BE372: pandn mm0, qword ptr [esp + 8] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32));
    /* BE377: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* BE37A: movd dword ptr [esp + 4], mm0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* BE37F: emms  */
    /* BE381: cmp dword ptr [esp + 4], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BE386: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* BE389: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BE38C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
