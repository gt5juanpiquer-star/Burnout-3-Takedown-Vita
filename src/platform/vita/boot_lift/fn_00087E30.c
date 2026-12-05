/* 0x00087E30 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000878F0(void);
extern void fn_00087BF0(void);
extern void fn_000E6B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00087E30(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2117);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_87E30: ;
    /* 87E30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E31: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E32: mov edi, eax */
    edi = eax;
    /* 87E34: mov eax, dword ptr [0x46404c] */
    eax = U32(0x0046404Cu, 0);
    /* 87E39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E3A: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 87E3E: mov ebx, edi */
    ebx = edi;
    /* 87E40: call 0x87bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00087BF0)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 87E45: mov eax, 0x556910 */
    eax = 0x556910u;
    /* 87E4A: call 0xe6b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E6B80)(eax);
    /* 87E4F: mov al, byte ptr [0x55691a] */
    SET_LO8(eax, U8(0x0055691Au, 0));
    /* 87E54: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 87E56: jne 0x87e6e */
    if (CC_NE(fl)) goto L_87E6E;
    /* 87E58: mov byte ptr [esp + 0xc], 0 */
    P_U8((esp + 0xCu), 0) = (uint8_t)(0x0u);
    /* 87E5D: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 87E61: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E62: call 0x878f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000878F0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 87E67: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 87E69: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87E6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87E6B: ret 4 */
    goto Lret;
L_87E6E: ;
    /* 87E6E: mov eax, dword ptr [0x556a48] */
    eax = U32(0x00556A48u, 0);
    /* 87E73: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 87E75: setg cl */
    SET_LO8(ecx, (CC_G(fl) ? 1u : 0u));
    /* 87E78: mov byte ptr [esp + 0xc], cl */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 87E7C: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 87E80: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87E81: call 0x878f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000878F0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 87E86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87E87: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 87E89: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 87E8A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
