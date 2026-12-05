/* 0x002F8CA4 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002F8CA4(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7204);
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8CA4: ;
    /* 2F8CA4: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2F8CA8: movzx edx, byte ptr [edx + 0x64] */
    edx = U8((edx + 0x64u), 0);
    /* 2F8CAC: add ecx, 0x53c */
    ecx = lf_add(&fl, ecx, 0x53Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8CB3: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 2F8CB5: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CB7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CB9: cmp edx, 0x1d */
    (void)lf_sub(&fl, edx, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8CBC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8CBD: jbe 0x2f8cc6 */
    if (CC_BE(fl)) goto L_2F8CC6;
    /* 2F8CBF: mov eax, 0x88780032 */
    eax = 0x88780032u;
    /* 2F8CC4: jmp 0x2f8cc8 */
    goto L_2F8CC8;
L_2F8CC6: ;
    /* 2F8CC6: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_2F8CC8: ;
    /* 2F8CC8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
