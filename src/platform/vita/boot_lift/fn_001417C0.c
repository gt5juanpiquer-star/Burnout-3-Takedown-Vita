/* 0x001417C0 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001417C0(uint32_t eax)
{
    XB_COV(3202);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1417C0: ;
    /* 1417C0: mov cl, byte ptr [eax + 0x12] */
    SET_LO8(ecx, U8((eax + 0x12u), 0));
    /* 1417C3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1417C5: jne 0x1417f7 */
    if (CC_NE(fl)) goto L_1417F7;
    /* 1417C7: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 1417CA: mov byte ptr [eax + 0x12], 1 */
    U8((eax + 0x12u), 0) = (uint8_t)(0x1u);
    /* 1417CE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1417D0: je 0x1417d9 */
    if (CC_E(fl)) goto L_1417D9;
    /* 1417D2: mov eax, dword ptr [eax + 0x78] */
    eax = U32((eax + 0x78u), 0);
    /* 1417D5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1417D7: jmp 0x1417de */
    goto L_1417DE;
L_1417D9: ;
    /* 1417D9: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 1417DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_1417DE: ;
    /* 1417DE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1417E3: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 1417E8: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 1417ED: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 1417F2: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_1417F7: ;
    /* 1417F7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
