/* 0x00242B20 — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242410(void);
extern void fn_00242670(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00242B20(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6307);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_242B20: ;
    /* 242B20: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 242B24: cmp eax, 0x706f7274 */
    (void)lf_sub(&fl, eax, 0x706F7274u, 0xFFFFFFFFu, 0x80000000u);
    /* 242B29: jne 0x242b38 */
    if (CC_NE(fl)) goto L_242B38;
    /* 242B2B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 242B2F: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 242B33: jmp 0x242670 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242670)(eax, ecx);
    esp -= 4;
    goto Lret;
L_242B38: ;
    /* 242B38: cmp eax, 0x73706b72 */
    (void)lf_sub(&fl, eax, 0x73706B72u, 0xFFFFFFFFu, 0x80000000u);
    /* 242B3D: jne 0x242b51 */
    if (CC_NE(fl)) goto L_242B51;
    /* 242B3F: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 242B43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242B44: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 242B48: call 0x242410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242410)(eax, edi);
    /* 242B4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 242B4E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242B50: ret  */
    goto Lret;
L_242B51: ;
    /* 242B51: cmp eax, 0x74696d65 */
    (void)lf_sub(&fl, eax, 0x74696D65u, 0xFFFFFFFFu, 0x80000000u);
    /* 242B56: jne 0x242b63 */
    if (CC_NE(fl)) goto L_242B63;
    /* 242B58: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 242B5C: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 242B60: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
L_242B63: ;
    /* 242B63: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 242B65: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
