/* 0x001CBDD0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CGtSoundStream__Play [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CBE20(void);
extern void fn_001F96A0(void);
extern void fn_001F9750(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001CBDD0(uint32_t eax, uint32_t edx)
{
    XB_COV(4142);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
L_1CBDD0: ;
    /* 1CBDD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBDD1: mov esi, eax */
    esi = eax;
    /* 1CBDD3: cmp dword ptr [esi + 0x170], 6 */
    (void)lf_sub(&fl, U32((esi + 0x170u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBDDA: je 0x1cbe10 */
    if (CC_E(fl)) goto L_1CBE10;
    /* 1CBDDC: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 1CBDE2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBDE4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1CBDE6: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1CBDE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBDEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBDEB: call 0x1f96a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F96A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CBDF0: mov edx, dword ptr [esi + 0x16c] */
    edx = U32((esi + 0x16Cu), 0);
    /* 1CBDF6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1CBDF8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CBDF9: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9750)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CBDFE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE01: mov dword ptr [esi + 0x170], 6 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x6u);
    /* 1CBE0B: call 0x1cbe20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CBE20)(esi);
L_1CBE10: ;
    /* 1CBE10: mov byte ptr [esi + 0x195], 0 */
    U8((esi + 0x195u), 0) = (uint8_t)(0x0u);
    /* 1CBE17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBE18: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
