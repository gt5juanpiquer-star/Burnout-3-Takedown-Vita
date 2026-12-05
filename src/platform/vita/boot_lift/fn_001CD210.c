/* 0x001CD210 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CD290(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001CD210(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4161);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1CD210: ;
    /* 1CD210: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CD211: mov esi, eax */
    esi = eax;
    /* 1CD213: movzx eax, byte ptr [esi + 0x34] */
    eax = U8((esi + 0x34u), 0);
    /* 1CD217: mov edx, 3 */
    edx = 0x3u;
    /* 1CD21C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CD21E: ja 0x1cd26f */
    if (CC_A(fl)) goto L_1CD26F;
    /* 1CD220: jmp dword ptr [eax*4 + 0x1cd278] */
    switch (eax) {
    case 0: goto L_1CD235;
    case 1: goto L_1CD25D;
    case 2: goto L_1CD227;
    case 3: goto L_1CD244;
    default: goto Lret;
    }
L_1CD227: ;
    /* 1CD227: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CD229: jne 0x1cd26f */
    if (CC_NE(fl)) goto L_1CD26F;
    /* 1CD22B: mov byte ptr [esi + 0x34], dl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(edx));
    /* 1CD22E: call 0x1cd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD290)(esi);
    /* 1CD233: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CD234: ret  */
    goto Lret;
L_1CD235: ;
    /* 1CD235: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CD237: je 0x1cd26f */
    if (CC_E(fl)) goto L_1CD26F;
    /* 1CD239: mov byte ptr [esi + 0x34], 1 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x1u);
    /* 1CD23D: call 0x1cd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD290)(esi);
    /* 1CD242: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CD243: ret  */
    goto Lret;
L_1CD244: ;
    /* 1CD244: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CD246: je 0x1cd26f */
    if (CC_E(fl)) goto L_1CD26F;
    /* 1CD248: mov cl, byte ptr [esi + 0x35] */
    SET_LO8(ecx, U8((esi + 0x35u), 0));
    /* 1CD24B: mov al, 5 */
    SET_LO8(eax, 0x5u);
    /* 1CD24D: sub al, cl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 1CD24F: mov byte ptr [esi + 0x35], al */
    U8((esi + 0x35u), 0) = (uint8_t)(LO8(eax));
    /* 1CD252: mov byte ptr [esi + 0x34], 1 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x1u);
    /* 1CD256: call 0x1cd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD290)(esi);
    /* 1CD25B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CD25C: ret  */
    goto Lret;
L_1CD25D: ;
    /* 1CD25D: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1CD260: je 0x1cd26f */
    if (CC_E(fl)) goto L_1CD26F;
    /* 1CD262: mov al, byte ptr [esi + 0x35] */
    SET_LO8(eax, U8((esi + 0x35u), 0));
    /* 1CD265: mov cl, 5 */
    SET_LO8(ecx, 0x5u);
    /* 1CD267: sub cl, al */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 1CD269: mov byte ptr [esi + 0x35], cl */
    U8((esi + 0x35u), 0) = (uint8_t)(LO8(ecx));
    /* 1CD26C: mov byte ptr [esi + 0x34], dl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(edx));
L_1CD26F: ;
    /* 1CD26F: call 0x1cd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD290)(esi);
    /* 1CD274: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CD275: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
