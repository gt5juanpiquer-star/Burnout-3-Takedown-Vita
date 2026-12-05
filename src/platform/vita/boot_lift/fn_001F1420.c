/* 0x001F1420 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E16E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F1420(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4846);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F1420: ;
    /* 1F1420: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1421: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F1425: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F1427: push 0x41b73c */
    esp -= 4;
    P_U32(esp, 0) = 0x41B73Cu;
    /* 1F142C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F142D: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F1432: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1435: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1437: je 0x1f1454 */
    if (CC_E(fl)) goto L_1F1454;
    /* 1F1439: cmp dword ptr [esp + 0xc], 8 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F143E: jne 0x1f1458 */
    if (CC_NE(fl)) goto L_1F1458;
    /* 1F1440: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F1442: push 0x41b748 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B748u;
    /* 1F1447: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F1448: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F144D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1450: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1452: jne 0x1f1458 */
    if (CC_NE(fl)) goto L_1F1458;
L_1F1454: ;
    /* 1F1454: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F1456: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F1457: ret  */
    goto Lret;
L_1F1458: ;
    /* 1F1458: mov eax, esi */
    eax = esi;
    /* 1F145A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F145B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
