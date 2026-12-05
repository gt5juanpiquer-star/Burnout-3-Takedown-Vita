/* 0x003048AF — elevado automáticamente de 122 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
extern void fn_00304A04(void);
extern void fn_00305661(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003048AF(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(7497);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_3048AF: ;
    /* 3048AF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048B0: mov ebp, esp */
    ebp = esp;
    /* 3048B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048B3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3048B5: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 3048BA: mov esi, eax */
    esi = eax;
    /* 3048BC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3048BE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3048BF: je 0x3048d0 */
    if (CC_E(fl)) goto L_3048D0;
    /* 3048C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3048C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3048C5: call 0x304a04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00304A04)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3048CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3048CC: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3048CE: jne 0x3048d7 */
    if (CC_NE(fl)) goto L_3048D7;
L_3048D0: ;
    /* 3048D0: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 3048D5: jmp 0x304924 */
    goto L_304924;
L_3048D7: ;
    /* 3048D7: movzx ecx, word ptr [ebp + 0x28] */
    ecx = U16((ebp + 0x28u), 0);
    /* 3048DB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3048DD: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048E0: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048E3: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048E6: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048EA: movzx ecx, word ptr [ebp + 0x24] */
    ecx = U16((ebp + 0x24u), 0);
    /* 3048EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048EF: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048F2: movzx ecx, word ptr [ebp + 0x1c] */
    ecx = U16((ebp + 0x1Cu), 0);
    /* 3048F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048F7: movzx ecx, word ptr [ebp + 0x18] */
    ecx = U16((ebp + 0x18u), 0);
    /* 3048FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3048FC: movzx ecx, word ptr [ebp + 0x14] */
    ecx = U16((ebp + 0x14u), 0);
    /* 304900: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304901: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304902: call 0x305661 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00305661)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 48;
    /* 304907: mov ecx, eax */
    ecx = eax;
    /* 304909: mov eax, 0x80040000 */
    eax = 0x80040000u;
    /* 30490E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304910: je 0x304924 */
    if (CC_E(fl)) goto L_304924;
    /* 304912: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 304914: jge 0x30491d */
    if (CC_GE(fl)) goto L_30491D;
    /* 304916: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 30491B: jmp 0x304924 */
    goto L_304924;
L_30491D: ;
    /* 30491D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304920: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 304922: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_304924: ;
    /* 304924: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 304925: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 304926: ret 0x2c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
