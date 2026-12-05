/* 0x00058C40 — elevado automáticamente de 132 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00058C40(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1669);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_58C40: ;
    /* 58C40: sub esp, 0xa0 */
    esp = lf_sub(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 58C46: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 58C48: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58C49: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 58C4D: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 58C52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58C53: mov dword ptr [esp + 0x68], 0 */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0x0u);
    /* 58C5B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 58C60: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 58C62: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 58C66: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 58C6A: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 58C6F: mov eax, dword ptr [esp + 0xbc] */
    eax = P_U32((esp + 0xBCu), 0);
    /* 58C76: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 58C78: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 58C7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58C7D: mov word ptr [esp + 0x60], 0 */
    P_U16((esp + 0x60u), 0) = (uint16_t)(0x0u);
    /* 58C84: mov dword ptr [esp + 0x9c], eax */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(eax);
    /* 58C8B: jne 0x58c91 */
    if (CC_NE(fl)) goto L_58C91;
    /* 58C8D: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
L_58C91: ;
    /* 58C91: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 58C95: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58C97: jne 0x58c9d */
    if (CC_NE(fl)) goto L_58C9D;
    /* 58C99: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
L_58C9D: ;
    /* 58C9D: mov edx, dword ptr [esp + 0xa4] */
    edx = P_U32((esp + 0xA4u), 0);
    /* 58CA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CA5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 58CA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CA8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CA9: mov ecx, dword ptr [esp + 0xb8] */
    ecx = P_U32((esp + 0xB8u), 0);
    /* 58CB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CB1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CB2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 58CB4: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 58CB9: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 58CBC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 58CBD: add esp, 0xa0 */
    esp = lf_add(&fl, esp, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 58CC3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
