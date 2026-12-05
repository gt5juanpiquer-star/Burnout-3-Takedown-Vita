/* 0x0008B3A0 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A9A0(void);
extern void fn_0008B2E0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008B3A0(uint32_t esi)
{
    XB_COV(2154);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_8B3A0: ;
    /* 8B3A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B3A3: call 0x8a9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008A9A0)();
    /* 8B3A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8B3AA: je 0x8b460 */
    if (CC_E(fl)) goto L_8B460;
    /* 8B3B0: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B3B5: addss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] + F32(0x004AE5BCu, 0);
    /* 8B3BD: comiss xmm0, dword ptr [0x3a15f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A15F4u, 0));
    /* 8B3C4: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 8B3C9: jbe 0x8b460 */
    if (CC_BE(fl)) goto L_8B460;
    /* 8B3CF: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 8B3D2: and eax, 0x200000 */
    eax = lf_logic(&fl, eax & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B3D7: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 8B3DA: mov eax, 0 */
    eax = 0x0u;
    /* 8B3DF: je 0x8b3ed */
    if (CC_E(fl)) goto L_8B3ED;
    /* 8B3E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8B3E3: jne 0x8b3ed */
    if (CC_NE(fl)) goto L_8B3ED;
    /* 8B3E5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B3E8: jmp 0x8b2e0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008B2E0)();
    esp -= 4;
    goto Lret;
L_8B3ED: ;
    /* 8B3ED: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 8B3F4: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B3FC: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 8B402: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* 8B408: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8B40A: mov eax, 1 */
    eax = 0x1u;
    /* 8B40F: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 8B414: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8B41B: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8B423: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 8B42D: jne 0x8b460 */
    if (CC_NE(fl)) goto L_8B460;
    /* 8B42F: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 8B435: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 8B437: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 8B43C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8B43E: je 0x8b443 */
    if (CC_E(fl)) goto L_8B443;
    /* 8B440: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B441: jmp 0x8b445 */
    goto L_8B445;
L_8B443: ;
    /* 8B443: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8B445: ;
    /* 8B445: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8B44A: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8B44F: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8B454: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8B456: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8B45B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8B460: ;
    /* 8B460: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B463: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
