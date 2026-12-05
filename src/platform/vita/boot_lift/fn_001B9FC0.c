/* 0x001B9FC0 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
extern void fn_0021C680(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B9FC0(uint32_t esi)
{
    XB_COV(3902);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1B9FC0: ;
    /* 1B9FC0: cmp dword ptr [esi + 0x47c], -1 */
    (void)lf_sub(&fl, U32((esi + 0x47Cu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9FC7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9FC8: jle 0x1ba027 */
    if (CC_LE(fl)) goto L_1BA027;
    /* 1B9FCA: mov eax, dword ptr [esi + 0x3ec] */
    eax = U32((esi + 0x3ECu), 0);
    /* 1B9FD0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B9FD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9FD3: call 0x21c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C680)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9FD8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9FDB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9FDD: jle 0x1ba027 */
    if (CC_LE(fl)) goto L_1BA027;
    /* 1B9FDF: mov ecx, dword ptr [esi + 0x3ec] */
    ecx = U32((esi + 0x3ECu), 0);
    /* 1B9FE5: mov edi, dword ptr [esi + 0x47c] */
    edi = U32((esi + 0x47Cu), 0);
    /* 1B9FEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9FEC: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 1B9FF1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9FF4: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9FF6: jne 0x1ba027 */
    if (CC_NE(fl)) goto L_1BA027;
    /* 1B9FF8: mov eax, dword ptr [esi + 0x480] */
    eax = U32((esi + 0x480u), 0);
    /* 1B9FFE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA000: je 0x1ba023 */
    if (CC_E(fl)) goto L_1BA023;
    /* 1BA002: mov edx, dword ptr [esi + 0x484] */
    edx = U32((esi + 0x484u), 0);
    /* 1BA008: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA009: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BA00A: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BA00C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BA00F: mov dword ptr [esi + 0x480], 0 */
    U32((esi + 0x480u), 0) = (uint32_t)(0x0u);
    /* 1BA019: mov dword ptr [esi + 0x484], 0 */
    U32((esi + 0x484u), 0) = (uint32_t)(0x0u);
L_1BA023: ;
    /* 1BA023: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BA025: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA026: ret  */
    goto Lret;
L_1BA027: ;
    /* 1BA027: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1BA029: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BA02A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
