/* 0x002F5FA3 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4C04(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F5FA3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7116);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2F5FA3: ;
    /* 2F5FA3: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F5FA7: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 2F5FAA: mov ecx, dword ptr [ecx + 0xb4] */
    ecx = U32((ecx + 0xB4u), 0);
    /* 2F5FB0: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 2F5FB4: mov dword ptr [ecx + 0x50], edx */
    U32((ecx + 0x50u), 0) = (uint32_t)(edx);
    /* 2F5FB7: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 2F5FBA: mov ecx, dword ptr [ecx + 0xb4] */
    ecx = U32((ecx + 0xB4u), 0);
    /* 2F5FC0: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 2F5FC4: mov dword ptr [ecx + 0x54], edx */
    U32((ecx + 0x54u), 0) = (uint32_t)(edx);
    /* 2F5FC7: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 2F5FCA: mov ecx, dword ptr [ecx + 0xb4] */
    ecx = U32((ecx + 0xB4u), 0);
    /* 2F5FD0: or byte ptr [ecx + 3], 1 */
    U8((ecx + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x3u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 2F5FD4: test byte ptr [esp + 0x10], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2F5FD9: jne 0x2f5fe1 */
    if (CC_NE(fl)) goto L_2F5FE1;
    /* 2F5FDB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5FDC: call 0x2f4c04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4C04)(P_U32(esp, 0));
    esp += 4;
L_2F5FE1: ;
    /* 2F5FE1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5FE3: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
