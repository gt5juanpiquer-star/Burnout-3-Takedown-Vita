/* 0x00209DF0 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002049E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00209DF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5447);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_209DF0: ;
    /* 209DF0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 209DF4: mov cx, word ptr [esp + 0xc] */
    SET_LO16(ecx, P_U16((esp + 0xCu), 0));
    /* 209DF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209DFA: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 209DFE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 209E00: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 209E02: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209E04: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
    /* 209E07: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 209E09: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209E0A: mov word ptr [esi + 4], cx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 209E0E: mov word ptr [esi + 6], ax */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 209E12: mov word ptr [esi + 8], ax */
    U16((esi + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* 209E16: mov word ptr [esi + 0xa], ax */
    U16((esi + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 209E1A: call 0x2049e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002049E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 209E1F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 209E22: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209E24: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209E26: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 209E28: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 209E29: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
