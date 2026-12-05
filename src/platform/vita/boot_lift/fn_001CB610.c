/* 0x001CB610 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CB690(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CB610(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4138);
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
L_1CB610: ;
    /* 1CB610: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CB611: mov esi, eax */
    esi = eax;
    /* 1CB613: movzx eax, byte ptr [esi + 0x2e] */
    eax = U8((esi + 0x2Eu), 0);
    /* 1CB617: mov edx, 3 */
    edx = 0x3u;
    /* 1CB61C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB61E: ja 0x1cb66f */
    if (CC_A(fl)) goto L_1CB66F;
    /* 1CB620: jmp dword ptr [eax*4 + 0x1cb678] */
    switch (eax) {
    case 0: goto L_1CB635;
    case 1: goto L_1CB65D;
    case 2: goto L_1CB627;
    case 3: goto L_1CB644;
    default: goto Lret;
    }
L_1CB627: ;
    /* 1CB627: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CB629: jne 0x1cb66f */
    if (CC_NE(fl)) goto L_1CB66F;
    /* 1CB62B: mov byte ptr [esi + 0x2e], dl */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(edx));
    /* 1CB62E: call 0x1cb690 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_001CB690)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ecx, esi);
    /* 1CB633: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CB634: ret  */
    goto Lret;
L_1CB635: ;
    /* 1CB635: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1CB638: jne 0x1cb66f */
    if (CC_NE(fl)) goto L_1CB66F;
    /* 1CB63A: mov byte ptr [esi + 0x2e], cl */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(ecx));
    /* 1CB63D: call 0x1cb690 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_001CB690)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ecx, esi);
    /* 1CB642: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CB643: ret  */
    goto Lret;
L_1CB644: ;
    /* 1CB644: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CB646: je 0x1cb66f */
    if (CC_E(fl)) goto L_1CB66F;
    /* 1CB648: mov cl, byte ptr [esi + 0x2f] */
    SET_LO8(ecx, U8((esi + 0x2Fu), 0));
    /* 1CB64B: mov al, 5 */
    SET_LO8(eax, 0x5u);
    /* 1CB64D: sub al, cl */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u));
    /* 1CB64F: mov byte ptr [esi + 0x2f], al */
    U8((esi + 0x2Fu), 0) = (uint8_t)(LO8(eax));
    /* 1CB652: mov byte ptr [esi + 0x2e], 1 */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0x1u);
    /* 1CB656: call 0x1cb690 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_001CB690)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ecx, esi);
    /* 1CB65B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CB65C: ret  */
    goto Lret;
L_1CB65D: ;
    /* 1CB65D: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 1CB660: je 0x1cb66f */
    if (CC_E(fl)) goto L_1CB66F;
    /* 1CB662: mov al, byte ptr [esi + 0x2f] */
    SET_LO8(eax, U8((esi + 0x2Fu), 0));
    /* 1CB665: mov cl, 5 */
    SET_LO8(ecx, 0x5u);
    /* 1CB667: sub cl, al */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 1CB669: mov byte ptr [esi + 0x2f], cl */
    U8((esi + 0x2Fu), 0) = (uint8_t)(LO8(ecx));
    /* 1CB66C: mov byte ptr [esi + 0x2e], dl */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(edx));
L_1CB66F: ;
    /* 1CB66F: call 0x1cb690 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_001CB690)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ecx, esi);
    /* 1CB674: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CB675: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
