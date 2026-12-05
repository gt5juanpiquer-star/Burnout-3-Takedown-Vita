/* 0x00073E60 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00073E60(void)
{
    XB_COV(1920);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_73E60: ;
    /* 73E60: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 73E67: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 73E6F: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 73E75: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* 73E7B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 73E7D: mov eax, 1 */
    eax = 0x1u;
    /* 73E82: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 73E8C: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* 73E91: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 73E99: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 73EA3: jne 0x73ed6 */
    if (CC_NE(fl)) goto L_73ED6;
    /* 73EA5: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 73EAB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 73EAD: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 73EB2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 73EB4: je 0x73eb9 */
    if (CC_E(fl)) goto L_73EB9;
    /* 73EB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73EB7: jmp 0x73ebb */
    goto L_73EBB;
L_73EB9: ;
    /* 73EB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_73EBB: ;
    /* 73EBB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 73EC0: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 73EC5: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 73ECA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 73ECC: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 73ED1: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_73ED6: ;
    /* 73ED6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
