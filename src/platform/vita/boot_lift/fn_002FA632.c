/* 0x002FA632 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FA632(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7266);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FA632: ;
    /* 2FA632: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2FA636: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2FA639: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA63A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2FA63E: add dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA641: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA642: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2FA647: mov eax, esi */
    eax = esi;
    /* 2FA649: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA64A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
