/* 0x0024FB17 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F373(void);
extern void fn_0024F553(void);
extern void fn_0024F629(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024FB17(uint32_t ecx)
{
    XB_COV(6749);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24FB17: ;
    /* 24FB17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FB18: mov esi, ecx */
    esi = ecx;
    /* 24FB1A: cmp dword ptr [esi + 0x38], 0 */
    (void)lf_sub(&fl, U32((esi + 0x38u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FB1E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FB1F: jne 0x24fb28 */
    if (CC_NE(fl)) goto L_24FB28;
    /* 24FB21: mov edi, 0x80004005 */
    edi = 0x80004005u;
    /* 24FB26: jmp 0x24fb7a */
    goto L_24FB7A;
L_24FB28: ;
    /* 24FB28: and dword ptr [esi + 0x30], 0 */
    U32((esi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x30u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24FB2C: cmp dword ptr [esi + 0x14], 0 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FB30: jne 0x24fb4c */
    if (CC_NE(fl)) goto L_24FB4C;
    /* 24FB32: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FB34: push 0x500 */
    esp -= 4;
    P_U32(esp, 0) = 0x500u;
    /* 24FB39: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FB3E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FB40: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 24FB43: jne 0x24fb4c */
    if (CC_NE(fl)) goto L_24FB4C;
    /* 24FB45: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 24FB4A: jmp 0x24fb7a */
    goto L_24FB7A;
L_24FB4C: ;
    /* 24FB4C: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 24FB4F: call 0x24f553 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F553)(ecx);
    /* 24FB54: mov edi, eax */
    edi = eax;
    /* 24FB56: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FB58: jl 0x24fb7a */
    if (CC_L(fl)) goto L_24FB7A;
    /* 24FB5A: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 24FB5D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24FB60: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FB62: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FB64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FB65: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FB6A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FB6C: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 24FB6F: jne 0x24fb76 */
    if (CC_NE(fl)) goto L_24FB76;
    /* 24FB71: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
L_24FB76: ;
    /* 24FB76: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24FB78: jge 0x24fb81 */
    if (CC_GE(fl)) goto L_24FB81;
L_24FB7A: ;
    /* 24FB7A: mov ecx, esi */
    ecx = esi;
    /* 24FB7C: call 0x24f629 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F629)(ecx);
L_24FB81: ;
    /* 24FB81: mov eax, edi */
    eax = edi;
    /* 24FB83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FB84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FB85: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
