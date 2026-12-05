/* 0x002F6EED — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F6C59(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F6EED(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7142);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F6EED: ;
    /* 2F6EED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EEE: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2F6EF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EF3: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EF6: mov edi, ecx */
    edi = ecx;
    /* 2F6EF8: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EFB: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6EFD: call 0x2f6c59 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F6C59)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F6F02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6F04: jl 0x2f6f21 */
    if (CC_L(fl)) goto L_2F6F21;
    /* 2F6F06: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 2F6F09: mov dword ptr [edi + 0xbc], ecx */
    U32((edi + 0xBCu), 0) = (uint32_t)(ecx);
    /* 2F6F0F: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2F6F12: mov dword ptr [edi + 0xc0], ecx */
    U32((edi + 0xC0u), 0) = (uint32_t)(ecx);
    /* 2F6F18: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2F6F1B: mov dword ptr [edi + 0xc4], ecx */
    U32((edi + 0xC4u), 0) = (uint32_t)(ecx);
L_2F6F21: ;
    /* 2F6F21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6F22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6F23: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
