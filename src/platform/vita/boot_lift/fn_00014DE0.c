/* 0x00014DE0 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AEA90(void);
extern void fn_0034C680(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00014DE0(void)
{
    XB_COV(1131);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_14DE0: ;
    /* 14DE0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14DE2: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14DE7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14DE9: push 0xf3 */
    esp -= 4;
    P_U32(esp, 0) = 0xF3u;
    /* 14DEE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14DF0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14DF2: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 14DF7: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 14DFC: cmp eax, 0x559a08 */
    (void)lf_sub(&fl, eax, 0x559A08u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E01: mov byte ptr [0x4d6ef0], 1 */
    U8(0x004D6EF0u, 0) = (uint8_t)(0x1u);
    /* 14E08: je 0x14e28 */
    if (CC_E(fl)) goto L_14E28;
    /* 14E0A: cmp eax, 0x55a7c8 */
    (void)lf_sub(&fl, eax, 0x55A7C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E0F: je 0x14e28 */
    if (CC_E(fl)) goto L_14E28;
    /* 14E11: cmp eax, 0x55cf20 */
    (void)lf_sub(&fl, eax, 0x55CF20u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E16: je 0x14e28 */
    if (CC_E(fl)) goto L_14E28;
    /* 14E18: cmp eax, 0x55a4d8 */
    (void)lf_sub(&fl, eax, 0x55A4D8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E1D: jne 0x14e3a */
    if (CC_NE(fl)) goto L_14E3A;
    /* 14E1F: mov al, byte ptr [0x55a4dc] */
    SET_LO8(eax, U8(0x0055A4DCu, 0));
    /* 14E24: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14E26: je 0x14e3a */
    if (CC_E(fl)) goto L_14E3A;
L_14E28: ;
    /* 14E28: movsx eax, byte ptr [0x55645e] */
    eax = SX8(U8(0x0055645Eu, 0));
    /* 14E2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E30: push 0x60edb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x60EDB0u;
    /* 14E35: call 0x1aea90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AEA90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_14E3A: ;
    /* 14E3A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
