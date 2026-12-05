/* 0x0018CF00 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00170820`, released by `FUN_0018CB60`). || `FUN_00170820` (@0x0018C53A/54A). Set by `FUN_0018CB60 @0x0018CB6A` for */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00179AA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0018CF00(uint32_t eax, uint32_t ecx)
{
    XB_COV(3640);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_18CF00: ;
    /* 18CF00: cmp cl, byte ptr [eax + 0x27d8] */
    (void)lf_sub(&fl, LO8(ecx), U8((eax + 0x27D8u), 0), 0xFFu, 0x80u);
    /* 18CF06: je 0x18cf55 */
    if (CC_E(fl)) goto L_18CF55;
    /* 18CF08: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18CF0A: mov byte ptr [eax + 0x27d8], cl */
    U8((eax + 0x27D8u), 0) = (uint8_t)(LO8(ecx));
    /* 18CF10: je 0x18cf26 */
    if (CC_E(fl)) goto L_18CF26;
    /* 18CF12: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18CF15: movaps xmmword ptr [eax + 0x19d0], xmm0 */
    lf_store_ps((eax + 0x19D0u), &xm0);
    /* 18CF1C: add eax, 0x1a00 */
    eax = lf_add(&fl, eax, 0x1A00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CF21: jmp 0x179aa0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00179AA0)(eax);
    esp -= 4;
    goto Lret;
L_18CF26: ;
    /* 18CF26: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 18CF2C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18CF34: movss dword ptr [ecx + 0x1534], xmm0 */
    U32((ecx + 0x1534u), 0) = xm0.u[0];
    /* 18CF3C: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 18CF42: cmp dword ptr [eax + 0x1524], 4 */
    (void)lf_sub(&fl, U32((eax + 0x1524u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CF49: jne 0x18cf55 */
    if (CC_NE(fl)) goto L_18CF55;
    /* 18CF4B: mov dword ptr [eax + 0x1524], 0 */
    U32((eax + 0x1524u), 0) = (uint32_t)(0x0u);
L_18CF55: ;
    /* 18CF55: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
