/* 0x000C5E60 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C5E60(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2592);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_C5E60: ;
    /* C5E60: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* C5E63: movzx ecx, byte ptr [eax] */
    ecx = U8((eax), 0);
    /* C5E66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5E67: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* C5E6B: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* C5E70: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5E71: mov dword ptr [esp + 0x68], 0 */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0x0u);
    /* C5E79: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* C5E7E: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* C5E80: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* C5E84: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* C5E88: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* C5E8D: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* C5E91: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C5E94: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C5E96: jne 0xc5e9c */
    if (CC_NE(fl)) goto L_C5E9C;
    /* C5E98: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
L_C5E9C: ;
    /* C5E9C: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* C5EA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5EA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C5EA3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C5EA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5EA6: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* C5EAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5EAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C5EAC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C5EAE: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* C5EB3: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C5EB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C5EB7: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* C5EBA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
