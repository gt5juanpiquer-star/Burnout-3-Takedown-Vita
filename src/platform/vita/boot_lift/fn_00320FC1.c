/* 0x00320FC1 — elevado automáticamente de 52 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032089B(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00320FC1(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7673);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_320FC1: ;
    /* 320FC1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320FC2: mov ebp, esp */
    ebp = esp;
    /* 320FC4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320FC6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320FC8: jne 0x320fd1 */
    if (CC_NE(fl)) goto L_320FD1;
    /* 320FCA: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 320FCF: jmp 0x320ff1 */
    goto L_320FF1;
L_320FD1: ;
    /* 320FD1: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320FD4: je 0x320fe6 */
    if (CC_E(fl)) goto L_320FE6;
    /* 320FD6: mov ecx, dword ptr [ecx + 0x18a4] */
    ecx = U32((ecx + 0x18A4u), 0);
    /* 320FDC: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320FDE: je 0x320fe6 */
    if (CC_E(fl)) goto L_320FE6;
    /* 320FE0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 320FE1: jmp 0x32089b */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032089B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    esp -= 4;
    goto Lret;
L_320FE6: ;
    /* 320FE6: cmp dword ptr [ebp + 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320FE9: jbe 0x320ff1 */
    if (CC_BE(fl)) goto L_320FF1;
    /* 320FEB: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 320FEE: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
L_320FF1: ;
    /* 320FF1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 320FF2: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
