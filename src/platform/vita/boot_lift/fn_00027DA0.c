/* 0x00027DA0 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — └─ game-context vtable +0x48 = FUN_00027CC0 / FUN_00024940 / FUN_0002BFE0 || (`FUN_00027CC0` / `FUN_00024940` / `FUN_0002BFE0`) call */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197AF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00027DA0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1366);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_27DA0: ;
    /* 27DA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27DA1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 27DA5: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 27DAB: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27DB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27DB1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 27DB5: call 0x197af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197AF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 27DBA: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 27DC0: mov eax, dword ptr [0x73a558] */
    eax = U32(0x0073A558u, 0);
    /* 27DC5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 27DC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27DC8: jne 0x27de1 */
    if (CC_NE(fl)) goto L_27DE1;
    /* 27DCA: mov ecx, dword ptr [0x73a55c] */
    ecx = U32(0x0073A55Cu, 0);
    /* 27DD0: add ecx, 0x10d0 */
    ecx = lf_add(&fl, ecx, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27DD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27DD7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 27DD9: call 0x197af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197AF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 27DDE: ret 8 */
    goto Lret;
L_27DE1: ;
    /* 27DE1: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27DE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27DE7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 27DE9: call 0x197af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00197AF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 27DEE: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
