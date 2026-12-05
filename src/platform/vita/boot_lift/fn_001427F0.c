/* 0x001427F0 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001427F0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3231);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1427F0: ;
    /* 1427F0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1427F3: jne 0x142816 */
    if (CC_NE(fl)) goto L_142816;
    /* 1427F5: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 1427F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1427FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1427FC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 142801: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 142806: push 0xbc3dd276 */
    esp -= 4;
    P_U32(esp, 0) = 0xBC3DD276u;
    /* 14280B: push 0x5f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x5F800000u;
    /* 142810: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 142815: ret  */
    goto Lret;
L_142816: ;
    /* 142816: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 142819: jne 0x14283c */
    if (CC_NE(fl)) goto L_14283C;
    /* 14281B: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 14281E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 142820: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 142822: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 142827: push 0x3f000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F000000u;
    /* 14282C: push 0xbc3dd29c */
    esp -= 4;
    P_U32(esp, 0) = 0xBC3DD29Cu;
    /* 142831: push 0x85200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x85200000u;
    /* 142836: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 14283B: ret  */
    goto Lret;
L_14283C: ;
    /* 14283C: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 14283F: jne 0x142862 */
    if (CC_NE(fl)) goto L_142862;
    /* 142841: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 142844: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 142846: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 142848: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14284D: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* 142852: push 0xbc3dd2c2 */
    esp -= 4;
    P_U32(esp, 0) = 0xBC3DD2C2u;
    /* 142857: push 0xaac00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xAAC00000u;
    /* 14285C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 142861: ret  */
    goto Lret;
L_142862: ;
    /* 142862: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 142865: jne 0x142887 */
    if (CC_NE(fl)) goto L_142887;
    /* 142867: mov eax, dword ptr [eax + 0x7c] */
    eax = U32((eax + 0x7Cu), 0);
    /* 14286A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14286C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14286E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 142873: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* 142878: push 0xbc3dd2e8 */
    esp -= 4;
    P_U32(esp, 0) = 0xBC3DD2E8u;
    /* 14287D: push 0xd0600000 */
    esp -= 4;
    P_U32(esp, 0) = 0xD0600000u;
    /* 142882: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_142887: ;
    /* 142887: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
