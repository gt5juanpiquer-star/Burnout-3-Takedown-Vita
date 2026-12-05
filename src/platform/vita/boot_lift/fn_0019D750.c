/* 0x0019D750 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — indexed by `veh+0x217`, then `FUN_0019D3B0` with callback `FUN_00109CE0`). [C] || @0x005a52b0}, calls `FUN_00109d20` (unit lookup + `FUN_0019d3b0` + */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B0310(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0019D750(uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3735);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 384 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_19D750: ;
    /* 19D750: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 19D753: cmp eax, dword ptr [ecx + 0x2c] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D756: je 0x19d760 */
    if (CC_E(fl)) goto L_19D760;
    /* 19D758: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D759: idiv dword ptr [ecx + 0xc] */
    { int32_t lf_d = (int32_t)U32((ecx + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D75C: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D75E: je 0x19d779 */
    if (CC_E(fl)) goto L_19D779;
L_19D760: ;
    /* 19D760: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19D762: jl 0x19d779 */
    if (CC_L(fl)) goto L_19D779;
    /* 19D764: cmp esi, dword ptr [ecx + 0xc] */
    (void)lf_sub(&fl, esi, U32((ecx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D767: jge 0x19d779 */
    if (CC_GE(fl)) goto L_19D779;
    /* 19D769: mov ecx, dword ptr [ecx + esi*4 + 0x17c] */
    ecx = U32((ecx + esi * 4 + 0x17Cu), 0);
    /* 19D770: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D773: jne 0x19d779 */
    if (CC_NE(fl)) goto L_19D779;
    /* 19D775: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D777: jne 0x19d77e */
    if (CC_NE(fl)) goto L_19D77E;
L_19D779: ;
    /* 19D779: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 19D77B: ret 0xc */
    goto Lret;
L_19D77E: ;
    /* 19D77E: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 19D782: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 19D786: mov ecx, dword ptr [ecx + 0xa0] */
    ecx = U32((ecx + 0xA0u), 0);
    /* 19D78C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D78D: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 19D791: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D792: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D793: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D794: call 0x1b0310 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001B0310)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 19D799: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 19D79B: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
