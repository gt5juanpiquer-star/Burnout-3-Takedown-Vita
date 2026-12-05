/* 0x001DB1E0 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwEngineTerm [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00020DD0(void);
extern void fn_001E13C0(void);
extern void fn_001E1BB0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_v)(void);

uint32_t fn_001DB1E0(void)
{
    XB_COV(4459);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1DB1E0: ;
    /* 1DB1E0: mov ecx, dword ptr [0x41ae8c] */
    ecx = U32(0x0041AE8Cu, 0);
    /* 1DB1E6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB1E8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB1EA: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1DB1ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DB1EE: mov esi, eax */
    esi = eax;
    /* 1DB1F0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DB1F2: je 0x1db20d */
    if (CC_E(fl)) goto L_1DB20D;
    /* 1DB1F4: call 0x1e1bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E1BB0)();
    /* 1DB1F9: call 0x20dd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00020DD0)();
    /* 1DB1FE: call 0x1e13c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E13C0)();
    /* 1DB203: mov dword ptr [0x7597b0], 0 */
    U32(0x007597B0u, 0) = (uint32_t)(0x0u);
L_1DB20D: ;
    /* 1DB20D: mov eax, esi */
    eax = esi;
    /* 1DB20F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DB210: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
