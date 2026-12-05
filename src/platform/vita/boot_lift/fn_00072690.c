/* 0x00072690 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00072690(void)
{
    XB_COV(1905);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_72690: ;
    /* 72690: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 72697: jne 0x7270f */
    if (CC_NE(fl)) goto L_7270F;
    /* 72699: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 726A0: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 726A8: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 726AE: mov cl, byte ptr [0x411941] */
    SET_LO8(ecx, U8(0x00411941u, 0));
    /* 726B4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 726B6: mov eax, 1 */
    eax = 0x1u;
    /* 726BB: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 726C5: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* 726CA: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 726D2: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 726DC: jne 0x7270f */
    if (CC_NE(fl)) goto L_7270F;
    /* 726DE: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 726E4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 726E6: mov byte ptr [0x411941], al */
    U8(0x00411941u, 0) = (uint8_t)(LO8(eax));
    /* 726EB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 726ED: je 0x726f2 */
    if (CC_E(fl)) goto L_726F2;
    /* 726EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 726F0: jmp 0x726f4 */
    goto L_726F4;
L_726F2: ;
    /* 726F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_726F4: ;
    /* 726F4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 726F9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 726FE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 72703: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 72705: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 7270A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_7270F: ;
    /* 7270F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
