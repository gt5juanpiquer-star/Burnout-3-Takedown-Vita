// @difftest args=eax:u32,s0:u32,s1:u32 ret=u8 calls=fn_001B8060:esi virtuales=s4 zonas=16 cases=1500 min=150 finitos=1
/* 0x000FDB20 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001B8060(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint8_t fn_000FDB20(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2961);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_FDB20: ;
    /* FDB20: cmp dword ptr [0x4d5730], 0x4d43c8 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D43C8u, 0xFFFFFFFFu, 0x80000000u);
    /* FDB2A: jne 0xfdb55 */
    if (CC_NE(fl)) goto L_FDB55;
    /* FDB2C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDB2D: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* FDB31: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B8060)(esi);
    /* FDB36: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* FDB3C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* FDB3E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FDB3F: je 0xfdb55 */
    if (CC_E(fl)) goto L_FDB55;
    /* FDB41: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* FDB45: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* FDB47: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDB48: mov edx, dword ptr [0x567538] */
    edx = U32(0x00567538u, 0);
    /* FDB4E: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* FDB50: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FDB51: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* FDB53: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_FDB55: ;
    /* FDB55: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* FDB57: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
