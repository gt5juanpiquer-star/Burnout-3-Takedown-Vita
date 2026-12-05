/* 0x0006F830 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000AE350(void);
extern void fn_000B48F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F830(uint32_t eax, uint32_t esi)
{
    XB_COV(1879);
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
L_6F830: ;
    /* 6F830: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F833: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F834: je 0x6f878 */
    if (CC_E(fl)) goto L_6F878;
    /* 6F836: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F839: je 0x6f85b */
    if (CC_E(fl)) goto L_6F85B;
    /* 6F83B: cmp eax, 0x2c */
    (void)lf_sub(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6F83E: jne 0x6f893 */
    if (CC_NE(fl)) goto L_6F893;
    /* 6F840: push 0x560594 */
    esp -= 4;
    P_U32(esp, 0) = 0x560594u;
    /* 6F845: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6F84A: mov byte ptr [esi + 0x19], 5 */
    U8((esi + 0x19u), 0) = (uint8_t)(0x5u);
    /* 6F84E: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F853: mov byte ptr [esi + 0x18], 8 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x8u);
    /* 6F857: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F859: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F85A: ret  */
    goto Lret;
L_6F85B: ;
    /* 6F85B: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F860: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F865: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F86A: mov edi, 1 */
    edi = 0x1u;
    /* 6F86F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F874: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F876: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F877: ret  */
    goto Lret;
L_6F878: ;
    /* 6F878: mov byte ptr [esi + 0x18], 2 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x2u);
    /* 6F87C: mov eax, dword ptr [0x56611c] */
    eax = U32(0x0056611Cu, 0);
    /* 6F881: mov ecx, dword ptr [0x566118] */
    ecx = U32(0x00566118u, 0);
    /* 6F887: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F888: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F889: mov eax, 0x560570 */
    eax = 0x560570u;
    /* 6F88E: call 0xb48f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B48F0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6F893: ;
    /* 6F893: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F895: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F896: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
