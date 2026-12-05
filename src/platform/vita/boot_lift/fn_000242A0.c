/* 0x000242A0 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 1.0 = pristine. Writers: **FUN_000241A0** reset to 1.0 (respawn); || detached → gone). Respawn restores the intact body (FUN_000241A0 resets */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000242A0(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1295);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_242A0: ;
    /* 242A0: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 242A7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 242AF: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 242B2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 242B5: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 242BB: movss dword ptr [edx + 0x16c4], xmm0 */
    U32((edx + 0x16C4u), 0) = xm0.u[0];
    /* 242C3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 242C5: jmp dword ptr [edx + 0xc] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv7, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
