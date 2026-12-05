/* 0x0006F910 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_000AE350(void);
extern void fn_000AF840(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006F910(uint32_t eax, uint32_t esi)
{
    XB_COV(1881);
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
L_6F910: ;
    /* 6F910: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F913: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6F914: je 0x6f958 */
    if (CC_E(fl)) goto L_6F958;
    /* 6F916: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 6F919: je 0x6f93b */
    if (CC_E(fl)) goto L_6F93B;
    /* 6F91B: cmp eax, 0x2c */
    (void)lf_sub(&fl, eax, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6F91E: jne 0x6f966 */
    if (CC_NE(fl)) goto L_6F966;
    /* 6F920: push 0x560594 */
    esp -= 4;
    P_U32(esp, 0) = 0x560594u;
    /* 6F925: push 0x5654f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5654F0u;
    /* 6F92A: mov byte ptr [esi + 0x19], 4 */
    U8((esi + 0x19u), 0) = (uint8_t)(0x4u);
    /* 6F92E: call 0xae350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000AE350)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6F933: mov byte ptr [esi + 0x18], 8 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x8u);
    /* 6F937: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F939: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F93A: ret  */
    goto Lret;
L_6F93B: ;
    /* 6F93B: push 0x94413e2f */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Fu;
    /* 6F940: push 0x8a91f137 */
    esp -= 4;
    P_U32(esp, 0) = 0x8A91F137u;
    /* 6F945: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6F94A: mov edi, 1 */
    edi = 0x1u;
    /* 6F94F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6F954: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F956: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F957: ret  */
    goto Lret;
L_6F958: ;
    /* 6F958: push 0x56050c */
    esp -= 4;
    P_U32(esp, 0) = 0x56050Cu;
    /* 6F95D: mov byte ptr [esi + 0x18], 0 */
    U8((esi + 0x18u), 0) = (uint8_t)(0x0u);
    /* 6F961: call 0xaf840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AF840)(P_U32(esp, 0));
    esp += 4;
L_6F966: ;
    /* 6F966: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6F968: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6F969: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
