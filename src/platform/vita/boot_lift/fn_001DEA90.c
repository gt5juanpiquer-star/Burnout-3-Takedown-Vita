/* 0x001DEA90 — elevado automáticamente de 23 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001DEA90(uint32_t a_s0)
{
    XB_COV(4515);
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
L_1DEA90: ;
    /* 1DEA90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEA91: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1DEA95: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DEA97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DEA98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DEA9A: call dword ptr [0x7596e8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x007596E8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1DEAA0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DEAA3: mov eax, esi */
    eax = esi;
    /* 1DEAA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DEAA6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
