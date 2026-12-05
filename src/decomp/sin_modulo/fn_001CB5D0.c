// @difftest args=ecx:ptr ret=u8 calls=fn_0020C0D0:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CB5D0 — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 47 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint8_t fn_001CB5D0(uint32_t ecx)
{
    XB_COV(1098);
    XB_SIN_ENT("fn_001CB5D0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
    /* 1CB5D0: movzx eax, byte ptr [ecx + 0x2e] */
    eax = U8((ecx + 0x2Eu), 0);
    /* 1CB5D4: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB5D7: ja 0x1cb5fc */
    if (CC_A(fl)) goto L_1CB5FC;
    /* 1CB5D9: jmp dword ptr [eax*4 + 0x1cb600] */
    switch (eax) {
    case 0: goto L_1CB5E0;
    case 1: goto L_1CB5E0;
    case 2: goto L_1CB5F3;
    case 3: goto L_1CB5E0;
    default: goto Lret;
    }
L_1CB5E0:
    /* 1CB5E0: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* 1CB5E3: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB5E4: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(U32(esp, 0));
    /* 1CB5E9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB5EC: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB5EE: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB5F0: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB5F2: ret  */
    goto Lret;
L_1CB5F3:
    /* 1CB5F3: mov al, byte ptr [ecx + 0x31] */
    SET_LO8(eax, U8((ecx + 0x31u), 0));
    /* 1CB5F6: shr al, 3 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u));
    /* 1CB5F9: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 1CB5FB: ret  */
    goto Lret;
L_1CB5FC:
    /* 1CB5FC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CB5FE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
