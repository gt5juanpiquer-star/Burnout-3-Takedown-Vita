/* 0x00063D00 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00063D00(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(1730);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_63D00: ;
    /* 63D00: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 63D03: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 63D0B: mov dword ptr [eax + 0x1e8], ecx */
    U32((eax + 0x1E8u), 0) = (uint32_t)(ecx);
    /* 63D11: mov byte ptr [eax + 0x19ff], dl */
    U8((eax + 0x19FFu), 0) = (uint8_t)(LO8(edx));
    /* 63D17: movss dword ptr [eax + 0x1dc], xmm0 */
    U32((eax + 0x1DCu), 0) = xm0.u[0];
    /* 63D1F: mov dword ptr [eax + 0x1e4], 4 */
    U32((eax + 0x1E4u), 0) = (uint32_t)(0x4u);
    /* 63D29: jge 0x63d38 */
    if (CC_GE(fl)) goto L_63D38;
    /* 63D2B: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 63D32: mov dword ptr [eax + 0x1ec], ecx */
    U32((eax + 0x1ECu), 0) = (uint32_t)(ecx);
L_63D38: ;
    /* 63D38: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 63D3D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 63D3F: jne 0x63d7c */
    if (CC_NE(fl)) goto L_63D7C;
    /* 63D41: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 63D46: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 63D48: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 63D4F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 63D51: je 0x63d5c */
    if (CC_E(fl)) goto L_63D5C;
    /* 63D53: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 63D58: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 63D5A: jmp 0x63d63 */
    goto L_63D63;
L_63D5C: ;
    /* 63D5C: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 63D61: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_63D63: ;
    /* 63D63: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 63D68: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 63D6D: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 63D72: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 63D77: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_63D7C: ;
    /* 63D7C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
