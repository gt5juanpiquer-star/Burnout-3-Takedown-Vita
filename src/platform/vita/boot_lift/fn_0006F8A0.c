/* 0x0006F8A0 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00096B40(void);
extern void fn_000AE350(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F8A0(uint32_t eax, uint32_t esi)
{
    XB_COV(1880);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_6F8A0: ;
    /* 6F8A0: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F8A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F8A4: je 0x6f8e8 */
    if (CC_E(fl)) goto L_6F8E8;
    /* 6F8A6: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F8A9: je 0x6f8cb */
    if (CC_E(fl)) goto L_6F8CB;
    /* 6F8AB: cmp eax, 0x2c */
    (void)lf_sub(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6F8AE: jne 0x6f903 */
    if (CC_NE(fl)) goto L_6F903;
    /* 6F8B0: push 0x560594 */
    esp -= 4;
    P_U32(esp, 0) = 0x560594u;
    /* 6F8B5: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6F8BA: mov byte ptr [esi + 0x19], 6 */
    U8((esi + 0x19u), 0) = (uint8_t)(0x6u);
    /* 6F8BE: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F8C3: mov byte ptr [esi + 0x18], 8 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x8u);
    /* 6F8C7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F8C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F8CA: ret  */
    goto Lret;
L_6F8CB: ;
    /* 6F8CB: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F8D0: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F8D5: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F8DA: mov edi, 1 */
    edi = 0x1u;
    /* 6F8DF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F8E4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F8E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F8E7: ret  */
    goto Lret;
L_6F8E8: ;
    /* 6F8E8: mov byte ptr [esi + 0x18], 3 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x3u);
    /* 6F8EC: mov eax, dword ptr [0x566124] */
    eax = U32(0x00566124u, 0);
    /* 6F8F1: mov ecx, dword ptr [0x566120] */
    ecx = U32(0x00566120u, 0);
    /* 6F8F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F8F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F8F9: mov eax, 0x562c50 */
    eax = 0x562C50u;
    /* 6F8FE: call 0x96b40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00096B40)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6F903: ;
    /* 6F903: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F905: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F906: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
