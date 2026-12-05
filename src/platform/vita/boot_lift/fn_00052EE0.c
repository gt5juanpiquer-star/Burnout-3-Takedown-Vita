/* 0x00052EE0 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00050400(void);
extern void fn_00058CD0(void);
extern void fn_0005A5F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00052EE0(uint32_t a_s0)
{
    XB_COV(1633);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_52EE0: ;
    /* 52EE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 52EE1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 52EE2: mov esi, 0x3fe3c0 */
    esi = 0x3FE3C0u;
    /* 52EE7: call 0x58cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00058CD0)(esi);
    /* 52EEC: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 52EF0: cmp dword ptr [eax + 0x174], 9 */
    (void)lf_sub(&fl, U32((eax + 0x174u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 52EF7: jne 0x52f44 */
    if (CC_NE(fl)) goto L_52F44;
    /* 52EF9: mov al, byte ptr [0x73b6f0] */
    SET_LO8(eax, U8(0x0073B6F0u, 0));
    /* 52EFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 52F00: je 0x52f2c */
    if (CC_E(fl)) goto L_52F2C;
    /* 52F02: mov esi, 0x3fe7e0 */
    esi = 0x3FE7E0u;
    /* 52F07: mov byte ptr [0x3fe820], 0 */
    U8(0x003FE820u, 0) = (uint8_t)(0x0u);
    /* 52F0E: mov dword ptr [0x3fe824], 7 */
    U32(0x003FE824u, 0) = (uint32_t)(0x7u);
    /* 52F18: mov dword ptr [0x3fe828], 1 */
    U32(0x003FE828u, 0) = (uint32_t)(0x1u);
    /* 52F22: call 0x50400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00050400)(esi);
    /* 52F27: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 52F28: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 52F29: ret 4 */
    goto Lret;
L_52F2C: ;
    /* 52F2C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 52F2E: mov eax, 1 */
    eax = 0x1u;
    /* 52F33: mov ecx, 7 */
    ecx = 0x7u;
    /* 52F38: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 52F3A: mov esi, 0x3fe378 */
    esi = 0x3FE378u;
    /* 52F3F: call 0x5a5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0005A5F0)(esi, edx, eax, ecx, P_U32(esp, 0));
    esp += 4;
L_52F44: ;
    /* 52F44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 52F45: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 52F46: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
