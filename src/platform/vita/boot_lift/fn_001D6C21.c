// @difftest args=s0:u32 ret=u32 calls=fn_001D6E6C:s0,s1:pop virtuales=s0,s5 globales=D_0036BCBC:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x001D6C21 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001D6E6C(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001D6C21(uint32_t a_s0)
{
    XB_COV(4395);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D6C21: ;
    /* 1D6C21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6C22: mov esi, dword ptr [0x36bcbc] */
    esi = U32(0x0036BCBCu, 0);
    /* 1D6C28: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 1D6C2E: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1D6C30: mov dword ptr [esi + 0x10], 0x1d6c1e */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1D6C1Eu);
    /* 1D6C37: mov dword ptr [esi + 0x14], 0x1d6c05 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1D6C05u);
    /* 1D6C3E: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 1D6C44: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6C46: cmp dword ptr [esi + 0x20], eax */
    (void)lf_sub(&fl, U32((esi + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6C49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D6C4A: je 0x1d6c5c */
    if (CC_E(fl)) goto L_1D6C5C;
    /* 1D6C4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6C4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6C4E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D6C50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6C51: push 0x3c0758 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0758u;
    /* 1D6C56: call dword ptr [0x36bc8c] */
    xb_pila_sp = esp - 16;
    XFN(lfn5, U32(0x0036BC8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1D6C5C: ;
    /* 1D6C5C: mov eax, dword ptr [0x755158] */
    eax = U32(0x00755158u, 0);
    /* 1D6C61: mov ecx, dword ptr [0x75515c] */
    ecx = U32(0x0075515Cu, 0);
    /* 1D6C67: mov edx, eax */
    edx = eax;
    /* 1D6C69: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D6C6B: je 0x1d6c74 */
    if (CC_E(fl)) goto L_1D6C74;
    /* 1D6C6D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6C6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D6C6F: call 0x1d6e6c */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D6E6C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1D6C74: ;
    /* 1D6C74: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
