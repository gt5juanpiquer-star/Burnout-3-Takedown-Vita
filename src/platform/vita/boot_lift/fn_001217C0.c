/* 0x001217C0 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 00120f98 entering a unit: [esi+0x242C] = 1, FUN_001213C0(esi) || accumulator clearing (`FUN_001213C0`), off-unit park/reset (`FUN_00104840`), and */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104C40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001217C0(uint32_t edx)
{
    XB_COV(3121);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1217C0: ;
    /* 1217C0: mov al, byte ptr [edx + 0x242c] */
    SET_LO8(eax, U8((edx + 0x242Cu), 0));
    /* 1217C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1217C8: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1217CB: movaps xmmword ptr [edx + 0xf0], xmm0 */
    lf_store_ps((edx + 0xF0u), &xm0);
    /* 1217D2: movaps xmmword ptr [edx + 0x100], xmm0 */
    lf_store_ps((edx + 0x100u), &xm0);
    /* 1217D9: movaps xmmword ptr [edx + 0x110], xmm0 */
    lf_store_ps((edx + 0x110u), &xm0);
    /* 1217E0: movaps xmmword ptr [edx + 0x120], xmm0 */
    lf_store_ps((edx + 0x120u), &xm0);
    /* 1217E7: movaps xmmword ptr [edx + 0x130], xmm0 */
    lf_store_ps((edx + 0x130u), &xm0);
    /* 1217EE: jne 0x1217fc */
    if (CC_NE(fl)) goto L_1217FC;
    /* 1217F0: or byte ptr [edx + 0x1353], 3 */
    U8((edx + 0x1353u), 0) = (uint8_t)(lf_logic(&fl, U8((edx + 0x1353u), 0) | 0x3u, 0xFFu, 0x80u));
    /* 1217F7: jmp 0x104c40 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
    esp -= 4;
    goto Lret;
L_1217FC: ;
    /* 1217FC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
