/* 0x00026EC0 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0018E3F0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00026EC0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1337);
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
L_26EC0: ;
    /* 26EC0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 26EC4: mov eax, dword ptr [eax*4 + 0x73a558] */
    eax = U32((eax * 4 + 0x73A558u), 0);
    /* 26ECB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 26ECC: mov esi, ecx */
    esi = ecx;
    /* 26ECE: mov ecx, dword ptr [eax + 0x16d8] */
    ecx = U32((eax + 0x16D8u), 0);
    /* 26ED4: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 26ED7: je 0x26ee5 */
    if (CC_E(fl)) goto L_26EE5;
    /* 26ED9: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 26EDC: je 0x26ee5 */
    if (CC_E(fl)) goto L_26EE5;
    /* 26EDE: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 26EE0: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
L_26EE5: ;
    /* 26EE5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26EED: mov dword ptr [0x60edd4], 1 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x1u);
    /* 26EF7: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
    /* 26EFF: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 26F07: movss dword ptr [esi + 0x44], xmm0 */
    U32((esi + 0x44u), 0) = xm0.u[0];
    /* 26F0C: mov byte ptr [esi + 0x52], 0 */
    U8((esi + 0x52u), 0) = (uint8_t)(0x0u);
    /* 26F10: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 26F12: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 26F13: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
