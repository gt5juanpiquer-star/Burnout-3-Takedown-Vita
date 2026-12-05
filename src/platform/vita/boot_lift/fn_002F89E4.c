/* 0x002F89E4 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FAE8F(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F89E4(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7197);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F89E4: ;
    /* 2F89E4: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F89E8: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F89ED: jae 0x2f8a31 */
    if (CC_AE(fl)) goto L_2F8A31;
    /* 2F89EF: cmp dword ptr [ecx + 0x84], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x84u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F89F6: jne 0x2f8a31 */
    if (CC_NE(fl)) goto L_2F8A31;
    /* 2F89F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F89F9: mov esi, dword ptr [0x300fc8] */
    esi = U32(0x00300FC8u, 0);
    /* 2F89FF: mov edx, eax */
    edx = eax;
    /* 2F8A01: shl edx, 7 */
    edx = lf_shl(&fl, edx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A04: test dword ptr [edx + esi + 4], 0x800000 */
    (void)lf_logic(&fl, U32((edx + esi + 0x4u), 0) & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8A0D: jne 0x2f8a31 */
    if (CC_NE(fl)) goto L_2F8A31;
    /* 2F8A0F: mov ecx, dword ptr [ecx + eax*4 + 0x88] */
    ecx = U32((ecx + eax * 4 + 0x88u), 0);
    /* 2F8A16: movzx edx, byte ptr [ecx + 0x64] */
    edx = U8((ecx + 0x64u), 0);
    /* 2F8A1A: movzx edx, word ptr [ecx + edx*2 + 0xa] */
    edx = U16((ecx + edx * 2 + 0xAu), 0);
    /* 2F8A1F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A21: jne 0x2f8a31 */
    if (CC_NE(fl)) goto L_2F8A31;
    /* 2F8A23: lea eax, [ecx + 0x4c] */
    eax = (ecx + 0x4Cu);
    /* 2F8A26: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8A28: je 0x2f8a31 */
    if (CC_E(fl)) goto L_2F8A31;
    /* 2F8A2A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F8A2C: call 0x2fae8f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAE8F)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F8A31: ;
    /* 2F8A31: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
