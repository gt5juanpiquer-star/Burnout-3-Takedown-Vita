/* 0x00236A64 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00236A64(uint32_t a_s0)
{
    XB_COV(6245);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_236A64: ;
    /* 236A64: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 236A65: mov ebx, esp */
    ebx = esp;
    /* 236A67: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 236A6A: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 236A6D: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 236A70: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236A72: jle 0x236a98 */
    if (CC_LE(fl)) goto L_236A98;
    /* 236A74: lea eax, [eax*4 + 0x24] */
    eax = (eax * 4 + 0x24u);
    /* 236A7B: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 236A7E: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 236A83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236A85: je 0x236a98 */
    if (CC_E(fl)) goto L_236A98;
    /* 236A87: lea edx, [eax + 0x23] */
    edx = (eax + 0x23u);
    /* 236A8A: and edx, 0xffffffe0 */
    edx = lf_logic(&fl, edx & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 236A8D: mov dword ptr [edx - 4], eax */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 236A90: mov eax, edx */
    eax = edx;
    /* 236A92: mov esp, ebx */
    esp = ebx;
    /* 236A94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236A95: ret 4 */
    goto Lret;
L_236A98: ;
    /* 236A98: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 236A9A: mov esp, ebx */
    esp = ebx;
    /* 236A9C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236A9D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
