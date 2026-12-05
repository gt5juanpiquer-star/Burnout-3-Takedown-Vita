// @difftest args=ecx:k00500000,s0:u32 ret=u8 calls=fn_0011ACF0:ecx,s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0010F1C0 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0011ACF0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint8_t fn_0010F1C0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3046);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_10F1C0: ;
    /* 10F1C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 10F1C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F1C5: mov esi, ecx */
    esi = ecx;
    /* 10F1C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F1C8: mov dword ptr [esi + 0x1550], eax */
    U32((esi + 0x1550u), 0) = (uint32_t)(eax);
    /* 10F1CE: call 0x11acf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0011ACF0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 10F1D3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10F1D5: mov byte ptr [esi + 0x217], al */
    U8((esi + 0x217u), 0) = (uint8_t)(LO8(eax));
    /* 10F1DB: mov byte ptr [esi + 0x13fc], al */
    U8((esi + 0x13FCu), 0) = (uint8_t)(LO8(eax));
    /* 10F1E1: mov byte ptr [esi + 0x1554], al */
    U8((esi + 0x1554u), 0) = (uint8_t)(LO8(eax));
    /* 10F1E7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10F1E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10F1EA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
