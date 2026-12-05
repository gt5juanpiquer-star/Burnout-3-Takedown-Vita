// @difftest args=s0:u32 ret=u8 globales=D_0073C9C0:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x000252E0 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_000252E0(uint32_t a_s0)
{
    XB_COV(1319);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_252E0: ;
    /* 252E0: mov eax, dword ptr [0x73c9c0] */
    eax = U32(0x0073C9C0u, 0);
    /* 252E5: movsx ecx, byte ptr [eax + 0x218] */
    ecx = SX8(U8((eax + 0x218u), 0));
    /* 252EC: cmp ecx, dword ptr [esp + 4] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 252F0: jne 0x25300 */
    if (CC_NE(fl)) goto L_25300;
    /* 252F2: cmp dword ptr [0x73b658], 2 */
    (void)lf_sub(&fl, U32(0x0073B658u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 252F9: jne 0x25300 */
    if (CC_NE(fl)) goto L_25300;
    /* 252FB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 252FD: ret 4 */
    goto Lret;
L_25300: ;
    /* 25300: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 25302: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
