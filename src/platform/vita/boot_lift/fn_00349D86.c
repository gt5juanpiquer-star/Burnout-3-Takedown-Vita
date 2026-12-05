/* 0x00349D86 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00349542(void);
extern void fn_00349D21(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00349D86(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8381);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_349D86: ;
    /* 349D86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349D87: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 349D8B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349D8C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 349D8E: push dword ptr [esi + 0xc4] */
    { uint32_t lf_v = U32((esi + 0xC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349D94: mov edi, ecx */
    edi = ecx;
    /* 349D96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349D97: call 0x349542 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349542)(P_U32(esp, 0));
    esp += 4;
    /* 349D9C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349D9D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349D9F: mov ax, word ptr [esi + 0x48] */
    SET_LO16(eax, U16((esi + 0x48u), 0));
    /* 349DA3: mov ecx, edi */
    ecx = edi;
    /* 349DA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DA6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349DA8: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 349DAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DAD: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DB0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DB1: call 0x349d21 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00349D21)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 349DB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349DB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349DB8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
