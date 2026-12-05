/* 0x00088AB0 — elevado automáticamente de 203 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00088A10(void);
extern void fn_000FF2E0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00088AB0(uint32_t esi)
{
    XB_COV(2129);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_88AB0: ;
    /* 88AB0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 88AB3: call 0xff2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2E0)();
    /* 88AB8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88ABA: je 0x88b77 */
    if (CC_E(fl)) goto L_88B77;
    /* 88AC0: movss xmm0, dword ptr [esi + 0x3c] */
    xm0.u[0] = U32((esi + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 88AC5: addss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] + F32(0x004AE5BCu, 0);
    /* 88ACD: comiss xmm0, dword ptr [0x3a15f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A15F4u, 0));
    /* 88AD4: movss dword ptr [esi + 0x3c], xmm0 */
    U32((esi + 0x3Cu), 0) = xm0.u[0];
    /* 88AD9: jbe 0x88b77 */
    if (CC_BE(fl)) goto L_88B77;
    /* 88ADF: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 88AE2: and eax, 0x200000 */
    eax = lf_logic(&fl, eax & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 88AE7: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 88AEA: mov eax, 0 */
    eax = 0x0u;
    /* 88AEF: je 0x88afd */
    if (CC_E(fl)) goto L_88AFD;
    /* 88AF1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 88AF3: jne 0x88afd */
    if (CC_NE(fl)) goto L_88AFD;
    /* 88AF5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 88AF8: jmp 0x88a10 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00088A10)();
    esp -= 4;
    goto Lret;
L_88AFD: ;
    /* 88AFD: mov al, byte ptr [esi + 0x4a] */
    SET_LO8(eax, U8((esi + 0x4Au), 0));
    /* 88B00: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88B02: je 0x88b77 */
    if (CC_E(fl)) goto L_88B77;
    /* 88B04: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 88B0B: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 88B13: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 88B19: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* 88B1F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 88B21: mov eax, 1 */
    eax = 0x1u;
    /* 88B26: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 88B2B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 88B32: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 88B3A: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 88B44: jne 0x88b77 */
    if (CC_NE(fl)) goto L_88B77;
    /* 88B46: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 88B4C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 88B4E: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 88B53: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 88B55: je 0x88b5a */
    if (CC_E(fl)) goto L_88B5A;
    /* 88B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88B58: jmp 0x88b5c */
    goto L_88B5C;
L_88B5A: ;
    /* 88B5A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_88B5C: ;
    /* 88B5C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 88B61: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 88B66: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 88B6B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 88B6D: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 88B72: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_88B77: ;
    /* 88B77: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 88B7A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
